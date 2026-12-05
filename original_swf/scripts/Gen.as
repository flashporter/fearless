package
{
   import com.greensock.easing.*;
   import org.flixel.*;
   
   public class Gen extends FlxGroup
   {
      
      public var jset:FlxGroup;
      
      public var eset:FlxGroup;
      
      public var cset:FlxGroup;
      
      public var numgen:uint;
      
      public var pxdelay:Number;
      
      public var foxdelay:Number;
      
      public var cdelay:int;
      
      public var cdelay2:int;
      
      public var coinspin:int;
      
      public var fct:uint;
      
      public var alpha:Number;
      
      private var _alpha:Number;
      
      private var j:Jumpable;
      
      private var e:Enemy;
      
      private var c:Coin;
      
      private var go:Array;
      
      private var po:Object;
      
      private var ge:Array;
      
      private var pe:Object;
      
      public function Gen()
      {
         super(6);
         this.Reset();
         add(null);
         add(null);
         add(null);
      }
      
      public function Reset() : void
      {
         var _loc1_:uint = 0;
         this.jset = new FlxGroup(32);
         this.eset = new FlxGroup(3);
         this.cset = new FlxGroup(10);
         _loc1_ = 0;
         while(_loc1_ < 32)
         {
            this.jset.add(new Jumpable());
            _loc1_++;
         }
         _loc1_ = 0;
         while(_loc1_ < 3)
         {
            this.eset.add(new Enemy());
            _loc1_++;
         }
         _loc1_ = 0;
         while(_loc1_ < 10)
         {
            this.cset.add(new Coin());
            _loc1_++;
         }
         this.foxdelay = this.pxdelay = 240;
         this.cdelay = 100;
         this.cdelay2 = this.rand(100,100);
         this.coinspin = 0;
         this.fct = 0;
         this.PrepareGen();
         this._alpha = this.alpha = 1;
         this.numgen = 0;
         members[0] = this.jset;
         members[1] = this.cset;
         members[2] = this.eset;
      }
      
      override public function update() : void
      {
         var _loc1_:uint = 0;
         if(this.alpha != this._alpha)
         {
            if(this._alpha < this.alpha)
            {
               this._alpha = FlxU.min(this.alpha,this._alpha + 0.1);
            }
            else
            {
               this._alpha = FlxU.max(this.alpha,this._alpha - 0.1);
            }
            _loc1_ = 0;
            while(_loc1_ < this.jset.length)
            {
               this.jset.members[_loc1_].alpha = this._alpha;
               _loc1_++;
            }
            _loc1_ = 0;
            while(_loc1_ < this.eset.length)
            {
               this.eset.members[_loc1_].alpha = this._alpha;
               _loc1_++;
            }
            _loc1_ = 0;
            while(_loc1_ < this.cset.length)
            {
               this.cset.members[_loc1_].alpha = this._alpha;
               _loc1_++;
            }
         }
         super.update();
      }
      
      public function Handle() : void
      {
         var _loc1_:int = 0;
         if(!visible || Core.TutorialON || Core.GameState == 11)
         {
            return;
         }
         ++this.fct;
         this.pxdelay -= Core.Speed;
         this.foxdelay -= Core.Speed;
         this.cdelay -= Core.Speed;
         if(this.cdelay <= 0)
         {
            this.NewC.Create(350,this.rand(80,40),1);
            this.cdelay = this.rand(150,150);
         }
         this.cdelay2 -= Core.Speed;
         if(this.cdelay2 <= 0)
         {
            if(this.prob(0.2))
            {
               this.NewC.Create(350,this.rand(20,30),2).WaveY(30,1,2 * FlxG.random());
            }
            else
            {
               this.NewC.Create(350,this.rand(0,60),1);
            }
            this.cdelay2 = this.rand(300,200);
         }
         if(this.pxdelay <= 0)
         {
            this.Generate();
         }
         --this.coinspin;
         if(this.coinspin <= 0)
         {
            _loc1_ = 0;
            while(_loc1_ < this.cset.length)
            {
               this.c = this.cset.members[_loc1_];
               if(this.c.alive)
               {
                  this.c.play(this.c.anim[this.c.type - 1]);
               }
               _loc1_++;
            }
            this.coinspin = 30;
         }
      }
      
      public function get NewJ() : Jumpable
      {
         if(null == (this.j = this.jset.getFirstAvailable() as Jumpable))
         {
            this.jset.add(this.j = new Jumpable());
         }
         return this.j;
      }
      
      public function get NewE() : Enemy
      {
         if(null == (this.e = this.eset.getFirstAvailable() as Enemy))
         {
            this.eset.add(this.e = new Enemy());
         }
         return this.e;
      }
      
      public function get NewC() : Coin
      {
         if(null == (this.c = this.cset.getFirstAvailable() as Coin))
         {
            this.cset.add(this.c = new Coin());
         }
         return this.c;
      }
      
      public function CurrentEnemy() : Enemy
      {
         var _loc1_:uint = 0;
         var _loc2_:Number = NaN;
         var _loc3_:int = 0;
         _loc2_ = 400;
         _loc3_ = -1;
         _loc1_ = 0;
         while(_loc1_ < this.eset.length)
         {
            this.e = this.eset.members[_loc1_];
            if(this.e.alive && this.e.x < _loc2_ && this.e.x + 35 > Core.girl.girl.x)
            {
               _loc2_ = this.e.x;
               _loc3_ = int(_loc1_);
            }
            _loc1_++;
         }
         return _loc3_ >= 0 ? this.eset.members[_loc3_] : null;
      }
      
      private function AddProb(param1:String, param2:Array) : Object
      {
         return {
            "name":param1,
            "a":param2,
            "p":uint(0)
         };
      }
      
      private function Determine(param1:Number, param2:Array, param3:Object) : void
      {
         var _loc4_:uint = 0;
         var _loc5_:Object = null;
         var _loc6_:uint = 0;
         var _loc7_:uint = 0;
         var _loc8_:uint = 0;
         _loc4_ = 0;
         while(_loc4_ < param2.length)
         {
            param3[(_loc5_ = param2[_loc4_]).name] = false;
            if(param1 <= _loc5_.a[0])
            {
               _loc5_.p = _loc7_ = uint(_loc5_.a[1]);
            }
            else if(param1 >= _loc5_.a[_loc5_.a.length - 2])
            {
               _loc5_.p = _loc7_ = uint(_loc5_.a[_loc5_.a.length - 1]);
            }
            else
            {
               _loc6_ = _loc5_.a.length - 4;
               while(_loc6_ > 0 && param1 < _loc5_.a[_loc6_])
               {
                  _loc6_ -= 2;
               }
               _loc5_.p = _loc7_ = this.lerp(_loc5_.a[_loc6_ + 1],_loc5_.a[_loc6_ + 3],(param1 - _loc5_.a[_loc6_]) / Number(_loc5_.a[_loc6_ + 2] - _loc5_.a[_loc6_]));
            }
            _loc8_ += _loc7_;
            _loc4_++;
         }
         _loc7_ = _loc8_ * FlxG.random();
         _loc4_ = 0;
         while(_loc4_ < param2.length)
         {
            if(0 >= (_loc7_ = _loc7_ - param2[_loc4_].p))
            {
               param3[param2[_loc4_].name] = true;
               return;
            }
            _loc4_++;
         }
      }
      
      private function PrepareGen() : void
      {
         this.go = [];
         this.po = {};
         this.go.push(this.AddProb("mushroom",[5,500,30,100]));
         this.go.push(this.AddProb("tombstone",[0,10,30,100,60,10,180,200]));
         this.go.push(this.AddProb("bunny",[20,10,30,200,60,20,120,100]));
         this.go.push(this.AddProb("skull",[60,0,90,200,120,50,180,10]));
         this.go.push(this.AddProb("pit",[90,0,120,200,180,50,240,100]));
         this.go.push(this.AddProb("grave",[60,0,70,10]));
         this.ge = [];
         this.pe = {};
         this.ge.push(this.AddProb("fox",[60,500,120,250,180,100]));
         this.ge.push(this.AddProb("wolf",[0,20,60,250,100,500,140,500,180,250]));
         this.ge.push(this.AddProb("bear",[0,0,60,10,120,250,180,500]));
      }
      
      private function lerp(param1:Number, param2:Number, param3:Number) : Number
      {
         return param1 * (1 - param3) + param2 * param3;
      }
      
      private function prob(param1:Number) : Boolean
      {
         return FlxG.random() < param1;
      }
      
      private function rand(param1:Number, param2:Number) : Number
      {
         return param1 + param2 * FlxG.random();
      }
      
      private function Generate() : void
      {
         var _loc1_:Number = this.fct / 30;
         var _loc2_:Number = _loc1_ < 60 ? 0 : (_loc1_ > 180 ? 1 : (_loc1_ - 60) / 120);
         ++this.numgen;
         var _loc3_:Boolean = _loc1_ > 120 && _loc1_ < 240 && this.numgen % 3 == 0;
         if(this.fct >= 120 * 30 && this.fct <= 123 * 30)
         {
            this.NewJ.Create(350,4,(250 - Core.girl.girl.x) / 4);
            this.NewJ.Create(350,2,this.rand(0,60));
            this.pxdelay = 25;
         }
         else
         {
            if(this.foxdelay <= 0)
            {
               this.pxdelay = this.rand(150 - (_loc3_ ? 0 : 50 * _loc2_),100 - 50 * _loc2_);
               if(this.prob(0.5))
               {
                  this.foxdelay = this.rand(200,100);
                  return;
               }
               this.Determine(this.fct / 30,this.ge,this.pe);
               if(this.pe.fox)
               {
                  this.NewE.Create(400,0);
               }
               else if(this.pe.wolf)
               {
                  this.NewE.Create(400,1);
                  if(this.prob(0.1))
                  {
                     if(this.prob(0.5))
                     {
                        this.NewJ.Create(350,3);
                     }
                  }
               }
               else if(this.pe.bear)
               {
                  this.NewE.Create(400,2);
                  if(this.prob(0.5))
                  {
                     this.NewJ.Create(this.rand(350,100),2,this.rand(0,72));
                  }
               }
               this.foxdelay = 500;
               return;
            }
            this.Determine(this.fct / 30,this.go,this.po);
            this.pxdelay = this.rand(100 - (_loc3_ ? 0 : 50 * _loc2_),100 - 50 * _loc2_);
            if(this.po.mushroom)
            {
               this.NewJ.Create(350,0);
            }
            else if(this.po.bunny)
            {
               this.NewJ.Create(400,3);
               if(this.prob(0.1))
               {
                  this.NewJ.Create(425,3);
               }
            }
            else if(this.po.tombstone)
            {
               this.NewJ.Create(350,1);
            }
            else if(this.po.skull)
            {
               if(this.prob(0.9))
               {
                  this.NewJ.Create(350,2,this.rand(0,72),this.rand(0,5));
               }
               else
               {
                  this.NewJ.Create(350,2,this.rand(105,10),this.rand(0,4));
               }
            }
            else if(this.po.pit)
            {
               if(this.prob(0.95))
               {
                  this.NewJ.Create(350,4,(296 - Core.girl.girl.x) / 4);
               }
               else
               {
                  this.NewJ.Create(350,4,(250 - Core.girl.girl.x) / 4);
               }
            }
            else if(this.po.grave)
            {
               this.NewJ.Create(350,2,82);
               this.NewJ.Create(350,1);
            }
            else
            {
               this.NewJ.Create(350,2,0);
            }
         }
      }
   }
}

