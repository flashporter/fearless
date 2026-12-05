package
{
   import org.flixel.FlxG;
   import org.flixel.FlxGroup;
   import org.flixel.FlxSprite;
   
   public class Parallax extends FlxGroup
   {
      
      public static var RevertFrames:int = -1;
      
      private var forest:FlxSprite;
      
      private var ox:Number;
      
      private var wx:Number;
      
      private var sx:Number;
      
      public function Parallax(param1:Class, param2:Number)
      {
         super(1);
         this.forest = new FlxSprite(0,0,param1);
         this.sx = param2;
         this.Reset();
         add(this.forest);
      }
      
      public function Reset() : void
      {
         this.ox = uint(this.wx * FlxG.random());
         this.wx = this.forest.width - 350;
         this.forest.x = -this.ox;
         this.forest.y = 0;
      }
      
      override public function update() : void
      {
         var _loc1_:Number = NaN;
         var _loc2_:Number = NaN;
         if(RevertFrames < 0)
         {
            this.ox += Core.Speed * this.sx;
            if(this.ox > this.wx)
            {
               this.ox -= this.wx;
            }
            else if(this.ox < 0)
            {
               this.ox += this.wx;
            }
            this.forest.x = -this.ox;
         }
         else if(RevertFrames == 0)
         {
            visible = false;
         }
         else
         {
            _loc1_ = this.ox;
            _loc2_ = this.wx - this.ox;
            if(_loc1_ < _loc2_)
            {
               this.ox -= _loc1_ / RevertFrames;
            }
            else
            {
               this.ox += _loc2_ / RevertFrames;
            }
            this.forest.x = -this.ox;
         }
         super.update();
      }
   }
}

