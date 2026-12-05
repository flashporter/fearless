package
{
   import org.flixel.*;
   
   public class Jumpable extends FlxSprite
   {
      
      public var rect:FlxRect;
      
      public var anim:Array;
      
      public var type:uint;
      
      public var willhurt:Boolean;
      
      public var pdelay:uint;
      
      public var rox:Number;
      
      public var roy:Number;
      
      public var counted:Boolean;
      
      public var skullspd:int;
      
      public const PitTime:uint = 60;
      
      public var curanim:String = null;
      
      public function Jumpable()
      {
         super(0,0);
         this.anim = ["mushroom","mushtrip","tomb","tombtrip","skull","skulltrip","bunny","bunnytrip","pitglow","pitburn"];
         loadGraphic(Core.gJumpObj,true,false,43,49);
         setOriginToCorner();
         addAnimation(this.anim[0],[0,1,2,1],15,true);
         addAnimation(this.anim[1],[3,4,5,6,7,4,5,6,7],15,false);
         addAnimation(this.anim[2],[8,9,10],6,true);
         addAnimation(this.anim[3],[11,12,13,14,15,12,13,14,15],15,false);
         addAnimation(this.anim[4],[16,17,18],15,true);
         addAnimation(this.anim[5],[19,20,21,22],15,false);
         addAnimation(this.anim[6],[24,25,26,27,28,29,30,30,30,30,30,30],15,true);
         addAnimation(this.anim[7],[32,33,34,35,36,33,34,35,36],15,false);
         addAnimation(this.anim[8],[38,39],10,true);
         addAnimation(this.anim[9],[40,41,42,43,44,45,46,47],15,false);
         addAnimationCallback(this.AnimFix);
         this.rect = new FlxRect(2,25,17,16);
         exists = alive = false;
      }
      
      public function AnimFix(param1:String, param2:uint, param3:uint) : void
      {
         this.curanim = param1;
      }
      
      public function Create(param1:Number, param2:uint, param3:uint = 0, param4:int = 0) : Jumpable
      {
         x = param1;
         this.type = param2;
         y = this.type != 2 ? 122 : param3;
         exists = alive = true;
         this.willhurt = true;
         this.pdelay = 0;
         if(this.type < 4)
         {
            play(this.anim[this.type * 2]);
         }
         else
         {
            frame = 38;
            this.willhurt = false;
            this.pdelay = param3;
         }
         switch(this.type)
         {
            case 0:
               this.rect.width = 17;
               this.rect.height = 16;
               this.rox = 2;
               this.roy = 25;
               break;
            case 1:
               this.rect.width = 16;
               this.rect.height = 22;
               this.rox = 9;
               this.roy = 20;
               break;
            case 2:
               this.rect.width = 23;
               this.rect.height = 18;
               this.rox = 1;
               this.roy = 20;
               break;
            case 3:
               this.rect.width = 16;
               this.rect.height = 16;
               this.rox = 8;
               this.roy = 26;
               break;
            case 4:
               this.rect.width = 13;
               this.rect.height = 30;
               this.rox = 5;
               this.roy = 13;
         }
         if(this.type == 2)
         {
            this.skullspd = param4;
         }
         this.counted = false;
         return this;
      }
      
      public function Hit(param1:FlxRect) : Boolean
      {
         if(!alive)
         {
            return false;
         }
         this.rect.x = x + this.rox;
         this.rect.y = y + this.roy;
         if(this.willhurt && param1.overlaps(this.rect))
         {
            alive = false;
            this.counted = true;
            if(this.type < 4)
            {
               play(this.anim[this.type * 2 + 1]);
            }
            if(!Core.TutorialON && !Core.Medals[15] && this.type == 3)
            {
               Core.AwardMedal(15);
            }
            return true;
         }
         return false;
      }
      
      override public function update() : void
      {
         if(exists)
         {
            x -= Core.Speed;
            if(this.curanim == "skull")
            {
               x -= this.skullspd;
            }
            if(this.curanim == "bunny" && frame != 30)
            {
               x -= 3;
            }
            if(this.type == 4 && this.curanim != "pitburn")
            {
               --this.pdelay;
               if(this.pdelay <= 0)
               {
                  play("pitburn");
                  this.willhurt = true;
                  if(Core.GameState == 10)
                  {
                     Core.Play(4,false);
                  }
               }
               else if(this.pdelay <= 18)
               {
                  frame = 39;
               }
            }
            super.update();
            if(x + 43 < 0)
            {
               exists = false;
            }
            else if(!this.counted && x + 30 < Core.girl.girl.x)
            {
               Core.girl.CountJump(false,this.type);
               this.counted = true;
            }
         }
      }
      
      override public function postUpdate() : void
      {
         super.postUpdate();
         if(finished && this.curanim == this.anim[this.type * 2 + 1])
         {
            if(this.type < 4)
            {
               play(this.anim[this.type * 2]);
            }
            else
            {
               this.pdelay = this.PitTime;
               this.willhurt = false;
               frame = 38;
            }
         }
      }
   }
}

