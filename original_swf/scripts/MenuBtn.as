package
{
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   import org.flixel.FlxText;
   
   public class MenuBtn extends FlxSprite
   {
      
      public var w:uint;
      
      public var h:uint;
      
      public var state:uint;
      
      public var usestate:Boolean;
      
      public var usexst:Boolean;
      
      public var Clickback:Function;
      
      public var Lock:Boolean = this.usestate = this.uselist = this.usexst = false;
      
      public var url:String = null;
      
      public var ox:Number;
      
      public var oy:Number;
      
      public var bkg:FlxSprite = null;
      
      public var auto:Boolean = false;
      
      public var uselist:Boolean;
      
      public var list:Boolean;
      
      public var listval:Number;
      
      public var mochi:uint = 0;
      
      private var txt:FlxText = null;
      
      private var col:uint;
      
      private var chov:uint;
      
      private var csel:uint;
      
      public function MenuBtn(param1:Number, param2:Number, param3:Class, param4:uint, param5:uint, param6:Function = null)
      {
         this.w = param4;
         this.h = param5;
         this.Clickback = param6;
         super(this.ox = param1,this.oy = param2);
         loadGraphic(param3,true,false,param4,param5);
         setOriginToCorner();
      }
      
      public function List(param1:Boolean, param2:Number) : MenuBtn
      {
         this.uselist = true;
         this.listval = param2;
         this.Set(param1);
         return this;
      }
      
      public function Mochi(param1:uint) : MenuBtn
      {
         this.mochi = param1;
         return this;
      }
      
      public function HTTP(param1:String) : MenuBtn
      {
         this.url = param1;
         return this;
      }
      
      public function hasState(param1:uint) : MenuBtn
      {
         this.state = param1;
         this.usestate = true;
         return this;
      }
      
      public function notState(param1:uint) : MenuBtn
      {
         this.state = param1;
         this.usexst = true;
         return this;
      }
      
      public function Text(param1:FlxText, param2:uint = 16052955, param3:uint = 15589041, param4:uint = 16052955) : MenuBtn
      {
         this.txt = param1;
         this.col = param2;
         this.chov = param3;
         this.csel = param4;
         return this;
      }
      
      public function Auto(param1:FlxSprite = null) : MenuBtn
      {
         this.bkg = param1;
         this.auto = true;
         return this;
      }
      
      public function Set(param1:Boolean) : void
      {
         frame = this.list = param1 ? 0 : 2;
      }
      
      override public function update() : void
      {
         var _loc1_:Boolean = false;
         var _loc2_:Boolean = false;
         if(visible && !this.Lock && (!this.usestate || this.state == Core.GameState) && (!this.usexst || this.state != Core.GameState))
         {
            if(this.auto)
            {
               x = this.ox;
               y = this.oy;
               if(this.bkg != null)
               {
                  x += this.bkg.x;
                  y += this.bkg.y;
               }
            }
            _loc1_ = FlxG.mouse.x >= x && FlxG.mouse.x < x + this.w && FlxG.mouse.y >= y && FlxG.mouse.y < y + this.h;
            _loc2_ = FlxG.mouse.justPressed();
            if(this.txt != null)
            {
               if(!_loc1_)
               {
                  _loc1_ = FlxG.mouse.y >= this.txt.y + 3 && FlxG.mouse.y < this.txt.y + this.txt.height - 2 && FlxG.mouse.x >= this.txt.x && FlxG.mouse.x < this.txt.x + this.txt.textwidth;
               }
               if(_loc1_)
               {
                  this.txt.color = _loc2_ ? this.csel : this.chov;
               }
               else
               {
                  this.txt.color = this.col;
               }
            }
            if(this.mochi > 0)
            {
               if(_loc1_)
               {
                  if(_loc2_)
                  {
                     frame = 3;
                     if(this.mochi == 1)
                     {
                        Core.ScoreShowDist();
                     }
                     else
                     {
                        Core.ScoreShowTime();
                     }
                  }
                  else
                  {
                     frame = 2;
                  }
               }
               else
               {
                  frame = Core.totalms() / 400 & 1;
               }
            }
            else if(this.uselist)
            {
               if(_loc1_)
               {
                  if(_loc2_)
                  {
                     if(this.Clickback != null)
                     {
                        this.Clickback(this.listval);
                     }
                  }
                  else
                  {
                     frame = 1;
                  }
               }
               else
               {
                  frame = this.list ? 0 : 2;
               }
            }
            else if(_loc1_)
            {
               if(_loc2_)
               {
                  frame = 2;
                  if(this.url != null)
                  {
                     this.Clickback(this.url);
                  }
                  else if(this.Clickback != null)
                  {
                     this.Clickback();
                  }
               }
               else
               {
                  frame = 1;
               }
            }
            else
            {
               frame = 0;
            }
         }
         super.update();
      }
   }
}

