package org.flixel.system
{
   import com.greensock.events.LoaderEvent;
   import com.greensock.loading.*;
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.DisplayObject;
   import flash.display.MovieClip;
   import flash.display.Sprite;
   import flash.display.StageAlign;
   import flash.display.StageScaleMode;
   import flash.events.Event;
   import flash.events.MouseEvent;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   import flash.net.URLRequest;
   import flash.net.navigateToURL;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import flash.utils.getDefinitionByName;
   import flash.utils.getTimer;
   import org.flixel.FlxG;
   import org.flixel.FlxU;
   
   public class FlxPreloader extends MovieClip
   {
      
      protected var ImgInnomin:Class;
      
      protected var ImgAnna:Class;
      
      protected var ImgPBKG:Class;
      
      protected var _init:Boolean;
      
      protected var _buffer:Sprite;
      
      protected var _bmpBar:Bitmap;
      
      protected var _text:TextField;
      
      protected var _tinno:Bitmap;
      
      protected var _inno:BitmapData;
      
      protected var _tanna:Bitmap;
      
      protected var _anna:BitmapData;
      
      protected var rinno:Rectangle;
      
      protected var pzero:Point;
      
      protected var ldpercent:Number;
      
      protected var _width:uint;
      
      protected var _height:uint;
      
      protected var _logo:Bitmap;
      
      protected var _logoGlow:Bitmap;
      
      protected var _min:uint;
      
      public var className:String;
      
      public var myURL:String;
      
      public var fullURL:String;
      
      public var minDisplayTime:Number;
      
      public var mochiWait:Boolean = false;
      
      public var mochiPercent:Number = 0;
      
      public var startTime:uint = 0;
      
      private var extload:Array;
      
      private var extvars:Array;
      
      private var extobj:Object;
      
      private var extqueue:LoaderMax = null;
      
      private var extdone:Boolean = true;
      
      protected var fct:uint = 0;
      
      public function FlxPreloader()
      {
         var tmp:Bitmap = null;
         var re:RegExp = null;
         var format:TextFormat = null;
         var textField:TextField = null;
         this.ImgInnomin = FlxPreloader_ImgInnomin;
         this.ImgAnna = FlxPreloader_ImgAnna;
         this.ImgPBKG = FlxPreloader_ImgPBKG;
         super();
         this.minDisplayTime = 0;
         this.extobj = null;
         stop();
         stage.scaleMode = StageScaleMode.NO_SCALE;
         stage.align = StageAlign.TOP_LEFT;
         try
         {
            throw new Error("Setting global debug flag...");
         }
         catch(E:Error)
         {
            re = /\[.*:[0-9]+\]/;
            FlxG.debug = re.test(E.getStackTrace());
         }
         if(!FlxG.debug && this.myURL != null && root.loaderInfo.url.indexOf(this.myURL) < 0 && root.loaderInfo.url.indexOf("file://") < 0)
         {
            tmp = new Bitmap(new BitmapData(stage.stageWidth,stage.stageHeight,true,4294967295));
            addChild(tmp);
            format = new TextFormat();
            format.color = 0;
            format.size = 16;
            format.align = "center";
            format.bold = true;
            format.font = "system";
            textField = new TextField();
            textField.width = tmp.width - 16;
            textField.height = tmp.height - 16;
            textField.y = 8;
            textField.multiline = true;
            textField.wordWrap = true;
            textField.embedFonts = true;
            textField.defaultTextFormat = format;
            textField.text = "\n\n\n\n\n\nPlease play Fear Less on Newgrounds.\n\n" + this.fullURL + "\n\nThanks, and have fun!";
            addChild(textField);
            textField.addEventListener(MouseEvent.CLICK,this.goToMyURL);
            tmp.addEventListener(MouseEvent.CLICK,this.goToMyURL);
            return;
         }
         this._init = false;
         addEventListener(Event.ENTER_FRAME,this.onEnterFrame);
      }
      
      public function loadExternals(param1:Object, param2:Array, param3:Array) : void
      {
         var _loc4_:uint = 0;
         this.extdone = false;
         this.extobj = param1;
         this.extvars = param2;
         this.extload = [];
         this.extqueue = new LoaderMax({"onComplete":this._extloaded});
         _loc4_ = 0;
         while(_loc4_ < this.extvars.length)
         {
            this.extload.push(new ImageLoader(param3[_loc4_]));
            this.extqueue.append(this.extload[_loc4_]);
            _loc4_++;
         }
         this.extqueue.load();
      }
      
      private function _extloaded(param1:LoaderEvent) : void
      {
         var _loc2_:uint = 0;
         _loc2_ = 0;
         while(_loc2_ < this.extvars.length)
         {
            this.extobj[this.extvars[_loc2_]] = this.extload[_loc2_].rawContent;
            _loc2_++;
         }
         this.extobj = null;
         this.extload = null;
         this.extvars = null;
         this.extqueue = null;
         this.extdone = true;
      }
      
      private function goToMyURL(param1:MouseEvent = null) : void
      {
         navigateToURL(new URLRequest(this.fullURL));
      }
      
      private function onEnterFrame(param1:Event) : void
      {
         var _loc3_:Class = null;
         var _loc4_:Object = null;
         var _loc5_:Number = NaN;
         if(!this._init)
         {
            if(stage.stageWidth <= 0 || stage.stageHeight <= 0)
            {
               return;
            }
            this.create();
            this._init = true;
         }
         graphics.clear();
         var _loc2_:uint = getTimer() - this.startTime;
         if(framesLoaded >= totalFrames && !this.mochiWait && _loc2_ > this._min && this.extdone)
         {
            removeEventListener(Event.ENTER_FRAME,this.onEnterFrame);
            nextFrame();
            _loc3_ = Class(getDefinitionByName(this.className));
            if(_loc3_)
            {
               _loc4_ = new _loc3_();
               addChild(_loc4_ as DisplayObject);
            }
            this.destroy();
         }
         else
         {
            _loc5_ = this.ldpercent = root.loaderInfo.bytesLoaded / root.loaderInfo.bytesTotal;
            if(!this.extdone)
            {
               _loc5_ = FlxU.min(_loc5_,this.extqueue.progress);
            }
            if(this.mochiWait)
            {
               _loc5_ = FlxU.min(_loc5_,this.mochiPercent);
            }
            if(this._min > 0 && _loc5_ > _loc2_ / this._min)
            {
               _loc5_ = _loc2_ / this._min;
            }
            this.update(_loc5_);
         }
      }
      
      protected function create() : void
      {
         this._min = 0;
         if(!FlxG.debug)
         {
            this._min = this.minDisplayTime * 1000;
         }
         this._buffer = new Sprite();
         this._buffer.scaleX = 2;
         this._buffer.scaleY = 2;
         addChild(this._buffer);
         this._width = stage.stageWidth / this._buffer.scaleX;
         this._height = stage.stageHeight / this._buffer.scaleY;
         var _loc1_:Bitmap = new this.ImgPBKG();
         var _loc2_:Number = this._width / 350;
         _loc1_.scaleX = _loc2_;
         _loc1_.scaleY = _loc2_;
         this._buffer.addChild(_loc1_);
         this._bmpBar = new Bitmap(new BitmapData(1,4 * _loc2_,false,16052955));
         this._bmpBar.x = 4 * _loc2_;
         this._bmpBar.y = this._height - 8 * _loc2_;
         this._buffer.addChild(this._bmpBar);
         this._text = new TextField();
         this._text.defaultTextFormat = new TextFormat("system",8,16052955);
         this._text.embedFonts = true;
         this._text.selectable = false;
         this._text.multiline = false;
         this._text.scaleX = this._text.scaleY = _loc2_;
         this._text.x = -1 * _loc2_;
         this._text.y = this._bmpBar.y - 13 * _loc2_;
         this._text.width = 160;
         this._buffer.addChild(this._text);
         this._tinno = new this.ImgAnna();
         this._inno = new BitmapData(60,60);
         this.rinno = new Rectangle(0,0,60,60);
         this.pzero = new Point(0,0);
         this._inno.copyPixels(this._tinno.bitmapData,this.rinno,this.pzero);
         var _loc3_:Bitmap = new Bitmap(this._inno);
         _loc3_.x = (this._width - _loc3_.width) / 4 - 32;
         _loc3_.y = (this._height - _loc3_.height) / 2 - 20;
         this._buffer.addChild(_loc3_);
         this._tanna = new this.ImgInnomin();
         this._anna = new BitmapData(32,64);
         this.rinno.x = 320;
         this._anna.copyPixels(this._tanna.bitmapData,this.rinno,this.pzero);
         _loc3_ = new Bitmap(this._anna);
         _loc3_.x = (this._width - _loc3_.width) * 0.75 + 32;
         _loc3_.y = (this._height - _loc3_.height) / 2 - 20;
         this._buffer.addChild(_loc3_);
      }
      
      protected function destroy() : void
      {
         removeChild(this._buffer);
         this._buffer = null;
         this._bmpBar = null;
         this._text = null;
         this._logo = null;
         this._logoGlow = null;
      }
      
      protected function update(param1:Number) : void
      {
         var _loc2_:uint = 0;
         this.fct += 1;
         if(this.fct % 3 == 0)
         {
            _loc2_ = this.fct / 3;
            this.rinno.x = 60 * (_loc2_ % 8);
            this.rinno.height = 60;
            this._inno.copyPixels(this._tinno.bitmapData,this.rinno,this.pzero);
         }
         if(this.fct % 3 == 0)
         {
            _loc2_ = this.fct / 3;
            this.rinno.x = 32 * (((10 - _loc2_) % 12 + 12) % 12);
            this.rinno.height = 64;
            this._anna.copyPixels(this._tanna.bitmapData,this.rinno,this.pzero);
         }
         this._bmpBar.scaleX = param1 * (this._width - 8);
         if(this.mochiWait)
         {
            this._text.text = "loading ng ad...";
         }
         else if(this.ldpercent >= 1)
         {
            this._text.text = "loaded 100% - please wait.";
         }
         else
         {
            this._text.text = "loading... " + Math.floor(this.ldpercent * 100) + "%";
         }
         this._text.setTextFormat(this._text.defaultTextFormat);
         if(!this.mochiWait && param1 > 0.9)
         {
            this._buffer.alpha = 1 - (param1 - 0.9) / 0.1;
         }
      }
   }
}

