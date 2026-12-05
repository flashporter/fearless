package
{
   import com.greensock.TweenMax;
   import com.greensock.easing.*;
   import flash.events.Event;
   import org.flixel.*;
   
   public class EscapeState extends FlxState
   {
      
      public var mpos:FlxPoint;
      
      public var gmenu:FlxGroup;
      
      public var ggame:FlxGroup;
      
      public var ggood:FlxGroup;
      
      public var medhud:MedalHUD;
      
      public var modified:Boolean;
      
      public var submittoweb:Boolean = true;
      
      public var mbkg:FlxSprite;
      
      public var mfrg:FlxSprite;
      
      public var mhouse:FlxSprite;
      
      public var hanim:String;
      
      public var mlfog:FlxSprite;
      
      public var mrfog:FlxSprite;
      
      public var mtitle:FlxSprite;
      
      public var mstart:FlxSprite;
      
      public var mml:FlxSprite;
      
      public var mmr:FlxSprite;
      
      public var msrect:FlxRect;
      
      public var sflash:int = 0;
      
      public var mstripe:FlxSprite;
      
      public var garr:Array;
      
      public var gmedals:FlxGroup;
      
      public var gupgrades:FlxGroup;
      
      public var goptions:FlxGroup;
      
      public var gcredits:FlxGroup;
      
      public var gresults:FlxGroup;
      
      public var m1pg:MenuBtn;
      
      public var m2pg:MenuBtn;
      
      public var m3pg:MenuBtn;
      
      public var oq1:MenuBtn;
      
      public var oq2:MenuBtn;
      
      public var oq3:MenuBtn;
      
      public var oret:MenuBtn;
      
      public var ojset:MenuBtn;
      
      public var oaset:MenuBtn;
      
      public var odef:MenuBtn;
      
      public var ojump:FlxTextAuto;
      
      public var oatk:FlxTextAuto;
      
      public var otret:FlxTextAuto;
      
      public var ojasn:FlxTextAuto;
      
      public var oaasn:FlxTextAuto;
      
      public var otdef:FlxTextAuto;
      
      public var otut:MenuBtn;
      
      public var oera:MenuBtn;
      
      public var ottut:FlxTextAuto;
      
      public var otera:FlxTextAuto;
      
      public var oeyes:MenuBtn;
      
      public var oeno:MenuBtn;
      
      public var otq:FlxTextAuto;
      
      public var omute:MenuBtn;
      
      public var otmute:FlxTextAuto;
      
      public var mmedal:MenuBtn;
      
      public var mup:MenuBtn;
      
      public var mopt:MenuBtn;
      
      public var mcred:MenuBtn;
      
      public var mback:MenuBtn;
      
      public var mretro:FlxSprite;
      
      public var ubank:FlxTextAuto;
      
      public var ucoinbank:FlxSpriteAuto;
      
      public var ryouwoke:FlxSpriteAuto;
      
      public var rcadd:FlxTextAuto;
      
      public var rbank:FlxTextAuto;
      
      public var rcoin:FlxSpriteAuto;
      
      public var rlcoin:FlxSpriteAuto;
      
      public var rdist:FlxTextAuto;
      
      public var rbest1:FlxTextAuto;
      
      public var rtime:FlxTextAuto;
      
      public var rbest2:FlxTextAuto;
      
      public var rfox:FlxTextAuto;
      
      public var rwolf:FlxTextAuto;
      
      public var rbear:FlxTextAuto;
      
      public var rsfox:FlxSpriteAuto;
      
      public var rswolf:FlxSpriteAuto;
      
      public var rsbear:FlxSpriteAuto;
      
      public var girl:Girl;
      
      public var dead:Boolean;
      
      public var para:Array;
      
      public var gtut:FlxGroup;
      
      public var tutmsg1:FlxText;
      
      public var tutmsg2:FlxText;
      
      public var tstep:uint;
      
      public var tix:uint;
      
      public var tdelay:uint;
      
      public var tutctrl:FlxText;
      
      public var tutbub:FlxSprite;
      
      public var eanim:FlxSprite;
      
      public var etop:FlxSprite;
      
      public var ebot:FlxSprite;
      
      public var efield:FlxSprite;
      
      public var erainbow:FlxSprite;
      
      public var etext:FlxSprite;
      
      public var elstar:FlxSprite;
      
      public var erstar:FlxSprite;
      
      public var ef:Array;
      
      public var ewcloud:FlxSprite;
      
      public var epcloud:FlxSprite;
      
      public var ecuranim:String;
      
      public var edelay:uint;
      
      public var tmpfloor:FlxSprite;
      
      private const _eytxt:Array = [116,112,109,105,102,98,90,82,75,67,69,74,75,76,75,74];
      
      private const _qual:Array = ["LOW","MEDIUM","HIGH"];
      
      private const _qword:Array = ["Quality Low","Quality Medium","Quality High"];
      
      protected var ctrlid:uint = 0;
      
      public var vdist:uint;
      
      public function EscapeState()
      {
         super();
         this.mpos = new FlxPoint(0,0);
      }
      
      override public function destroy() : void
      {
         Core.girl = null;
         Core.gen = null;
         super.destroy();
      }
      
      override public function create() : void
      {
         Core.poststateload();
         this.ggame = new FlxGroup();
         this.gmenu = new FlxGroup();
         add(new FlxGroup());
         add(this.ggame);
         add(this.gmenu);
         Core.medhud = this.medhud = new MedalHUD();
         add(this.medhud);
         this.mretro = new FlxSprite(0,0,Core.bRetro);
         this.mretro.visible = Core.RetroON;
         add(this.mretro);
         this.CreateMenu();
         this.CreateGame();
         members[1] = null;
         FlxG.playMusic(Core.music[0],1,2);
         FlxG.flash(4278190080,0.5,null,true);
      }
      
      protected function CreateMenu() : void
      {
         var _loc1_:uint = 0;
         var _loc2_:TooltipBtn = null;
         var _loc3_:FlxTextAuto = null;
         var _loc4_:FlxSpriteAuto = null;
         var _loc5_:MenuBtn = null;
         this.mbkg = new FlxSprite(0,0,Core.mBkg);
         this.mfrg = new FlxSprite(0,0,Core.mFrg);
         this.mhouse = new FlxSprite(0,0).loadGraphic(Core.mHouse,true,false,224,180);
         this.mhouse.addAnimation("main",[0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15],15,true);
         this.mhouse.addAnimation("results",[16,17,18,19,20,21,22,23],15,true);
         this.mhouse.addAnimation("upgrade",[24,25,26,27,28,29,30,31,32,33],10,true);
         this.mhouse.addAnimation("dream",[34,35,36,37,38,39,40,41,42,43,44,45,46,47,48,49],10,true);
         this.mhouse.play(this.hanim = Core.WonGame ? "dream" : "main");
         this.mlfog = new FlxSprite(0,134,Core.mFogL);
         this.mrfog = new FlxSprite(165,90,Core.mFogR);
         this.mtitle = new FlxSprite(189,6,Core.mTitle);
         this.mstart = new FlxSprite(239,79).loadGraphic(Core.tStart,true,false,60,15);
         this.mstart.addAnimation("shine",[0,1,2,3,4,5,6,7,8,9,10,0],15,false);
         this.msrect = new FlxRect(this.mstart.x,this.mstart.y,this.mstart.width,this.mstart.height);
         this.mml = new FlxSprite(231,89).loadGraphic(Core.tMark,true,false,7,8);
         this.mmr = new FlxSprite(300,76).loadGraphic(Core.tMark,true,false,7,8);
         TweenMax.to(this.mml,0.4,{
            "y":76,
            "ease":Linear.easeNone,
            "repeat":-1,
            "yoyo":true
         });
         this.mstripe = new FlxSprite(206,0,Core.mStripe);
         this.mstripe.visible = false;
         this.mmedal = new MenuBtn(241,109,Core.tMedals,55,12,this.OpenMedals).hasState(0);
         this.mup = new MenuBtn(232,124,Core.tUpBig,74,12,this.OpenUpgrades).hasState(0);
         this.mopt = new MenuBtn(238,139,Core.tOptions,63,12,this.OpenOptions).hasState(0);
         this.mcred = new MenuBtn(240,154,Core.tCredits,58,12,this.OpenCredits).hasState(0);
         this.mback = new MenuBtn(104,165,Core.tBack,29,10,this.StripeOut).notState(5).Auto(this.mstripe);
         this.mback.visible = false;
         Core.Tooltip = new ToolTip();
         this.gupgrades = new FlxGroup();
         this.gupgrades.visible = false;
         _loc1_ = 0;
         while(_loc1_ < 21)
         {
            _loc2_ = new TooltipBtn(0,_loc1_,this.mstripe,this.Spend).hasState(2);
            this.gupgrades.add(_loc2_);
            _loc1_++;
         }
         _loc3_ = new FlxTextAuto(0,59,53,"Recover",this.mstripe).hasState(2);
         _loc3_.setFormat(null,8,16052955,"right");
         this.gupgrades.add(_loc3_);
         _loc3_ = new FlxTextAuto(0,76,53,"Health",this.mstripe).hasState(2);
         _loc3_.setFormat(null,8,16052955,"right");
         this.gupgrades.add(_loc3_);
         _loc3_ = new FlxTextAuto(0,93,53,"Jump",this.mstripe).hasState(2);
         _loc3_.setFormat(null,8,16052955,"right");
         this.gupgrades.add(_loc3_);
         _loc3_ = new FlxTextAuto(0,110,53,"Sword",this.mstripe).hasState(2);
         _loc3_.setFormat(null,8,16052955,"right");
         this.gupgrades.add(_loc3_);
         _loc3_ = new FlxTextAuto(0,127,53,"Fox Ears",this.mstripe).hasState(2);
         _loc3_.setFormat(null,8,16052955,"right");
         this.gupgrades.add(_loc3_);
         _loc3_ = new FlxTextAuto(5,25,140,"Spend Dream Coins",this.mstripe).hasState(2);
         _loc3_.setFormat(null,8,16052955,"left");
         this.gupgrades.add(_loc3_);
         _loc3_ = new FlxTextAuto(0,35,135,"to Become Stronger",this.mstripe).hasState(2);
         _loc3_.setFormat(null,8,16052955,"right");
         this.gupgrades.add(_loc3_);
         _loc4_ = new FlxSpriteAuto(1,159,this.mstripe).hasState(2);
         _loc4_.loadGraphic(Core.gCoins,true,false,23,21);
         _loc4_.addAnimation("spin",[12,13,14,15,12,12,12,12,12,12,12,12,12,12,12],15,true);
         _loc4_.play("spin");
         this.gupgrades.add(_loc4_);
         _loc3_ = new FlxTextAuto(21,158,80,Core.Coins.toString(),this.mstripe).hasState(2);
         _loc3_.setFormat(null,16,16052955,"left",0,0,true);
         this.gupgrades.add(_loc3_);
         _loc4_ = new FlxSpriteAuto(15 + _loc3_.width,159,this.mstripe).hasState(2);
         _loc4_.loadGraphic(Core.gCoins,true,false,23,21);
         _loc4_.addAnimation("spin",[12,13,14,15,12,12,12,12,12,12,12,12,12,12,12],15,true);
         _loc4_.play("spin");
         this.gupgrades.add(_loc4_);
         this.ubank = _loc3_;
         this.ucoinbank = _loc4_;
         _loc3_ = new FlxTextAuto(0,144,130,"Click to Spend",this.mstripe).hasState(2);
         _loc3_.setFormat(null,8,16052955,"right");
         this.gupgrades.add(_loc3_);
         this.gmedals = new FlxGroup();
         this.gmedals.visible = false;
         _loc1_ = 0;
         while(_loc1_ < Core.Medals.length)
         {
            this.gmedals.add(new TooltipBtn(1,_loc1_,this.mstripe).hasState(1));
            _loc1_++;
         }
         this.gmedals.add(this.m1pg = new MenuBtn(10,165,Core.tMark,7,8,this.ChangePage).List(true,1).hasState(1).Auto(this.mstripe));
         this.gmedals.add(this.m2pg = new MenuBtn(20,165,Core.tMark,7,8,this.ChangePage).List(false,2).hasState(1).Auto(this.mstripe));
         this.gmedals.add(this.m3pg = new MenuBtn(30,165,Core.tMark,7,8,this.ChangePage).List(false,3).hasState(1).Auto(this.mstripe));
         this.goptions = new FlxGroup();
         this.goptions.visible = false;
         this.otq = _loc3_ = new FlxTextAuto(40,25,140,"",this.mstripe).hasState(3);
         _loc3_.setFormat(null,8,16052955,"left");
         this.goptions.add(_loc3_);
         this.goptions.add(this.oq1 = new MenuBtn(10,28,Core.tMark,7,8,this.ChangeQuality).List(Core.Quality >= 1,1).hasState(3).Auto(this.mstripe));
         this.goptions.add(this.oq2 = new MenuBtn(20,28,Core.tMark,7,8,this.ChangeQuality).List(Core.Quality >= 2,2).hasState(3).Auto(this.mstripe));
         this.goptions.add(this.oq3 = new MenuBtn(30,28,Core.tMark,7,8,this.ChangeQuality).List(Core.Quality >= 3,3).hasState(3).Auto(this.mstripe));
         this.otret = _loc3_ = new FlxTextAuto(20,60,140,"Retro Effect " + (Core.RetroON ? "ON" : "OFF"),this.mstripe).hasState(3);
         _loc3_.setFormat(null,8,16052955,"left");
         this.goptions.add(_loc3_);
         _loc3_ = new FlxTextAuto(7,77,140,"Set Controls:",this.mstripe).hasState(3);
         _loc3_.setFormat(null,8,16052955,"left");
         this.goptions.add(_loc3_);
         this.ojump = _loc3_ = new FlxTextAuto(16,89,140,"",this.mstripe).hasState(3);
         _loc3_.setFormat(null,8,16052955,"left");
         this.goptions.add(_loc3_);
         this.oatk = _loc3_ = new FlxTextAuto(15,99,140,"",this.mstripe).hasState(3);
         _loc3_.setFormat(null,8,16052955,"left");
         this.goptions.add(_loc3_);
         this.ojasn = _loc3_ = new FlxTextAuto(90,89,140,"Assign",this.mstripe).hasState(3);
         _loc3_.setFormat(null,8,16052955,"left");
         this.goptions.add(_loc3_);
         this.oaasn = _loc3_ = new FlxTextAuto(90,99,140,"Assign",this.mstripe).hasState(3);
         _loc3_.setFormat(null,8,16052955,"left");
         this.goptions.add(_loc3_);
         this.otdef = _loc3_ = new FlxTextAuto(30,111,140,"",this.mstripe).hasState(3);
         _loc3_.setFormat(null,8,16052955,"left");
         this.goptions.add(_loc3_);
         this.ottut = _loc3_ = new FlxTextAuto(20,128,140,"",this.mstripe).hasState(3);
         _loc3_.setFormat(null,8,16052955,"left");
         this.goptions.add(_loc3_);
         this.otera = _loc3_ = new FlxTextAuto(20,145,140,"",this.mstripe).hasState(3);
         _loc3_.setFormat(null,8,16052955,"left");
         this.goptions.add(_loc3_);
         this.goptions.add(this.oret = new MenuBtn(10,63,Core.tMark,7,8,this.ChangeRetro).Text(this.otret).List(Core.RetroON,0).hasState(3).Auto(this.mstripe));
         this.goptions.add(this.ojset = new MenuBtn(80,92,Core.tMark,7,8,this.ChangeControl).Text(this.ojasn).List(false,1).hasState(3).Auto(this.mstripe));
         this.goptions.add(this.oaset = new MenuBtn(80,102,Core.tMark,7,8,this.ChangeControl).Text(this.oaasn).List(false,2).hasState(3).Auto(this.mstripe));
         this.goptions.add(this.odef = new MenuBtn(20,114,Core.tMark,7,8,this.ChangeControl).Text(this.otdef).List(false,3).hasState(3).Auto(this.mstripe));
         this.goptions.add(this.otut = new MenuBtn(10,131,Core.tMark,7,8,this.ChangeTutorial).Text(this.ottut).List(!Core.TutorialON,0).hasState(3).Auto(this.mstripe));
         this.goptions.add(this.oera = new MenuBtn(10,148,Core.tMark,7,8,this.ChangeErase).Text(this.otera).List(false,1).hasState(3).Auto(this.mstripe));
         this.goptions.add((_loc4_ = new FlxSpriteAuto(13,40,this.mstripe).hasState(3)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         this.goptions.add((_loc4_ = new FlxSpriteAuto(13,58,this.mstripe).hasState(3)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         this.goptions.add((_loc4_ = new FlxSpriteAuto(13,75,this.mstripe).hasState(3)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         this.goptions.add((_loc4_ = new FlxSpriteAuto(13,126,this.mstripe).hasState(3)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         this.goptions.add((_loc4_ = new FlxSpriteAuto(13,143,this.mstripe).hasState(3)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         this.goptions.add(this.oeyes = new MenuBtn(21,159,Core.tYes,21,10,this.EraseData).hasState(3).Auto(this.mstripe));
         this.goptions.add(this.oeno = new MenuBtn(51,159,Core.tNo,16,10,this.ChangeErase).hasState(3).Auto(this.mstripe));
         this.oeyes.visible = this.oeno.visible = false;
         this.goptions.add((this.otmute = _loc3_ = new FlxTextAuto(40,43,100,"",this.mstripe).hasState(3)).setFormat(null,8,16052955,"left"));
         this.goptions.add(this.omute = new MenuBtn(22,43,Core.btnMute,11,12,this.ChangeMute).Text(this.otmute).List(FlxG.mute,1).hasState(3).Auto(this.mstripe));
         this.ChangeQuality(Core.Quality,true);
         this.ChangeMute(2);
         this.ChangeControl();
         this.ChangeTutorial();
         this.gcredits = new FlxGroup();
         this.gcredits.visible = false;
         this.gcredits.add((_loc4_ = new FlxSpriteAuto(13,57,this.mstripe).hasState(4)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         this.gcredits.add((_loc4_ = new FlxSpriteAuto(13,106,this.mstripe).hasState(4)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         _loc3_ = new FlxTextAuto(5,24,140,"greg lane",this.mstripe).hasState(4);
         _loc3_.setFormat(null,8,16052955,"left",4283322204);
         this.gcredits.add(_loc3_);
         _loc3_ = new FlxTextAuto(5,63,140,"anna oliver",this.mstripe).hasState(4);
         _loc3_.setFormat(null,8,16052955,"left",4283322204);
         this.gcredits.add(_loc3_);
         _loc3_ = new FlxTextAuto(10,40,140,"code, gameplay, design",this.mstripe).hasState(4);
         _loc3_.setFormat(null,8,15589041,"left");
         this.gcredits.add(_loc3_);
         _loc3_ = new FlxTextAuto(10,79,140,"artwork, animation,\n   concept",this.mstripe).hasState(4);
         _loc3_.setFormat(null,8,15589041,"left");
         this.gcredits.add(_loc3_);
         _loc4_ = new FlxSpriteAuto(8,112,this.mstripe).hasState(4);
         _loc4_.loadGraphic(Core.credMusic);
         this.gcredits.add(_loc4_);
         _loc3_ = new FlxTextAuto(50,112,140,"music credits",this.mstripe).hasState(4);
         _loc3_.setFormat(null,8,16052955,"left",4283322204);
         this.gcredits.add(_loc3_);
         _loc3_ = new FlxTextAuto(16,130,140,"tony mcCoy - \"[o<>o]\"",this.mstripe).hasState(4);
         _loc3_.setFormat(null,8,15589041,"left");
         this.gcredits.add(_loc3_);
         _loc3_ = new FlxTextAuto(4,146,140,"greg l. - \"I still have hope\"",this.mstripe).hasState(4);
         _loc3_.setFormat(null,8,15589041,"left");
         this.gcredits.add(_loc3_);
         _loc5_ = new MenuBtn(97,26,Core.credWWW,32,10,FlxU.openURL).hasState(4).Auto(this.mstripe);
         this.gcredits.add(_loc5_.HTTP("http://abground.com"));
         _loc5_ = new MenuBtn(97,65,Core.credWWW,32,10,FlxU.openURL).hasState(4).Auto(this.mstripe);
         this.gcredits.add(_loc5_.HTTP("http://atpalicis.com"));
         _loc5_ = new MenuBtn(77,63,Core.credFB,13,14,FlxU.openURL).hasState(4).Auto(this.mstripe);
         this.gcredits.add(_loc5_.HTTP("https://facebook.com/atpalicis"));
         this.gresults = new FlxGroup();
         this.gresults.visible = false;
         (this.ryouwoke = _loc4_ = new FlxSpriteAuto(15,5,this.mstripe).hasState(5)).loadGraphic(Core.tYWU,true,false,110,12);
         this.gresults.add(_loc4_);
         var _loc6_:Number = 47;
         this.gresults.add((_loc4_ = new FlxSpriteAuto(13,47,this.mstripe).hasState(5)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         this.gresults.add((_loc4_ = new FlxSpriteAuto(13,74,this.mstripe).hasState(5)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         this.gresults.add((_loc4_ = new FlxSpriteAuto(13,98,this.mstripe).hasState(5)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         this.gresults.add((_loc4_ = new FlxSpriteAuto(13,132,this.mstripe).hasState(5)).loadGraphic(Core.gDot));
         _loc4_.setOriginToCorner();
         _loc4_.scale.x = 114;
         _loc4_.color = 15484481;
         _loc4_ = new FlxSpriteAuto(30,24,this.mstripe).hasState(5);
         _loc4_.loadGraphic(Core.resRuler);
         this.gresults.add(_loc4_);
         _loc4_ = new FlxSpriteAuto(33,52,this.mstripe).hasState(5);
         _loc4_.loadGraphic(Core.resClock);
         this.gresults.add(_loc4_);
         (this.rsfox = _loc4_ = new FlxSpriteAuto(12,79,this.mstripe).hasState(5)).loadGraphic(Core.resFox);
         this.gresults.add(_loc4_);
         (this.rswolf = _loc4_ = new FlxSpriteAuto(54,79,this.mstripe).hasState(5)).loadGraphic(Core.resWolf);
         this.gresults.add(_loc4_);
         (this.rsbear = _loc4_ = new FlxSpriteAuto(97,80,this.mstripe).hasState(5)).loadGraphic(Core.resBear);
         this.gresults.add(_loc4_);
         this.rdist = _loc3_ = new FlxTextAuto(57,22,140,"999999m",this.mstripe).hasState(5);
         _loc3_.setFormat(null,8,16052955,"left");
         this.gresults.add(_loc3_);
         this.rbest1 = _loc3_ = new FlxTextAuto(30,33,100,"",this.mstripe).hasState(5);
         _loc3_.setFormat(null,8,16052955,"left");
         this.gresults.add(_loc3_);
         this.rtime = _loc3_ = new FlxTextAuto(57,49,120,"999s",this.mstripe).hasState(5);
         _loc3_.setFormat(null,8,16052955,"left");
         this.gresults.add(_loc3_);
         this.rbest2 = _loc3_ = new FlxTextAuto(57,60,120,"",this.mstripe).hasState(5);
         _loc3_.setFormat(null,8,16052955,"left");
         this.gresults.add(_loc3_);
         this.rfox = _loc3_ = new FlxTextAuto(27,80,80,"999",this.mstripe).hasState(5);
         _loc3_.setFormat(null,8,16052955,"left");
         this.gresults.add(_loc3_);
         this.rwolf = _loc3_ = new FlxTextAuto(69,80,80,"999",this.mstripe).hasState(5);
         _loc3_.setFormat(null,8,16052955,"left");
         this.gresults.add(_loc3_);
         this.rbear = _loc3_ = new FlxTextAuto(110,80,80,"999",this.mstripe).hasState(5);
         _loc3_.setFormat(null,8,16052955,"left");
         this.gresults.add(_loc3_);
         this.rcadd = _loc3_ = new FlxTextAuto(0,100,140,"+999",this.mstripe).hasState(5);
         _loc3_.setFormat(null,8,16052955,"center");
         this.gresults.add(_loc3_);
         (this.rlcoin = _loc4_ = new FlxSpriteAuto(40,110,this.mstripe).hasState(5)).loadGraphic(Core.gCoins,true,false,23,21);
         _loc4_.addAnimation("spin",[12,13,14,15,12,12,12,12,12,12,12,12,12,12,12],15,true);
         _loc4_.play("spin");
         this.gresults.add(_loc4_);
         this.rbank = _loc3_ = new FlxTextAuto(0,109,138,Core.Coins.toString(),this.mstripe).hasState(5);
         _loc3_.setFormat(null,16,16052955,"center");
         this.gresults.add(_loc3_);
         (this.rcoin = _loc4_ = new FlxSpriteAuto(100,110,this.mstripe).hasState(5)).loadGraphic(Core.gCoins,true,false,23,21);
         _loc4_.addAnimation("spin",[12,13,14,15,12,12,12,12,12,12,12,12,12,12,12],15,true);
         _loc4_.play("spin");
         this.gresults.add(_loc4_);
         this.gresults.add(new MenuBtn(27,137,Core.tTryAgain,60,10,this.FastStart).hasState(5).Auto(this.mstripe));
         this.gresults.add(new MenuBtn(27,151,Core.tUpgrades,55,10,this.FastUpgrades).hasState(5).Auto(this.mstripe));
         this.gresults.add(new MenuBtn(27,165,Core.tBTM,83,10,this.StripeOut).hasState(5).Auto(this.mstripe));
         this.gresults.add(new MenuBtn(3,25,Core.resMochi,25,17).hasState(5).Auto(this.mstripe).Mochi(1));
         this.gresults.add(new MenuBtn(3,52,Core.resMochi,25,17).hasState(5).Auto(this.mstripe).Mochi(2));
         this.garr = [this.gmedals,this.gupgrades,this.goptions,this.gcredits,this.gresults];
         this.gmenu.add(this.mbkg);
         this.gmenu.add(this.mhouse);
         this.gmenu.add(this.mlfog);
         this.gmenu.add(this.mrfog);
         this.gmenu.add(this.mfrg);
         this.gmenu.add(this.mtitle);
         this.gmenu.add(this.mstripe);
         this.gmenu.add(this.gupgrades);
         this.gmenu.add(this.gmedals);
         this.gmenu.add(this.goptions);
         this.gmenu.add(this.gcredits);
         this.gmenu.add(this.gresults);
         this.gmenu.add(this.mml);
         this.gmenu.add(this.mmr);
         this.gmenu.add(this.mstart);
         this.gmenu.add(this.mmedal);
         this.gmenu.add(this.mup);
         this.gmenu.add(this.mopt);
         this.gmenu.add(this.mcred);
         this.gmenu.add(this.mback);
         this.gmenu.add(Core.Tooltip);
      }
      
      protected function CreateGame() : void
      {
         var _loc1_:FlxSprite = null;
         this.girl = new Girl();
         this.para = [new Parallax(Core.bf5,0.15),new Parallax(Core.bf4,0.25),new Parallax(Core.bf3,0.5),new Parallax(Core.bf2,1),new Parallax(Core.bf1,2)];
         Core.gen = new Gen();
         this.ggood = new FlxGroup();
         this.eanim = new FlxSprite(0,0).loadGraphic(Core.eAnim,true,false,350,180);
         this.eanim.addAnimation("part1",[0,1,2,3,4,5,6,7,8,9,10,11],10,false);
         this.eanim.addAnimation("part2",[12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32],15,false);
         this.eanim.addAnimationCallback(this.eAnimFix);
         this.etop = new FlxSprite(0,-30,Core.gDot);
         this.etop.setOriginToCorner();
         this.etop.color = 0;
         this.etop.scale.x = 350;
         this.etop.scale.y = 30;
         this.ebot = new FlxSprite(0,180,Core.gDot);
         this.ebot.setOriginToCorner();
         this.ebot.color = 0;
         this.ebot.scale.x = 350;
         this.ebot.scale.y = 30;
         this.epcloud = new FlxSprite(-6,-4,Core.ecPink);
         this.epcloud.visible = false;
         this.ggood.add(this.epcloud);
         this.erainbow = new FlxSprite(69,27).loadGraphic(Core.eRainbow,true,false,208,101);
         this.erainbow.addAnimation("go",[0,1,2,3,4,5,6,7],15,false);
         this.ggood.add(this.erainbow);
         this.ewcloud = new FlxSprite(-15,0,Core.ecWhite);
         this.ewcloud.visible = false;
         this.ggood.add(this.ewcloud);
         this.etext = new FlxSprite(83,74).loadGraphic(Core.tTNIO,true,false,180,12);
         this.ggood.add(this.etext);
         this.elstar = new FlxSprite(33,56).loadGraphic(Core.eStar,true,false,21,64);
         this.ggood.add(this.elstar);
         this.elstar.addAnimation("go",[1,2,3,4,5,6,4],15,false);
         this.elstar.addAnimation("loop",[4,6,5],15,true);
         this.erstar = new FlxSprite(294,56).loadGraphic(Core.eStar,true,false,21,64);
         this.ggood.add(this.erstar);
         this.erstar.addAnimation("go",[1,2,3,4,5,6,4],15,false);
         this.erstar.addAnimation("loop",[4,6,5],15,true);
         this.efield = new FlxSprite(0,94,Core.eField);
         this.ggood.add(this.efield);
         this.ef = [];
         _loc1_ = new FlxSprite(0,0).loadGraphic(Core.eSpark,true,false,22,21);
         _loc1_.addAnimation("go",[1,2,3,4,5,0],15,false);
         this.ef.push(_loc1_);
         this.ggood.add(_loc1_);
         _loc1_ = new FlxSprite(0,0).loadGraphic(Core.eSpark,true,false,22,21);
         _loc1_.addAnimation("go",[1,2,3,4,5,0],15,false);
         this.ef.push(_loc1_);
         this.ggood.add(_loc1_);
         _loc1_ = new FlxSprite(0,0).loadGraphic(Core.eSpark,true,false,22,21);
         _loc1_.addAnimation("go",[1,2,3,4,5,0],15,false);
         this.ef.push(_loc1_);
         this.ggood.add(_loc1_);
         this.gtut = new FlxGroup();
         this.tutmsg1 = new FlxText(185,0,175).setFormat(null,8,16777215,"center",4278190080);
         this.tutmsg2 = new FlxText(185,0,175).setFormat(null,8,16777215,"center",4278190080);
         this.tutbub = new FlxSprite(156 - 20,100 - 15,Core.gBubble);
         this.tutctrl = new FlxText(156 - 20 - 12,100 - 15 + 2,50,"sp").setFormat(null,16,0,"center");
         this.gtut.add(this.tutmsg1);
         this.gtut.add(this.tutmsg2);
         this.gtut.add(this.tutbub);
         this.gtut.add(this.tutctrl);
         this.tmpfloor = new FlxSprite(0,163,Core.gDot);
         this.tmpfloor.setOriginToCorner();
         this.tmpfloor.scale.x = 350;
         this.ggame.add(this.para[0]);
         this.ggame.add(this.para[1]);
         this.ggame.add(this.para[2]);
         this.ggame.add(this.para[3]);
         this.ggame.add(Core.gen);
         this.ggame.add(this.ggood);
         this.ggame.add(this.eanim);
         this.ggame.add(this.girl);
         this.ggame.add(this.para[4]);
         this.ggame.add(this.girl.atkhud);
         this.ggame.add(this.girl.hpbar);
         this.ggame.add(this.gtut);
         this.ggame.add(this.etop);
         this.ggame.add(this.ebot);
      }
      
      protected function eAnimFix(param1:String, param2:uint, param3:uint) : void
      {
         this.ecuranim = param1;
      }
      
      protected function ResetGame() : void
      {
         var _loc1_:uint = 0;
         Parallax.RevertFrames = -1;
         this.girl.Reset();
         this.dead = false;
         _loc1_ = 0;
         while(_loc1_ < this.para.length)
         {
            this.para[_loc1_].Reset();
            _loc1_++;
         }
         Core.gen.Reset();
         this.mhouse.play(this.hanim = "main");
         this.mhouse.color = 16777215;
         this.para[0].visible = this.para[1].visible = this.para[2].visible = this.para[3].visible = this.para[4].visible = true;
         Core.gen.visible = true;
         this.gtut.visible = Core.TutorialON;
         this.tutbub.alpha = this.tutctrl.alpha = 0;
         this.tstep = this.tix = this.tdelay = 0;
         this.ecuranim = null;
         this.eanim.frame = 0;
         this.eanim.visible = false;
         this.etop.visible = this.ebot.visible = false;
         this.ggood.visible = false;
         this.edelay = 0;
         this.etop.y = -30;
         this.ebot.y = 180;
         this.erainbow.visible = false;
         this.etext.y = 121;
         this.etext.frame = 0;
         this.elstar.frame = this.erstar.frame = this.ef[0].frame = this.ef[1].frame = this.ef[2].frame = 0;
         this.epcloud.visible = this.ewcloud.visible = false;
      }
      
      protected function Spend(param1:uint, param2:uint) : void
      {
         var _loc3_:uint = 0;
         Core.Coins -= Core.Costs[param1][param2];
         this._updateubank();
         ++Core.Upgrades[param1];
         if(!Core.Medals[4] && param1 == 4)
         {
            Core.AwardMedal(4);
         }
         if(!Core.Medals[5])
         {
            _loc3_ = 0;
            param1 = 0;
            while(param1 < Core.Upgrades.length)
            {
               _loc3_ += Core.Upgrades[param1];
               param1++;
            }
            if(Core._m[5] <= _loc3_)
            {
               Core.AwardMedal(5);
            }
         }
         this.modified = true;
      }
      
      protected function _updateubank() : void
      {
         this.ubank.text = Core.Coins.toString();
         this.ubank.setFormat(null,16,16777215,"left",0,0,true);
         this.ucoinbank.ox = 15 + this.ubank.width;
      }
      
      protected function PauseGame() : void
      {
         FlxG.stage.dispatchEvent(new Event(Event.DEACTIVATE));
      }
      
      override public function update() : void
      {
         var _loc1_:uint = 0;
         var _loc3_:int = 0;
         var _loc4_:Boolean = false;
         var _loc5_:uint = 0;
         if(FlxG.keys.justPressed("P"))
         {
            this.PauseGame();
            return;
         }
         var _loc2_:Boolean = FlxG.mouse.justPressed();
         FlxG.mouse.getScreenPosition(null,this.mpos);
         if(this.submittoweb && Core.ngInit >= 3)
         {
            this.submittoweb = false;
            Core.NGReport();
         }
         if(Core.GameState == 0)
         {
            if(this.mpos.x >= this.msrect.x && this.mpos.x < this.msrect.right && this.mpos.y >= this.msrect.y && this.mpos.y < this.msrect.bottom)
            {
               if(_loc2_)
               {
                  this.Start();
               }
               else
               {
                  this.mstart.frame = 11;
                  this.mml.frame = this.mmr.frame = 1;
               }
            }
            else
            {
               --this.sflash;
               if(this.sflash <= 0)
               {
                  this.sflash = 60;
                  this.mstart.play("shine",true);
               }
               else if(this.mstart.frame >= 11)
               {
                  this.mstart.frame = 0;
               }
               this.mml.frame = this.mmr.frame = 0;
            }
            this.mmr.y = 165 - this.mml.y;
         }
         else if(Core.GameState < 10)
         {
            this.mstart.x = this.mml.x + 8;
            this.mmr.x = this.mml.x + 69;
            this.mmr.y = 165 - this.mml.y;
            if(!this.garr[Core.GameState - 1].visible)
            {
               this.garr[Core.GameState - 1].visible = true;
            }
            if(Core.GameState == 3)
            {
               _loc3_ = FlxG.stage.quality == "LOW" ? 1 : (FlxG.stage.quality == "MEDIUM" ? 2 : 3);
               if(_loc3_ != Core.Quality)
               {
                  this.ChangeQuality(_loc3_);
               }
               this.ChangeMute();
               if(this.ctrlid > 0 && (_loc3_ = Core.GetValidSetKey()) > 0)
               {
                  if(this.ctrlid == 1)
                  {
                     Core.SetJumpKey(_loc3_);
                  }
                  else
                  {
                     Core.SetAtkKey(_loc3_);
                  }
                  this.ChangeControl();
                  this.modified = true;
               }
            }
         }
         else if(Core.TutorialON)
         {
            this.mstart.x = this.mml.x + 8;
            this.mmr.x = this.mml.x + 69;
            this.mmr.y = 165 - this.mml.y;
            this.tutmsg1.x = this.tutmsg2.x = this.girl.girl.x + 29;
            this.tutctrl.x = (this.tutbub.x = this.girl.girl.x - 20) - 12;
            this.tutctrl.y = (this.tutbub.y = this.girl.girl.y - 15) + 2;
            if(this.tix != 0)
            {
               if(!TweenMax.isTweening(this.tutmsg1) && !TweenMax.isTweening(this.tutmsg2))
               {
                  this.tutmsg2.y = this.tutmsg1.y;
                  this.tutmsg2.alpha = 1;
                  this.tutmsg2.text = this.tutmsg1.text;
                  TweenMax.to(this.tutmsg2,0.5,{
                     "y":this.tutmsg2.y - 20,
                     "autoAlpha":0,
                     "ease":Linear.easeNone
                  });
                  if(this.tix < Core.TutTxt[this.tstep].length)
                  {
                     this.tutmsg1.y = 138;
                     this.tutmsg1.alpha = 0;
                     this.tutmsg1.text = Core.TutTxt[this.tstep][this.tix++];
                     TweenMax.to(this.tutmsg1,0.5,{
                        "y":this.tutmsg1.y - 20,
                        "alpha":1,
                        "ease":Linear.easeNone
                     });
                     TweenMax.to(this.tutmsg1,3,{
                        "delay":0.5,
                        "y":this.tutmsg1.y - 25,
                        "ease":Linear.easeNone
                     });
                  }
                  else
                  {
                     this.tix = this.tdelay = 0;
                     ++this.tstep;
                     this.tutmsg1.alpha = 0;
                  }
               }
            }
            else if(this.tstep >= Core.TutTxt.length)
            {
               this.gtut.visible = Core.TutorialON = false;
            }
            else
            {
               _loc4_ = false;
               ++this.tdelay;
               if(this.tstep == 0)
               {
                  _loc4_ = this.tdelay > 30;
               }
               else if(this.tstep == 1)
               {
                  if(this.tdelay == 1)
                  {
                     this.tutctrl.text = Core.iJump == 32 ? "sp" : FlxG.keys.strAtIx(Core.iJump,true);
                     TweenMax.allTo([this.tutbub,this.tutctrl],0.5,{"alpha":1});
                  }
                  else if(this.tdelay == 180)
                  {
                     Core.gen.NewJ.Create(350,0);
                     Core.gen.NewJ.Create(550,0);
                     Core.gen.NewJ.Create(650,0);
                     Core.gen.NewJ.Create(1050,3);
                  }
                  _loc4_ = this.tdelay > 400;
               }
               else
               {
                  if(this.tdelay == 1)
                  {
                     this.tutctrl.text = Core.iAtk == 32 ? "sp" : FlxG.keys.strAtIx(Core.iAtk,true);
                     TweenMax.allTo([this.tutbub,this.tutctrl],0.5,{"alpha":1});
                  }
                  else if(this.tdelay == 60)
                  {
                     Core.gen.NewE.Create(350,0);
                  }
                  else if(this.tdelay == 90)
                  {
                     this.tdelay = 0;
                  }
                  _loc4_ = this.girl.vfox >= 2 && this.tdelay == 59;
               }
               if(_loc4_)
               {
                  this.tutmsg1.y = 138;
                  this.tutmsg1.alpha = 0;
                  this.tutmsg1.text = Core.TutTxt[this.tstep][this.tix++];
                  TweenMax.to(this.tutmsg1,0.5,{
                     "y":this.tutmsg1.y - 20,
                     "alpha":1,
                     "ease":Linear.easeNone
                  });
                  TweenMax.to(this.tutmsg1,3,{
                     "delay":0.5,
                     "y":this.tutmsg1.y - 25,
                     "ease":Linear.easeNone
                  });
                  TweenMax.allTo([this.tutbub,this.tutctrl],0.5,{"alpha":0});
               }
            }
         }
         else if(Core.GameState == 10)
         {
            this.mstart.x = this.mml.x + 8;
            this.mmr.x = this.mml.x + 69;
            this.mmr.y = 165 - this.mml.y;
            if(this.girl.girl.x <= 60)
            {
               if(!this.dead)
               {
                  this.girl.girl.visible = this.girl.ears.visible = this.girl.sword.visible = false;
                  if(Core._m[6] <= ++Core.totalDeaths)
                  {
                     Core.AwardMedal(6);
                  }
                  if(!Core.Medals[9] && this.girl.mushonly)
                  {
                     Core.AwardMedal(9);
                  }
                  if(!Core.WonGame)
                  {
                     _loc5_ = 0;
                     _loc1_ = 0;
                     while(_loc1_ < Core.Medals.length)
                     {
                        if(Core.Medals[_loc1_])
                        {
                           _loc5_++;
                        }
                        _loc1_++;
                     }
                     Core.WonGame = _loc5_ >= Core._m[17];
                  }
                  if(Core.WonGame)
                  {
                     this.girl.death.play("raise");
                     TweenMax.to(this.girl.death,1.5,{
                        "x":77,
                        "y":57,
                        "ease":Quad.easeOut
                     });
                  }
                  else
                  {
                     this.girl.death.play("kill");
                  }
                  TweenMax.to(this.girl.death,1.5,{
                     "x":77,
                     "y":57,
                     "ease":Quad.easeOut
                  });
                  Core.gen.alpha = 0;
                  Parallax.RevertFrames = 60;
                  Core.GameState = 11;
                  this.etop.visible = this.ebot.visible = true;
                  TweenMax.to(this.etop,2,{
                     "y":-15,
                     "ease":Quad.easeOut
                  });
                  TweenMax.to(this.ebot,2,{
                     "y":165,
                     "ease":Quad.easeOut
                  });
                  FlxG.music.fadeOut(1);
               }
               Core.Play(3);
               this.dead = true;
            }
            else
            {
               this.vdist += Core.Speed;
               if(!Core.Medals[0] && Core._m[0] <= this.vdist / 60)
               {
                  Core.AwardMedal(0);
               }
               if(!Core.Medals[1] && Core._m[1] <= this.vdist / 60 + Core.totalDist)
               {
                  Core.AwardMedal(1);
               }
               if(!Core.Medals[2] && Core._m[2] <= this.vdist / 60)
               {
                  Core.AwardMedal(2);
               }
               if(!Core.Medals[7] && Core.firstDist > 0 && 2 * Core.firstDist <= this.vdist / 60)
               {
                  Core.AwardMedal(7);
               }
               if(!Core.Medals[12] && Core._m[12] <= this.girl.vfox + Core.totalFox)
               {
                  Core.AwardMedal(12);
               }
               if(!Core.Medals[13] && Core._m[13] <= this.girl.vwolf + Core.totalWolf)
               {
                  Core.AwardMedal(13);
               }
               if(!Core.Medals[14] && Core._m[14] <= this.girl.vbear + Core.totalBear)
               {
                  Core.AwardMedal(14);
               }
               if(!Core.Medals[18] && Core._m[18] <= this.girl.Coins)
               {
                  Core.AwardMedal(18);
               }
               if(!Core.Medals[19] && Core._m[19] <= this.girl.Coins + Core.Coins)
               {
                  Core.AwardMedal(19);
               }
               if(!Core.Medals[20] && Core._m[20] <= this.girl.Coins)
               {
                  Core.AwardMedal(20);
               }
               if(!Core.Medals[23] && Core._m[23] >= this.girl.girl.y)
               {
                  Core.AwardMedal(23);
               }
               if(!Core.Medals[24] && Core._m[24] <= this.girl.ctime / 30)
               {
                  Core.AwardMedal(24);
               }
               if(!Core.Medals[25] && Core._m[25] <= this.girl.ctime / 30)
               {
                  Core.AwardMedal(25);
               }
               if(!Core.Medals[26] && Core._m[26] <= this.girl.ctime / 30)
               {
                  Core.AwardMedal(26);
               }
            }
         }
         else if(Core.GameState == 11)
         {
            if(!Core.WonGame)
            {
               ++this.edelay;
               if(this.edelay == 56)
               {
                  FlxG.fade(4278190080,0.1,null,true);
               }
               if(this.edelay == 90)
               {
                  this.Results();
               }
               if(Parallax.RevertFrames > 0)
               {
                  --Parallax.RevertFrames;
               }
            }
            else if(Parallax.RevertFrames > 0)
            {
               if(0 == --Parallax.RevertFrames)
               {
                  this.girl.death.play("win");
                  TweenMax.delayedCall(1,Core.Play,[5]);
                  Core.gen.visible = false;
                  this.eanim.visible = true;
                  this.eanim.play("part1");
               }
            }
            else if(this.ecuranim != null)
            {
               if(this.eanim.finished)
               {
                  if(this.ecuranim.charAt(4) == "1")
                  {
                     this.eanim.play("part2");
                  }
                  else
                  {
                     this.edelay = 1;
                     this.ecuranim = null;
                     this.eanim.visible = false;
                     this.ggood.visible = true;
                     this.erainbow.play("go");
                     this.erainbow.visible = true;
                     this.epcloud.x = -5;
                     this.ewcloud.x = -14;
                     this.epcloud.visible = this.ewcloud.visible = true;
                     FlxG.playMusic(Core.music[0],1,2);
                  }
               }
            }
            else
            {
               ++this.edelay;
               if(this.edelay % 2 == 1)
               {
                  --this.ewcloud.x;
               }
               if(this.edelay % 4 == 1)
               {
                  --this.epcloud.x;
               }
               if(this.edelay < 40)
               {
                  if(this.edelay >= 20 && this.edelay < 20 + this._eytxt.length)
                  {
                     this.etext.y = this._eytxt[this.edelay - 20];
                  }
                  if(this.edelay == 11)
                  {
                     this.ef[0].x = 250;
                     this.ef[0].y = 34;
                     this.ef[0].play("go");
                  }
                  if(this.edelay == 13)
                  {
                     this.ef[1].x = 55;
                     this.ef[1].y = 35;
                     this.ef[1].play("go");
                  }
                  if(this.edelay == 15)
                  {
                     this.ef[2].x = 146;
                     this.ef[2].y = 59;
                     this.ef[2].play("go");
                  }
                  if(this.edelay == 25)
                  {
                     this.ef[1].play("go");
                  }
                  if(this.edelay == 27)
                  {
                     this.elstar.play("go");
                     this.erstar.play("go");
                     this.ef[2].y = 84;
                     this.ef[2].play("go");
                  }
                  if(this.edelay == 29)
                  {
                     this.ef[0].play("go");
                  }
                  if(this.edelay == 37)
                  {
                     this.ef[2].x = 23;
                     this.ef[2].y = 85;
                     this.ef[2].play("go");
                  }
                  if(this.edelay == 39)
                  {
                     this.elstar.play("loop");
                     this.erstar.play("loop");
                  }
               }
               else
               {
                  if(this.edelay == 45)
                  {
                     this.ef[0].x = 253;
                     this.ef[0].y = 35;
                     this.ef[0].play("go");
                  }
                  if(this.edelay == 49)
                  {
                     this.ef[1].play("go");
                  }
                  if(this.edelay == 55)
                  {
                     this.ef[2].x = 276;
                     this.ef[2].y = 78;
                     this.ef[2].play("go");
                  }
                  if(this.edelay == 61)
                  {
                     this.ef[0].x = 142;
                     this.ef[0].y = 53;
                     this.ef[0].play("go");
                  }
                  if(this.edelay == 65)
                  {
                     this.etext.frame = 1;
                     this.ef[2].x = 304;
                     this.ef[2].y = 35;
                     this.ef[2].play("go");
                  }
                  if(this.edelay == 77)
                  {
                     this.ef[1].play("go");
                  }
                  if(this.edelay == 81)
                  {
                     this.ef[2].x = 200;
                     this.ef[2].y = 89;
                     this.ef[2].play("go");
                  }
                  if(this.edelay == 87)
                  {
                     this.ef[1].play("go");
                  }
                  if(this.edelay == 120)
                  {
                     FlxG.fade(4294967295,0.5,this.Results,true);
                  }
               }
            }
         }
         super.update();
      }
      
      protected function ChangeQuality(param1:uint, param2:Boolean = false) : void
      {
         if(!param2 && param1 == Core.Quality)
         {
            return;
         }
         this.oq1.Set(param1 >= 1);
         this.oq2.Set(param1 >= 2);
         this.oq3.Set(param1 >= 3);
         FlxG.stage.quality = this._qual[param1 - 1];
         Core.Quality = param1;
         this.otq.text = this._qword[param1 - 1];
         this.modified = true;
      }
      
      protected function ChangeMute(param1:uint = 0) : void
      {
         if(param1 == 1)
         {
            Core.ToggleMute();
         }
         if(param1 == 2 || this.omute.list != FlxG.mute)
         {
            this.omute.Set(FlxG.mute);
            this.otmute.text = FlxG.mute ? "Audio OFF" : "Audio ON";
         }
      }
      
      protected function ChangeRetro(param1:uint = 0) : void
      {
         this.oret.Set(Core.RetroON = !this.oret.list);
         this.otret.text = Core.RetroON ? "Retro Effect ON" : "Retro Effect OFF";
         this.mretro.visible = Core.RetroON;
         this.modified = true;
      }
      
      protected function ChangeTutorial(param1:uint = 0) : void
      {
         this.otut.Set(Core.TutorialON = !this.otut.list);
         this.ottut.text = "Tutorial " + (Core.TutorialON ? "ON" : "OFF");
         this.modified = true;
      }
      
      protected function ChangeErase(param1:uint = 0) : void
      {
         if(param1 == 0)
         {
            this.oera.Set(false);
         }
         else
         {
            this.oera.Set(!this.oera.list);
         }
         if(this.oera.list)
         {
            this.otera.text = "Really Erase?";
            this.oeyes.visible = this.oeno.visible = true;
         }
         else
         {
            this.otera.text = "Erase All Data";
            this.oeyes.visible = this.oeno.visible = false;
         }
      }
      
      protected function EraseData() : void
      {
         Core.LoadDefaults();
         Core.GameState = 0;
         FlxG.switchState(new EscapeState());
      }
      
      protected function ChangeControl(param1:uint = 0) : void
      {
         if(param1 >= 3)
         {
            Core.SetJumpKey(90);
            Core.SetAtkKey(88);
            this.modified = true;
            this.ojump.text = " Jump: " + (Core.iJump == 32 ? "sp" : FlxG.keys.strAtIx(Core.iJump,true));
            this.oatk.text = "Sword: " + (Core.iAtk == 32 ? "sp" : FlxG.keys.strAtIx(Core.iAtk,true));
         }
         else
         {
            this.ctrlid = param1;
            if(param1 == 0)
            {
               this.ojset.Set(false);
               this.ojset.visible = this.ojasn.visible = true;
               this.oaset.Set(false);
               this.oaset.visible = this.oaasn.visible = this.odef.visible = true;
               this.otdef.text = "Restore Defaults";
               this.ojump.text = " Jump: " + (Core.iJump == 32 ? "sp" : FlxG.keys.strAtIx(Core.iJump,true));
               this.oatk.text = "Sword: " + (Core.iAtk == 32 ? "sp" : FlxG.keys.strAtIx(Core.iAtk,true));
            }
            else if(param1 == 1)
            {
               this.ojset.Set(true);
               this.otdef.text = "Press Any Key";
               this.oaset.visible = this.oaasn.visible = this.odef.visible = false;
            }
            else if(param1 == 2)
            {
               this.oaset.Set(true);
               this.otdef.text = "Press Any Key";
               this.ojset.visible = this.ojasn.visible = this.odef.visible = false;
            }
         }
      }
      
      protected function ChangePage(param1:uint, param2:Boolean = true) : void
      {
         if(param1 == 1 && this.m1pg.list || param1 == 2 && this.m2pg.list || param1 == 3 && this.m3pg.list)
         {
            return;
         }
         this.m1pg.Set(param1 == 1);
         this.m2pg.Set(param1 == 2);
         this.m3pg.Set(param1 == 3);
         if(param2)
         {
            TweenMax.to(TooltipBtn,0.5,{"OY":160 * (param1 - 1)});
         }
         else
         {
            TooltipBtn.OY = 160 * (param1 - 1);
         }
      }
      
      protected function OpenMedals() : void
      {
         this.mmedal.frame = 0;
         Core.GameState = 1;
         TweenMax.to(this.mmedal,0.5,{
            "y":3,
            "ease":Quad.easeOut
         });
         TweenMax.allTo([this.mml,this.mup,this.mopt,this.mcred],0.3,{
            "x":350,
            "ease":Quad.easeOut
         },0.0666);
         this.StripeIn();
      }
      
      protected function OpenUpgrades() : void
      {
         this.mup.frame = 0;
         Core.GameState = 2;
         this._updateubank();
         TweenMax.to(this.mup,0.5,{
            "y":3,
            "ease":Quad.easeOut
         });
         TweenMax.allTo([this.mml,this.mmedal,this.mopt,this.mcred],0.3,{
            "x":350,
            "ease":Quad.easeOut
         },0.0666);
         this.changeHouse("upgrade");
         this.StripeIn();
      }
      
      protected function OpenOptions() : void
      {
         this.mopt.frame = 0;
         Core.GameState = 3;
         if(this.otut.list != Core.TutorialON)
         {
            this.ChangeTutorial();
         }
         this.ChangeErase();
         if(this.ctrlid > 0)
         {
            this.ChangeControl();
         }
         TweenMax.to(this.mopt,0.5,{
            "y":3,
            "ease":Quad.easeOut
         });
         TweenMax.allTo([this.mml,this.mmedal,this.mup,this.mcred],0.3,{
            "x":350,
            "ease":Quad.easeOut
         },0.0666);
         this.StripeIn();
      }
      
      protected function OpenCredits() : void
      {
         this.mcred.frame = 0;
         Core.GameState = 4;
         TweenMax.to(this.mcred,0.5,{
            "y":3,
            "ease":Quad.easeOut
         });
         TweenMax.allTo([this.mml,this.mmedal,this.mup,this.mopt],0.3,{
            "x":350,
            "ease":Quad.easeOut
         },0.0666);
         this.StripeIn();
      }
      
      protected function StripeIn() : void
      {
         this.mstripe.y = -250;
         this.mstripe.visible = true;
         TweenMax.to(this.mtitle,0.5,{
            "y":-60,
            "ease":Quad.easeOut
         });
         TweenMax.to(this.mstripe,0.5,{
            "y":0,
            "ease":Quad.easeOut
         });
         this.mback.visible = true;
         this.modified = false;
      }
      
      protected function StripeOut(param1:uint = 0, param2:Number = 0.5) : void
      {
         if(Core.GameState >= 10 || Core.GameState == 0)
         {
            return;
         }
         if(Core.GameState == 5)
         {
            Core.closeScores();
         }
         if(this.modified)
         {
            this.modified = false;
            Core.Save();
            if(Core.GameState == 2)
            {
               this.submittoweb = true;
            }
         }
         if(this.ctrlid > 0)
         {
            this.ChangeControl(this.ctrlid = 0);
         }
         this.mstripe.y = 0;
         TweenMax.to(this.mstripe,param2,{
            "y":-250,
            "ease":Quad.easeOut
         });
         if(param1 != 1)
         {
            TweenMax.to(this.mup,param2,{
               "x":232,
               "y":124,
               "ease":Quad.easeOut
            });
         }
         if(param1 == 0)
         {
            TweenMax.to(this.mtitle,param2,{
               "y":6,
               "ease":Quad.easeOut
            });
            TweenMax.to(this.mmedal,param2,{
               "x":241,
               "y":109,
               "ease":Quad.easeOut
            });
            TweenMax.to(this.mopt,param2,{
               "x":238,
               "y":139,
               "ease":Quad.easeOut
            });
            TweenMax.to(this.mcred,param2,{
               "x":240,
               "y":154,
               "ease":Quad.easeOut
            });
            TweenMax.to(this.mml,param2,{
               "x":231,
               "ease":Quad.easeOut
            });
            if(Core.GameState == 1)
            {
               this.ChangePage(1,false);
            }
            TweenMax.to(TooltipBtn,param2,{
               "OY":0,
               "ease":Quad.easeOut
            });
         }
         if(param1 != 2)
         {
            this.changeHouse(Core.WonGame ? "dream" : "main");
         }
         TweenMax.delayedCall(param2 + 0.01,this._delayStripeOut,[param1 == 1]);
      }
      
      protected function _delayStripeOut(param1:Boolean = false) : void
      {
         this.mstripe.visible = false;
         this.mback.visible = false;
         this.gresults.visible = false;
         if(param1)
         {
            return;
         }
         this.gupgrades.visible = false;
         this.gmedals.visible = false;
         this.goptions.visible = false;
         this.gcredits.visible = false;
         Core.GameState = 0;
      }
      
      protected function changeHouse(param1:String) : void
      {
         if(this.hanim != param1)
         {
            TweenMax.to(this.mhouse,0.3,{
               "hexColors":{"color":0},
               "ease":Linear.easeNone
            });
            TweenMax.delayedCall(0.3,this._delayHouse,[param1]);
         }
      }
      
      protected function _delayHouse(param1:String) : void
      {
         this.mhouse.play(this.hanim = param1);
         TweenMax.to(this.mhouse,0.3,{
            "hexColors":{"color":16777215},
            "ease":Linear.easeNone
         });
      }
      
      protected function FastStart() : void
      {
         this.StripeOut(1);
         this._prepStart();
         TweenMax.delayedCall(0.51,this._setStart);
      }
      
      protected function FastUpgrades() : void
      {
         this.StripeOut(2,0.1);
         TweenMax.delayedCall(0.11,this.OpenUpgrades);
      }
      
      protected function Start() : void
      {
         this._prepStart();
         this._setStart();
      }
      
      protected function _setStart() : void
      {
         Core.GameState = 10;
      }
      
      protected function _prepStart() : void
      {
         this.ResetGame();
         members[1] = this.ggame;
         this.mbkg.visible = this.mfrg.visible = false;
         this.mstart.frame = 12;
         this.mml.frame = this.mmr.frame = 2;
         TweenMax.to(this.mhouse,0.5,{
            "x":this.mhouse.x - 224,
            "alpha":0,
            "ease":Linear.easeNone
         });
         TweenMax.to(this.mlfog,1,{
            "x":this.mlfog.x - 100,
            "y":this.mlfog.y + 50,
            "ease":Linear.easeNone
         });
         TweenMax.to(this.mrfog,1,{
            "x":this.mrfog.x + 150,
            "y":this.mrfog.y + 90,
            "ease":Linear.easeNone
         });
         TweenMax.to(this.mtitle,0.5,{
            "y":-60,
            "ease":Linear.easeNone
         });
         TweenMax.allTo([this.mml,this.mmedal,this.mup,this.mopt,this.mcred],0.3,{
            "x":350,
            "ease":Quad.easeOut
         },0.1);
         TweenMax.delayedCall(1.01,this._delayStart);
         this.vdist = 0;
         FlxG.music.fadeOut(1);
         TweenMax.delayedCall(1,FlxG.playMusic,[Core.music[1]]);
      }
      
      protected function _delayStart() : void
      {
         members[2] = null;
         this.mhouse.x = 0;
         this.mhouse.alpha = 1;
         this.mlfog.x = 0;
         this.mlfog.y = 134;
         this.mrfog.x = 165;
         this.mrfog.y = 90;
         this.mml.frame = this.mstart.frame = this.mmr.frame = 0;
      }
      
      protected function _posResEn(param1:uint, param2:uint) : void
      {
         var _loc3_:Number = NaN;
         switch(param2)
         {
            case 0:
               _loc3_ = 12;
               break;
            case 1:
               _loc3_ = 33;
               break;
            case 2:
               _loc3_ = 54;
               break;
            case 3:
               _loc3_ = 71;
               break;
            case 4:
               _loc3_ = 97;
         }
         switch(param1)
         {
            case 0:
               this.rsfox.ox = _loc3_;
               this.rfox.ox = _loc3_ + 15;
               this.rsfox.visible = this.rfox.visible = true;
               break;
            case 1:
               this.rswolf.ox = _loc3_;
               this.rwolf.ox = _loc3_ + 15;
               this.rswolf.visible = this.rwolf.visible = true;
               break;
            case 2:
               this.rsbear.ox = _loc3_;
               this.rbear.ox = _loc3_ + 13;
               this.rsbear.visible = this.rbear.visible = true;
         }
      }
      
      protected function Results() : void
      {
         var _loc3_:String = null;
         var _loc7_:uint = 0;
         FlxG.unfade();
         FlxG.flash(Core.WonGame ? uint(4294967295) : uint(4278190080),0.2,null,true);
         Core.GameState = 5;
         members[1] = null;
         members[2] = this.gmenu;
         this.mbkg.visible = this.mfrg.visible = true;
         this.mhouse.play(this.hanim = Core.WonGame ? "dream" : "results");
         this.mstripe.y = 0;
         this.mstripe.visible = true;
         var _loc1_:uint = this.vdist / 60;
         var _loc2_:uint = this.girl.vtime / 30;
         if(Core.firstDist <= 0)
         {
            Core.firstDist = _loc1_;
         }
         Core.totalDist += _loc1_;
         Core.totalFox += this.girl.vfox;
         Core.totalWolf += this.girl.vwolf;
         Core.totalBear += this.girl.vbear;
         Core.totalObs += this.girl.jObstacle;
         Core.totalMush += this.girl.jMushroom;
         Core.totalFires += this.girl.jFire;
         this.rdist.text = _loc1_.toString() + "m";
         this.rtime.text = _loc2_.toString() + "s flawless";
         if(_loc1_ > Core.vDist)
         {
            Core.vDist = _loc1_;
            this.rbest1.text = "NEW!";
            this.rdist.setFormat(null,16,16052955);
         }
         else
         {
            this.rbest1.text = "BEST " + Core.vDist + "m";
            this.rdist.setFormat(null,8,16052955);
         }
         if(_loc2_ > Core.vTime)
         {
            Core.vTime = _loc2_;
            this.rbest2.text = "NEW TIME!";
         }
         else
         {
            this.rbest2.text = "BEST " + Core.vTime + "s";
         }
         this.rfox.text = (_loc3_ = this.girl.vfox.toString()).length == 1 ? "0" + _loc3_ : _loc3_;
         this.rwolf.text = (_loc3_ = this.girl.vwolf.toString()).length == 1 ? "0" + _loc3_ : _loc3_;
         this.rbear.text = (_loc3_ = this.girl.vbear.toString()).length == 1 ? "0" + _loc3_ : _loc3_;
         var _loc4_:Boolean = this.girl.vbear > 0;
         var _loc5_:Boolean = this.girl.vwolf > 0;
         var _loc6_:Boolean = this.girl.vfox > 0 || !_loc5_ && !_loc4_;
         this.rfox.visible = this.rsfox.visible = this.rwolf.visible = this.rswolf.visible = this.rbear.visible = this.rsbear.visible = false;
         if(_loc6_)
         {
            if(_loc5_)
            {
               if(_loc4_)
               {
                  this._posResEn(0,0);
                  this._posResEn(1,2);
                  this._posResEn(2,4);
               }
               else
               {
                  this._posResEn(0,1);
                  this._posResEn(1,3);
               }
            }
            else if(_loc4_)
            {
               this._posResEn(0,1);
               this._posResEn(2,3);
            }
            else
            {
               this._posResEn(0,2);
            }
         }
         else if(_loc5_)
         {
            if(_loc4_)
            {
               this._posResEn(1,1);
               this._posResEn(2,3);
            }
            else
            {
               this._posResEn(1,2);
            }
         }
         else
         {
            this._posResEn(2,2);
         }
         this.rcadd.text = "+" + this.girl.Coins.toString();
         Core.Coins += this.girl.Coins;
         var _loc8_:uint = 0;
         _loc3_ = Core.Coins.toString();
         _loc7_ = 0;
         while(_loc7_ < _loc3_.length)
         {
            _loc8_ += _loc3_.charAt(_loc7_) != "1" ? 6 : 4;
            _loc7_++;
         }
         this.rbank.text = _loc3_;
         this.rlcoin.ox = 71 - 23 - _loc8_;
         this.rcoin.ox = 69 + _loc8_;
         this.ryouwoke.frame = Core.WonGame ? 1 : 0;
         if(!Core.Medals[17] && Core.WonGame)
         {
            Core.AwardMedal(17);
         }
         Core.Save();
         this.submittoweb = true;
         if(!Core.WonGame)
         {
            FlxG.playMusic(Core.music[0],1,2);
         }
      }
      
      override public function draw() : void
      {
         FlxG.camera.fill(Core.WonGame && this.edelay > 0 ? uint(4291809220) : uint(4289506470),false);
         super.draw();
      }
   }
}

