package
{
   import com.greensock.TweenMax;
   import com.greensock.easing.*;
   import org.flixel.*;
   
   public class AttackHUD extends FlxGroup
   {
      
      private const sfrm:Array = [41,36,31];
      
      private const upfrm:Array = [27,23,19,15,11,7];
      
      public var sword:FlxSprite;
      
      public var range:FlxSprite;
      
      public var cursor:FlxSprite;
      
      public var text:FlxSprite;
      
      public var cpos:uint;
      
      public var curve:TweenMax;
      
      public var open:Boolean;
      
      public var decaytime:Number;
      
      private const _fc:Array = [[128,0,0],[128,128,0],[0,128,0],[0,128,128],[0,0,128],[128,0,128]];
      
      public function AttackHUD()
      {
         super(4);
         this.sword = new FlxSprite(0,0,Core.gBigSword);
         this.range = new FlxSprite(33,10).loadGraphic(Core.gBigRange,true,false,90,7);
         this.range.setOriginToCorner();
         this.cursor = new FlxSprite(34,1).loadGraphic(Core.gBigCursor,true,false,9,25);
         this.cursor.setOriginToCorner();
         this.text = new FlxSprite(19,-20,Core.tAtk);
         this.Reset();
         this.curve = new TweenMax(this,0.6,{
            "cpos":113.999,
            "ease":Quad.easeInOut,
            "yoyo":true,
            "repeat":-1
         });
         this.curve.pause();
         add(this.sword);
         add(this.range);
         add(this.text);
         add(this.cursor);
      }
      
      public function Reset() : void
      {
         this.decaytime = 0;
         this.range.frame = 41;
         this.cursor.frame = 0;
         this.cpos = this.cursor.x;
         this.sword.alpha = 0;
         this.range.alpha = 0;
         this.cursor.alpha = 0;
         this.sword.visible = this.range.visible = this.cursor.visible = this.text.visible = false;
         this.text.alpha = 0;
         this.open = visible = false;
      }
      
      public function Show(param1:uint) : void
      {
         this.range.frame = this.sfrm[param1] - int(this.decaytime * this.upfrm[Core.Upgrades[3]]);
         this.cursor.frame = 0;
         this.curve.totalTime = FlxG.random() * 2;
         TweenMax.allFromTo([this.sword,this.range,this.cursor],0.2,{"autoAlpha":0},{"autoAlpha":1});
         if(Core.TutorialON)
         {
            TweenMax.fromTo(this.text,0.2,{"autoAlpha":0},{"autoAlpha":1});
         }
         this.open = visible = true;
      }
      
      public function Hide(param1:Number = 0) : void
      {
         this.open = false;
         TweenMax.allFromTo([this.sword,this.range,this.cursor],0.2,{"autoAlpha":1},{
            "autoAlpha":0,
            "delay":param1
         });
         TweenMax.to(this.text,0.2,{
            "autoAlpha":0,
            "delay":param1
         });
         TweenMax.delayedCall(0.2 + param1,this.finhide);
      }
      
      private function finhide() : void
      {
         if(!this.open)
         {
            visible = false;
         }
      }
      
      public function setpos(param1:uint, param2:uint) : void
      {
         this.sword.x = param1;
         this.sword.y = param2;
         this.range.x = this.sword.x + 33;
         this.range.y = this.sword.y + 10;
         this.cursor.x = this.sword.x + this.cpos;
         this.cursor.y = this.sword.y + 1;
         this.text.x = this.sword.x + 25;
         this.text.y = this.sword.y - 20;
      }
      
      public function checkhit() : Boolean
      {
         return this.range.frame > FlxU.abs(this.cursor.x - this.sword.x - 73.5) - 1;
      }
      
      override public function update() : void
      {
         this.curve.pause();
         if(this.cursor.frame == 0)
         {
            this.curve.totalTime += 1 / 30;
         }
         if(!Core.TutorialON)
         {
            this.decaytime = FlxU.min(1,this.decaytime + 1 / 30 / 60);
         }
         else if(this.text.visible)
         {
            this.text.color = this.text.color == 16777215 ? 11316390 : 16777215;
         }
         super.update();
      }
   }
}

