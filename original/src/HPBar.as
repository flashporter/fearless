package
{
   import org.flixel.*;
   
   public class HPBar extends FlxGroup
   {
      
      public var hp:Number;
      
      public var minhp:Number;
      
      public var maxhp:Number;
      
      public var recoverstart:Boolean;
      
      private const recoverrate:Array = [0,1 / 30 / 90,1 / 30 / 60,1 / 30 / 45,1 / 30 / 30,1 / 30 / 15];
      
      public function HPBar(param1:Number, param2:Number, param3:Number)
      {
         var _loc4_:uint = 0;
         var _loc5_:FlxSprite = null;
         super(4);
         _loc4_ = 0;
         while(_loc4_ < 4)
         {
            _loc5_ = new FlxSprite(param1 + 17 * _loc4_,param2).loadGraphic(Core.gHP,true,false,17,17);
            _loc5_.setOriginToCorner();
            add(_loc5_);
            _loc4_++;
         }
         this.Reset(param3);
      }
      
      public function Reset(param1:Number) : void
      {
         var _loc2_:uint = 0;
         var _loc3_:FlxSprite = null;
         this.hp = 0.1;
         this.minhp = this.maxhp = param1;
         this.recoverstart = true;
         _loc2_ = 0;
         while(_loc2_ < 4)
         {
            _loc3_ = members[_loc2_];
            _loc3_.alpha = 1;
            if(_loc3_.visible = _loc2_ < param1)
            {
               _loc3_.frame = _loc2_ + 0.5 >= param1 ? 17 : 11;
            }
            _loc2_++;
         }
      }
      
      override public function update() : void
      {
         var _loc1_:uint = 0;
         if(this.recoverstart)
         {
            this.hp += this.maxhp / 60;
            this.recoverstart = this.hp < this.maxhp;
         }
         else if(Core.TutorialON)
         {
            this.hp += 1 / 30 / 3;
         }
         else
         {
            this.minhp = FlxU.min(this.minhp,this.hp);
         }
         this.hp = FlxU.min(this.maxhp,this.hp + this.recoverrate[Core.Upgrades[0]]);
         if(!Core.Medals[8] && this.hp == this.maxhp && Core._m[8] > this.minhp)
         {
            Core.AwardMedal(8);
         }
         _loc1_ = 0;
         while(_loc1_ < length)
         {
            if(members[_loc1_].frame <= 11)
            {
               members[_loc1_].frame = FlxU.min(11,FlxU.max(0,(this.hp - _loc1_) * 11));
            }
            else
            {
               members[_loc1_].frame = 12 + FlxU.max(0,(this.hp - _loc1_) * 10);
            }
            _loc1_++;
         }
         if(members[0].frame == 0)
         {
            alive = false;
         }
         if(Core.GameState == 11 && members[0].alpha > 0)
         {
            _loc1_ = 0;
            while(_loc1_ < 4)
            {
               members[_loc1_].alpha -= 0.05;
               _loc1_++;
            }
         }
         super.update();
      }
      
      public function gpos() : int
      {
         return int(60 + 96 * (this.hp / this.maxhp));
      }
      
      public function gposfuture(param1:uint) : int
      {
         if(Core.TutorialON)
         {
            return int(60 + 96 * ((this.hp + param1 / 30 / 3) / this.maxhp));
         }
         return int(60 + 96 * ((this.hp + param1 * this.recoverrate[Core.Upgrades[0]]) / this.maxhp));
      }
   }
}

