package
{
   import org.flixel.*;
   
   public class Enemy extends FlxSprite
   {
      
      public var rect:FlxRect;
      
      public var anim:Array;
      
      public var type:uint;
      
      public var counted:Boolean;
      
      public var curanim:String = null;
      
      public function Enemy()
      {
         super(0,0);
         this.anim = ["fox","foxatk","foxdead","wolf","wolfatk","wolfdead","bear","bearatk","beardead"];
         loadGraphic(Core.gEnemies,true,false,40,65);
         setOriginToCorner();
         addAnimation(this.anim[0],[0,1,2,3,4,5,6,7],15,true);
         addAnimation(this.anim[1],[8,9,10,11,12,13],15,false);
         addAnimation(this.anim[2],[14,15,16,17,18,19,20,21,22,23,24,25,26,27],15,false);
         addAnimation(this.anim[3],[28,29,30,31,32,33,34],15,true);
         addAnimation(this.anim[4],[35,36,37,38,39,40,41],15,false);
         addAnimation(this.anim[5],[42,43,44,45,46,47,48,49,50,51,52,53,54,55],15,false);
         addAnimation(this.anim[6],[56,57,58,59,60,61,62],15,true);
         addAnimation(this.anim[7],[63,64,65,66,67,68,69],15,false);
         addAnimation(this.anim[8],[70,71,72,73,74,75,76,77,78,79,80,81,82,83],15,false);
         addAnimationCallback(this.AnimFix);
         this.rect = new FlxRect(1,12,31,52);
         exists = alive = false;
      }
      
      public function AnimFix(param1:String, param2:uint, param3:uint) : void
      {
         this.curanim = param1;
      }
      
      public function Create(param1:Number, param2:uint) : Enemy
      {
         x = param1;
         y = 100;
         this.type = param2;
         alpha = 1;
         visible = exists = alive = true;
         play(this.anim[this.type * 3]);
         this.counted = false;
         return this;
      }
      
      public function Hit(param1:FlxRect) : Boolean
      {
         if(!alive)
         {
            return false;
         }
         if(!Core.girl.slice && Core.Upgrades[4] > 0 && this.type == 0)
         {
            return false;
         }
         this.rect.x = x + 1;
         this.rect.y = y + 12;
         if(param1.overlaps(this.rect))
         {
            alive = false;
            this.counted = true;
            if(Core.girl.slice)
            {
               play(this.anim[this.type * 3 + 2]);
               Core.Play(2);
            }
            else
            {
               play(this.anim[this.type * 3 + 1]);
            }
            return true;
         }
         return false;
      }
      
      override public function update() : void
      {
         if(exists)
         {
            if(!alive && finished)
            {
               if(this.curanim == this.anim[this.type * 3 + 1])
               {
                  alive = true;
                  play(this.anim[this.type * 3]);
               }
               else
               {
                  visible = exists = false;
               }
            }
            x -= Core.Speed;
            if(alpha > 0 && x < 30)
            {
               alpha -= 0.1;
            }
            if(x + 40 < 0)
            {
               exists = false;
            }
            else if(!this.counted && x + 30 < Core.girl.girl.x)
            {
               Core.girl.CountJump(true,this.type);
               this.counted = true;
            }
            super.update();
         }
      }
   }
}

