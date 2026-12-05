package
{
   import com.greensock.easing.*;
   import org.flixel.*;
   
   public class Girl extends FlxGroup
   {
      
      public var girl:FlxSprite;
      
      public var ears:FlxSprite;
      
      public var sword:FlxSprite;
      
      public var death:FlxSprite;
      
      public var fight:FlxSprite;
      
      public var rect:FlxRect;
      
      public var hpbar:HPBar;
      
      public var atkhud:AttackHUD;
      
      public var slice:Boolean;
      
      public var onground:Boolean;
      
      public var jumpct:uint;
      
      public const sx:Number = 156;
      
      public const sy:Number = 100;
      
      public var ctime:uint;
      
      public var vtime:uint;
      
      public var vfox:uint;
      
      public var vwolf:uint;
      
      public var vbear:uint;
      
      public var mushonly:Boolean;
      
      public var curanim:String;
      
      public var hurt:Boolean;
      
      public var hurtix:uint;
      
      private const hurtspd:Array = [0,0,0,0,0,1,1,1,1,1,1,1,1,2,2,2,2,3,3,4];
      
      public var Coins:uint;
      
      public var jMushroom:uint;
      
      public var jObstacle:uint;
      
      public var jFire:uint;
      
      public var jAnimal:uint;
      
      public function Girl()
      {
         super(5);
         Core.girl = this;
         this.girl = new FlxSprite(0,0).loadGraphic(Core.gGirl,true,false,54,72);
         this.girl.setOriginToCorner();
         this.girl.addAnimation("run",[0,1,2,3,4,5,6,7,8,9,10,11],15,true);
         this.girl.addAnimation("jump",[12,13,14,15,16,17,18,19,20,21,22],15,false);
         this.girl.addAnimation("land",[23],15,false);
         this.girl.addAnimation("trip",[24,25],15,false);
         this.girl.addAnimation("tripair",[30,31],15,false);
         this.girl.addAnimation("dizzy",[26,27,28,29],15,true);
         this.girl.addAnimation("attack",[36,37,38,39,40,41,42],15,false);
         this.girl.addAnimationCallback(this.AnimFix);
         this.rect = new FlxRect(0,0,10,37);
         this.ears = new FlxSprite(0,0).loadGraphic(Core.gGirlEars,true,false,54,72);
         this.ears.setOriginToCorner();
         this.sword = new FlxSprite(0,0).loadGraphic(Core.gGirlSword,true,false,54,72);
         this.sword.setOriginToCorner();
         this.fight = new FlxSprite(0,0).loadGraphic(Core.gGirlFight,true,false,58,76);
         this.fight.setOriginToCorner();
         this.fight.visible = false;
         this.atkhud = new AttackHUD();
         this.hpbar = new HPBar(20,10,1.5 + 0.5 * Core.Upgrades[1]);
         this.death = new FlxSprite(0,0).loadGraphic(Core.gDeath,true,false,101,110);
         this.death.addAnimation("run",[0,1,2,3,4,5,6,7],15,true);
         this.death.addAnimation("kill",[8,8,8,9,9,9,10,10,10,11,11,11,12,12,12,13,13,13,14,14,14,15,15,15,16,16,16,17,17,17,18,18,18,19,19,19,20,20,20,21,21,21,22,22,22,23,23,23,24,24,25,25,26,26],30,false);
         this.death.addAnimation("raise",[8,9,10,11,12,13,14,15,16,17],5,false);
         this.death.addAnimation("win",[27,28,29,30,31,32,33,34,35,36,37,38,39,40,41,42,43,44,45,46,47,48,49,50,51,52,53,54,55,56,57,58,59],15,false);
         add(this.girl);
         add(this.fight);
         add(this.ears);
         add(this.sword);
         add(this.death);
      }
      
      public function Reset() : void
      {
         this.curanim = null;
         this.hurt = false;
         this.Coins = 0;
         this.girl.x = this.ears.x = this.sword.x = this.sx;
         this.girl.y = this.ears.y = this.sword.y = this.sy;
         this.girl.visible = true;
         this.ears.visible = Core.Upgrades[4] >= 1;
         this.sword.visible = true;
         this.sword.tint = 0;
         this.girl.play("run");
         this.girl.velocity.y = this.girl.acceleration.y = 0;
         this.onground = true;
         this.jumpct = Core.Jumps();
         this.hurtix = 0;
         this.atkhud.Reset();
         this.hpbar.Reset(1.5 + 0.5 * Core.Upgrades[1]);
         this.death.x = 5;
         this.death.y = 63;
         this.death.play("run");
         this.slice = false;
         this.ctime = this.vtime = this.vfox = this.vwolf = this.vbear = 0;
         this.mushonly = true;
         this.jMushroom = this.jObstacle = this.jFire = this.jAnimal = 0;
      }
      
      public function AnimFix(param1:String, param2:uint, param3:uint) : void
      {
         this.curanim = param1;
      }
      
      override public function update() : void
      {
         var _loc1_:uint = 0;
         var _loc2_:uint = 0;
         var _loc3_:Boolean = false;
         var _loc4_:Boolean = false;
         if(!visible)
         {
            return;
         }
         Core.gen.Handle();
         if(!Core.TutorialON && this.girl.visible)
         {
            if(this.vtime < ++this.ctime)
            {
               this.vtime = this.ctime;
            }
         }
         this.atkhud.setpos(this.girl.x + 50,80);
         if(this.hurt)
         {
            if(!this.onground)
            {
               this.girl.acceleration.y = 500;
            }
            _loc1_ = 0;
            _loc2_ = 0;
            while(_loc2_ <= this.hurtix)
            {
               _loc1_ += this.hurtspd[_loc2_];
               _loc2_++;
            }
            if(this.girl.x - _loc1_ <= this.hpbar.gposfuture(this.hurtix))
            {
               this.hurt = false;
               this.girl.play("run");
            }
            else if(this.hurtix < this.hurtspd.length - 1)
            {
               ++this.hurtix;
               this.girl.x -= this.hurtspd[this.hurtix];
            }
            else
            {
               this.girl.x -= Core.Speed;
            }
         }
         if(!this.hurt)
         {
            if(this.hurtix > 0)
            {
               --this.hurtix;
               this.girl.x -= this.hurtspd[this.hurtix];
            }
            else
            {
               this.girl.x = this.hpbar.gpos();
            }
            _loc3_ = false;
            _loc4_ = false;
            if(Core.GameState == 10)
            {
               _loc3_ = FlxG.keys.justPressed(Core.kJump) || this.onground && FlxG.keys.pressed(Core.kJump);
               _loc4_ = FlxG.keys.justPressed(Core.kAtk);
            }
            if(this.jumpct > 0 && _loc3_)
            {
               this.girl.velocity.y = Core.JumpHt();
               Core.Play(6 + this.jumpct);
               --this.jumpct;
               this.onground = false;
               this.girl.play("jump",true,Core.JumpRate());
            }
            if(!this.onground)
            {
               this.girl.acceleration.y = 500;
            }
            if(this.atkhud.open && this.atkhud.cursor.frame == 0 && _loc4_)
            {
               this.atkhud.cursor.frame = 1;
               this.atkhud.curve.pause();
               this.slice = this.atkhud.checkhit();
            }
         }
         if(this.slice && this.sword.visible)
         {
            if(this.sword.tint == 0)
            {
               this.sword.tint = 4294967295;
            }
            else
            {
               this.sword.tint = 0;
            }
         }
         else if(_loc4_)
         {
            this.sword.tint = 4293674561;
         }
         else
         {
            this.sword.tint = 0;
         }
         super.update();
      }
      
      public function Hurt(param1:Boolean = false) : void
      {
         if(this.mushonly && !param1)
         {
            this.mushonly = false;
         }
         this.ctime = 0;
         --this.hpbar.hp;
         this.girl.play(this.onground ? "trip" : "tripair");
         if(!this.onground)
         {
            this.girl.velocity.y += 500;
         }
         this.hurt = true;
         Core.Play(1);
      }
      
      public function Get(param1:uint) : void
      {
         this.Coins += param1;
         Core.Play(6);
      }
      
      public function CountJump(param1:Boolean, param2:uint) : void
      {
         if(!this.girl.visible)
         {
            return;
         }
         if(param1)
         {
            this.jAnimal |= 1 << param2;
            if(!Core.Medals[21])
            {
               Core.AwardMedal(21);
            }
         }
         else
         {
            switch(param2)
            {
               case 0:
                  ++this.jMushroom;
                  if(!Core.Medals[10] && Core._m[10] <= this.jMushroom + Core.totalMush)
                  {
                     Core.AwardMedal(10);
                  }
                  break;
               case 2:
               case 4:
                  ++this.jFire;
                  if(!Core.Medals[16] && Core._m[16] <= this.jFire + Core.totalFires)
                  {
                     Core.AwardMedal(16);
                  }
            }
            if(param2 == 0)
            {
            }
            if(param2 == 3)
            {
               this.jAnimal |= 8;
            }
            ++this.jObstacle;
            if(!Core.Medals[11] && Core._m[11] <= this.jObstacle + Core.totalObs)
            {
               Core.AwardMedal(11);
            }
         }
         if(this.jAnimal == 15 && !Core.Medals[22])
         {
            Core.AwardMedal(22);
         }
      }
      
      override public function postUpdate() : void
      {
         var _loc3_:uint = 0;
         super.postUpdate();
         var _loc1_:Array = Core.gen.jset.members;
         var _loc2_:Array = Core.gen.cset.members;
         var _loc4_:Enemy = null;
         if(this.girl.visible)
         {
            _loc4_ = Core.gen.CurrentEnemy();
            _loc3_ = 0;
            while(_loc3_ < _loc2_.length)
            {
               _loc2_[_loc3_].Hit(this.rect);
               _loc3_++;
            }
            if(!this.hurt)
            {
               _loc3_ = 0;
               while(_loc3_ < _loc1_.length)
               {
                  if(_loc1_[_loc3_].Hit(this.rect))
                  {
                     this.Hurt(_loc1_[_loc3_].type == 0);
                  }
                  _loc3_++;
               }
               if(_loc4_ != null)
               {
                  if(!this.atkhud.open)
                  {
                     this.slice = false;
                     this.atkhud.Show(_loc4_.type);
                  }
                  if(_loc4_.Hit(this.rect))
                  {
                     if(this.slice)
                     {
                        this.slice = false;
                        this.girl.play("attack");
                        if(_loc4_.type == 0)
                        {
                           ++this.vfox;
                        }
                        else if(_loc4_.type == 1)
                        {
                           ++this.vwolf;
                        }
                        else if(_loc4_.type == 2)
                        {
                           ++this.vbear;
                        }
                     }
                     else
                     {
                        this.Hurt();
                        this.atkhud.Hide(0.5);
                     }
                  }
               }
            }
         }
         if(this.atkhud.open && _loc4_ == null)
         {
            this.slice = false;
            this.atkhud.Hide();
         }
         if(this.girl.finished && this.curanim != null)
         {
            switch(this.curanim.charAt(0))
            {
               case "j":
                  this.girl.frame = 22;
                  break;
               case "l":
               case "a":
                  this.girl.play(this.hurt ? "dizzy" : "run");
                  break;
               case "t":
                  this.girl.play("dizzy");
            }
         }
         if(!this.onground && this.girl.y >= 100)
         {
            this.girl.y = 100;
            this.girl.velocity.y = 0;
            this.girl.acceleration.y = 0;
            this.onground = true;
            this.jumpct = Core.Jumps();
            if(this.girl.frame >= 12 && this.girl.frame <= 23 || this.girl.frame >= 36)
            {
               this.girl.play("land");
            }
         }
         this.rect.x = this.girl.x + 21;
         this.rect.y = this.girl.y + 17;
         this.ears.x = this.girl.x;
         this.ears.y = this.girl.y;
         this.ears.frame = this.girl.frame;
         this.sword.x = this.girl.x;
         this.sword.y = this.girl.y;
         this.sword.frame = this.girl.frame;
         if(this.fight.visible = this.girl.frame >= 36 && this.girl.frame <= 42)
         {
            this.fight.x = this.girl.x;
            this.fight.y = this.girl.y - 4;
            this.fight.frame = this.girl.frame - 36;
         }
      }
   }
}

