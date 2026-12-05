package
{
   import flash.display.Sprite;
   import flash.events.Event;
   
   public class Main extends Sprite
   {
      
      public function Main()
      {
         super();
         if(stage)
         {
            this.init();
         }
         else
         {
            addEventListener(Event.ADDED_TO_STAGE,this.init);
         }
      }
      
      private function init(param1:Event = null) : void
      {
         removeEventListener(Event.ADDED_TO_STAGE,this.init);
         var _loc2_:Core = new Core();
         addChild(_loc2_);
      }
   }
}

