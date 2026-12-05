package
{
   import org.flixel.FlxG;
   import org.flixel.FlxGroup;
   import org.flixel.FlxPoint;
   import org.flixel.FlxText;
   
   public class ToolTip extends FlxGroup
   {
      
      public var curobj:Object = null;
      
      public var tip:FlxText;
      
      public var tip2:FlxText;
      
      public var mpos:FlxPoint;
      
      public var delay:int;
      
      public function ToolTip()
      {
         super(2);
         this.mpos = new FlxPoint(0,0);
         this.tip = new FlxText(0,0,350).setFormat();
         this.tip2 = new FlxText(0,0,350).setFormat();
         this.Reset();
         add(this.tip);
         add(this.tip2);
      }
      
      public function Reset() : void
      {
         this.delay = 0;
         this.curobj = null;
         this.tip.alpha = 0;
         this.tip2.color = 16052955;
         this.tip2.alpha = 0;
         this.tip2.visible = false;
      }
      
      public function Set(param1:Object, param2:String, param3:String = "") : void
      {
         if(this.curobj != param1)
         {
            this.delay = 0;
            this.curobj = param1;
            this.tip.alpha = 0;
            this.tip2.alpha = 0;
            this.tip.text = param2;
            this.tip.setFormat(null,8,15589041,null,0,4286935168,true);
            if(param3 != "")
            {
               this.tip2.text = param3;
               this.tip2.visible = true;
               this.tip2.setFormat(null,8,16052955,null,0,4286935168,true);
            }
            else
            {
               this.tip2.visible = false;
            }
         }
      }
      
      public function Unset(param1:Object) : void
      {
         if(this.curobj == param1)
         {
            this.curobj = null;
         }
      }
      
      override public function update() : void
      {
         if(visible)
         {
            if(this.curobj != null)
            {
               --this.delay;
               if(this.delay <= 0)
               {
                  FlxG.mouse.getScreenPosition(null,this.mpos);
                  this.tip.x = this.mpos.x - this.tip.width - 5;
                  this.tip.y = this.mpos.y;
                  if(this.tip.alpha < 0.8)
                  {
                     this.tip.alpha += 0.1;
                  }
                  if(this.tip2.visible)
                  {
                     this.tip2.x = this.mpos.x - this.tip2.width - 5;
                     this.tip2.y = this.tip.y - 14;
                     if(this.tip2.alpha < 0.8)
                     {
                        this.tip2.alpha += 0.1;
                     }
                  }
               }
            }
            else
            {
               if(this.tip.alpha > 0)
               {
                  this.tip.alpha -= 0.1;
               }
               if(this.tip2.visible)
               {
                  if(this.tip2.alpha > 0)
                  {
                     this.tip2.alpha -= 0.1;
                  }
               }
            }
         }
         super.update();
      }
   }
}

