package
{
   import com.greensock.TweenMax;
   import org.flixel.*;
   
   public class TooltipBtn extends FlxSprite
   {
      
      private static var _oy:Number = 0;
      
      public var t:uint;
      
      public var w:uint;
      
      public var h:uint;
      
      public var gx:uint;
      
      public var gy:uint;
      
      public var gz:uint;
      
      public var s:FlxSprite;
      
      public var mix:uint;
      
      public var state:uint;
      
      public var usestate:Boolean;
      
      public var Lock:Boolean = this.usestate = false;
      
      public var Clickback:Function;
      
      public function TooltipBtn(param1:uint, param2:uint, param3:FlxSprite, param4:Function = null)
      {
         var _loc5_:uint = 0;
         var _loc6_:uint = 0;
         this.t = param1;
         this.s = param3;
         this.Clickback = param4;
         if(this.t == 0)
         {
            this.gx = param2 % 5;
            this.gy = param2 / 5;
            _loc5_ = 255 + 17 * this.gx;
            _loc6_ = 55 + 17 * this.gy;
         }
         else
         {
            this.gx = param2 % 3;
            this.gy = param2 / 3;
            this.gz = this.gy / 3;
            this.gy -= 3 * this.gz;
            _loc5_ = 210 + 45 * this.gx;
            _loc6_ = 25 + 45 * this.gy - 160 * this.gz;
         }
         super(_loc5_,_loc6_);
         if(this.t == 0)
         {
            loadGraphic(Core.gCoins,true,false,this.w = 23,this.h = 21);
            addAnimation("spin",[4,5,6,7,4],15,false);
            frame = Core.Upgrades[this.gy] > this.gx ? 4 : 0;
         }
         else
         {
            loadGraphic(Core.gMedals,true,false,40,40);
            frame = this.mix = param2;
            if(!Core.Medals[param2])
            {
               frame += 27;
            }
         }
         setOriginToCorner();
         this.w = width;
         this.h = height;
      }
      
      public static function get OY() : Number
      {
         return _oy;
      }
      
      public static function set OY(param1:Number) : void
      {
         _oy = param1;
      }
      
      public function hasState(param1:uint) : TooltipBtn
      {
         this.state = param1;
         this.usestate = true;
         return this;
      }
      
      override public function update() : void
      {
         var _loc1_:Boolean = false;
         var _loc2_:Boolean = false;
         if(visible && !this.Lock && (!this.usestate || this.state == Core.GameState))
         {
            if(this.t == 0)
            {
               y = this.s.y + 55 + 17 * this.gy;
            }
            else
            {
               y = this.s.y + 25 + 45 * this.gy + _oy - 160 * this.gz;
            }
            _loc2_ = FlxG.mouse.justPressed();
            if(this.t == 0)
            {
               _loc1_ = FlxG.mouse.x >= x + 3 && FlxG.mouse.x < x + this.w - 3 && FlxG.mouse.y >= y + 2 && FlxG.mouse.y < y + this.h - 2;
               if(_loc1_)
               {
                  if(Core.Upgrades[this.gy] < this.gx)
                  {
                     Core.Tooltip.Set(this,Core.UpDesc[this.gy][this.gx]);
                  }
                  if(Core.Upgrades[this.gy] == this.gx)
                  {
                     Core.Tooltip.Set(this,Core.UpDesc[this.gy][this.gx],"COST: " + Core.Costs[this.gy][this.gx]);
                     Core.Tooltip.tip2.color = Core.Costs[this.gy][this.gx] > Core.Coins ? 15429208 : 16052955;
                     if(_loc2_ && Core.Costs[this.gy][this.gx] <= Core.Coins)
                     {
                        this.Clickback(this.gy,this.gx);
                        alpha = 1;
                     }
                     else
                     {
                        alpha = 0.5;
                        frame = 4;
                        if(Core.Costs[this.gy][this.gx] > Core.Coins)
                        {
                           tint = 2147418112;
                        }
                     }
                  }
                  else if(Core.Upgrades[this.gy] > this.gx)
                  {
                     play("spin");
                  }
               }
               else
               {
                  Core.Tooltip.Unset(this);
                  frame = Core.Upgrades[this.gy] > this.gx ? 4 : 0;
                  tint = 0;
                  alpha = 1;
               }
            }
            else
            {
               frame = Core.Medals[this.mix] ? this.mix : uint(this.mix + 27);
               _loc1_ = FlxG.mouse.x >= x && FlxG.mouse.x < x + this.w && FlxG.mouse.y >= y && FlxG.mouse.y < y + this.h;
               if(_loc1_)
               {
                  if(!TweenMax.isTweening(TooltipBtn))
                  {
                     Core.Tooltip.Set(this,Core.MedTips[this.mix],Core.MedNames[this.mix]);
                     Core.Tooltip.tip2.color = 16052955;
                  }
               }
               else
               {
                  Core.Tooltip.Unset(this);
               }
            }
         }
         super.update();
      }
   }
}

