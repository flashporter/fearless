package
{
   import com.greensock.TweenMax;
   import com.greensock.easing.*;
   import org.flixel.*;
   
   public class Coin extends FlxSprite
   {
      
      public var rect:FlxRect;
      
      public var anim:Array;
      
      public var type:uint;
      
      public var deadtime:uint;
      
      private const val:Array = [1,5,10];
      
      public var curanim:String = null;
      
      private var sx:Number;
      
      private var sy:Number;
      
      private var wx:Number;
      
      private var wy:Number;
      
      private var mx:Number;
      
      public function Coin()
      {
         super(0,0);
         this.anim = ["spin1","spin5"];
         loadGraphic(Core.gCoins,true,false,23,21);
         setOriginToCorner();
         addAnimation(this.anim[0],[4,5,6,7,4],15,false);
         addAnimation(this.anim[1],[8,9,10,11,8],15,false);
         addAnimationCallback(this.AnimFix);
         this.rect = new FlxRect();
         exists = alive = false;
      }
      
      public function AnimFix(param1:String, param2:uint, param3:uint) : void
      {
         this.curanim = param1;
      }
      
      public function Create(param1:Number, param2:Number, param3:uint) : Coin
      {
         TweenMax.killTweensOf(this);
         this.sx = x = param1;
         this.sy = y = param2;
         this.type = param3;
         this.wx = this.wy = this.mx = 0;
         alpha = 1;
         exists = alive = true;
         this.deadtime = 0;
         switch(this.type)
         {
            case 1:
               this.rect.width = 1;
               this.rect.height = 21;
               break;
            case 2:
               this.rect.width = 9;
               this.rect.height = 27;
         }
         frame = 4 * this.type;
         return this;
      }
      
      public function get _wx() : Number
      {
         return this.wx;
      }
      
      public function set _wx(param1:Number) : void
      {
         this.wx = param1;
      }
      
      public function get _wy() : Number
      {
         return this.wy;
      }
      
      public function set _wy(param1:Number) : void
      {
         this.wy = param1;
      }
      
      public function WaveX(param1:Number, param2:Number, param3:Number = 0, param4:Function = null, param5:Boolean = false) : Coin
      {
         var _loc6_:TweenMax = TweenMax.to(this,param2,{
            "_wx":param1,
            "repeat":(param5 ? 0 : -1),
            "yoyo":!param5,
            "ease":(param4 == null ? Sine.easeInOut : param4)
         });
         if(param3 != 0)
         {
            _loc6_.startTime = param3;
         }
         if(param1 > 0)
         {
            this.mx = param1;
         }
         return this;
      }
      
      public function WaveY(param1:Number, param2:Number, param3:Number = 0, param4:Function = null, param5:Boolean = false) : Coin
      {
         var _loc6_:TweenMax = TweenMax.to(this,param2,{
            "_wy":param1,
            "repeat":(param5 ? 0 : -1),
            "yoyo":!param5,
            "ease":(param4 == null ? Sine.easeInOut : param4)
         });
         if(param3 != 0)
         {
            _loc6_.startTime = param3;
         }
         return this;
      }
      
      public function Hit(param1:FlxRect) : Boolean
      {
         if(!alive)
         {
            return false;
         }
         switch(this.type)
         {
            case 1:
               this.rect.x = x + 16;
               this.rect.y = y - 4;
               break;
            case 2:
               this.rect.x = x + 10;
               this.rect.y = y - 7;
         }
         if(param1.overlaps(this.rect))
         {
            TweenMax.killTweensOf(this);
            alive = false;
            frame = this.type;
            x = Core.girl.girl.x + 17;
            y = Core.girl.girl.y - 8;
            Core.girl.Get(this.val[this.type - 1]);
            return true;
         }
         return false;
      }
      
      override public function update() : void
      {
         if(exists)
         {
            if(alive)
            {
               this.sx -= Core.Speed;
               x = this.sx + this.wx;
               y = this.sy + this.wy;
               super.update();
               if(x + this.mx + 30 < 0)
               {
                  TweenMax.killTweensOf(this);
                  exists = false;
               }
            }
            else
            {
               y -= 2;
               if(y > Core.girl.girl.y - 8)
               {
                  y = Core.girl.girl.y - 8;
               }
               ++this.deadtime;
               if(this.deadtime > 10)
               {
                  alpha = (15 - this.deadtime) / 5;
               }
               if(this.deadtime == 15)
               {
                  exists = false;
               }
            }
         }
      }
   }
}

