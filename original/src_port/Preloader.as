package
{
   import org.flixel.system.FlxPreloader;
   
   [SWF(width="700", height="360", backgroundColor="#000000", frameRate="30")]
   public dynamic class Preloader extends FlxPreloader
   {
      
      public function Preloader()
      {
         className = "Main";
         myURL = "uploads.ungrounded.net";
         fullURL = "http://www.newgrounds.com/portal/view/619262";
         super();
         minDisplayTime = 8;
      }
   }
}

