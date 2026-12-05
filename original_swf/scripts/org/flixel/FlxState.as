package org.flixel
{
   public class FlxState extends FlxGroup
   {
      
      public function FlxState()
      {
         super();
      }
      
      public function create() : void
      {
      }
      
      override public function update() : void
      {
         if(FlxG.keys.justPressed("TAB"))
         {
            if(FlxG.stage.displayState == "normal")
            {
               FlxG.stage.displayState = "fullScreen";
            }
            else
            {
               FlxG.stage.displayState = "normal";
            }
         }
         super.update();
      }
   }
}

