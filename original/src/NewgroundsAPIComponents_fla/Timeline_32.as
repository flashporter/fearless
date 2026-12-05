package NewgroundsAPIComponents_fla
{
   import flash.display.MovieClip;
   import flash.text.TextField;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol64")]
   public dynamic class Timeline_32 extends MovieClip
   {
      
      public var usernameText:TextField;
      
      public var rankText:TextField;
      
      public var scoreText:TextField;
      
      public function Timeline_32()
      {
         super();
         addFrameScript(0,frame1);
      }
      
      internal function frame1() : *
      {
         stop();
         buttonMode = true;
         mouseChildren = false;
      }
   }
}

