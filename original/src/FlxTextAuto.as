package
{
   import org.flixel.FlxSprite;
   import org.flixel.FlxText;
   
   public class FlxTextAuto extends FlxText
   {
      
      public var ox:Number;
      
      public var oy:Number;
      
      public var usestate:Boolean = false;
      
      public var state:uint;
      
      public var bkg:FlxSprite;
      
      public function FlxTextAuto(param1:Number, param2:Number, param3:uint, param4:String = "", param5:FlxSprite = null)
      {
         super(this.ox = param1,this.oy = param2,param3,param4);
         this.bkg = param5;
      }
      
      public function hasState(param1:uint) : FlxTextAuto
      {
         this.state = param1;
         this.usestate = true;
         return this;
      }
      
      override public function update() : void
      {
         if(visible && !this.usestate || this.state == Core.GameState)
         {
            x = this.ox;
            y = this.oy;
            if(this.bkg != null)
            {
               x += this.bkg.x;
               y += this.bkg.y;
            }
         }
         super.update();
      }
   }
}

