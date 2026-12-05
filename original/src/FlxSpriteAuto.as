package
{
   import org.flixel.FlxSprite;
   
   public class FlxSpriteAuto extends FlxSprite
   {
      
      public var ox:Number;
      
      public var oy:Number;
      
      public var usestate:Boolean = false;
      
      public var state:uint;
      
      public var bkg:FlxSprite;
      
      public function FlxSpriteAuto(param1:Number = 0, param2:Number = 0, param3:FlxSprite = null)
      {
         super(this.ox = param1,this.oy = param2);
         this.bkg = param3;
      }
      
      public function hasState(param1:uint) : FlxSpriteAuto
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

