package
{
   import com.greensock.TweenMax;
   import com.greensock.easing.*;
   import org.flixel.*;
   
   public class MedalHUD extends FlxGroup
   {
      
      public var bkgm:FlxSprite;
      
      public var bkgt:FlxSprite;
      
      public var bkgpre:FlxSprite;
      
      public var medal:FlxSpriteAuto;
      
      public var text:FlxTextAuto;
      
      public var preon:Boolean = false;
      
      public var queue:Array = [];
      
      public var time:uint;
      
      public function MedalHUD()
      {
         super(5);
         this.bkgt = new FlxSprite(350,0,Core.bMed2);
         this.bkgpre = new FlxSprite(350,18,Core.bMed2);
         this.bkgm = new FlxSprite(350,0,Core.bMed1);
         (this.text = new FlxTextAuto(9,2,165,"",this.bkgt)).setFormat(null,8,16052955);
         (this.medal = new FlxSpriteAuto(9,1,this.bkgm)).loadGraphic(Core.gMedals,true,false,40,40);
         add(this.bkgt);
         add(this.text);
         add(this.bkgpre);
         add(this.bkgm);
         add(this.medal);
         visible = false;
      }
      
      public function Award(param1:uint) : void
      {
         this.queue.push(param1);
      }
      
      private function _hide() : void
      {
         visible = false;
         this.preon = false;
         this.queue.shift();
      }
      
      override public function update() : void
      {
         if(visible)
         {
            if(!this.preon && this.queue.length > 1 && this.time > 15 && this.time < 95)
            {
               TweenMax.to(this.bkgpre,0.5,{
                  "x":290,
                  "ease":Back.easeOut
               });
               this.preon = true;
            }
            if(++this.time == 120)
            {
               TweenMax.allTo([this.bkgt,this.bkgpre,this.bkgm],0.3,{
                  "x":350,
                  "ease":Linear.easeNone
               },0.1);
               TweenMax.delayedCall(0.5,this._hide);
            }
         }
         else if(this.queue.length > 0)
         {
            this.bkgm.x = this.bkgt.x = this.bkgpre.x = 350;
            this.time = 0;
            visible = true;
            this.medal.frame = this.queue[0];
            this.text.text = Core.MedNames[this.queue[0]];
            TweenMax.to(this.bkgm,0.5,{
               "x":300,
               "ease":Back.easeOut
            });
            TweenMax.to(this.bkgt,0.5,{
               "delay":0.3,
               "x":293 - this.text.textwidth,
               "ease":Back.easeOut
            });
         }
         super.update();
      }
   }
}

