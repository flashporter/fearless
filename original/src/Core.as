package
{
   import com.greensock.TweenMax;
   import com.greensock.plugins.*;
   import com.newgrounds.*;
   import com.newgrounds.components.*;
   import flash.events.Event;
   import org.flixel.*;
   
   public class Core extends FlxGame
   {
      
      public static var girl:Girl;
      
      public static var gen:Gen;
      
      public static var medhud:MedalHUD;
      
      public static var Tooltip:ToolTip;
      
      public static var Coins:uint;
      
      public static var Upgrades:Array;
      
      public static var Medals:Array;
      
      public static var TutorialON:Boolean;
      
      public static var vDist:uint;
      
      public static var vTime:uint;
      
      public static var totalDist:uint;
      
      public static var firstDist:uint;
      
      public static var totalDeaths:uint;
      
      public static var totalFox:uint;
      
      public static var totalWolf:uint;
      
      public static var totalBear:uint;
      
      public static var totalFires:uint;
      
      public static var totalMush:uint;
      
      public static var totalObs:uint;
      
      public static var WonGame:Boolean;
      
      public static var file:FlxSave;
      
      public static var music:Array;
      
      public static var sfx:Array;
      
      public static var I:Core;
      
      public static var MCscore:ScoreBrowser;
      
      public static var MCmedal:MedalPopup;
      
      public static var GameState:uint = 0;
      
      public static var gDot:Class = Core_gDot;
      
      public static var bMenu:Class = Core_bMenu;
      
      public static var bResults:Class = Core_bResults;
      
      public static var gGirl:Class = Core_gGirl;
      
      public static var gGirlEars:Class = Core_gGirlEars;
      
      public static var gGirlSword:Class = Core_gGirlSword;
      
      public static var gGirlFight:Class = Core_gGirlFight;
      
      public static var gHP:Class = Core_gHP;
      
      public static var gJumpObj:Class = Core_gJumpObj;
      
      public static var gEnemies:Class = Core_gEnemies;
      
      public static var gDeath:Class = Core_gDeath;
      
      public static var gCoins:Class = Core_gCoins;
      
      public static var gBigSword:Class = Core_gBigSword;
      
      public static var gBigCursor:Class = Core_gBigCursor;
      
      public static var gBigRange:Class = Core_gBigRange;
      
      public static var gBubble:Class = Core_gBubble;
      
      public static var bf1:Class = Core_bf1;
      
      public static var bf2:Class = Core_bf2;
      
      public static var bf3:Class = Core_bf3;
      
      public static var bf4:Class = Core_bf4;
      
      public static var bf5:Class = Core_bf5;
      
      public static var bRetro:Class = Core_bRetro;
      
      public static var mBkg:Class = Core_mBkg;
      
      public static var mFrg:Class = Core_mFrg;
      
      public static var mHouse:Class = Core_mHouse;
      
      public static var mFogL:Class = Core_mFogL;
      
      public static var mFogR:Class = Core_mFogR;
      
      public static var mTitle:Class = Core_mTitle;
      
      public static var mStripe:Class = Core_mStripe;
      
      public static var eAnim:Class = Core_eAnim;
      
      public static var eField:Class = Core_eField;
      
      public static var eRainbow:Class = Core_eRainbow;
      
      public static var eSpark:Class = Core_eSpark;
      
      public static var eStar:Class = Core_eStar;
      
      public static var ecPink:Class = Core_ecPink;
      
      public static var ecWhite:Class = Core_ecWhite;
      
      public static var credMusic:Class = Core_credMusic;
      
      public static var credWWW:Class = Core_credWWW;
      
      public static var credFB:Class = Core_credFB;
      
      public static var resRuler:Class = Core_resRuler;
      
      public static var resClock:Class = Core_resClock;
      
      public static var resMochi:Class = Core_resMochi;
      
      public static var resFox:Class = Core_resFox;
      
      public static var resWolf:Class = Core_resWolf;
      
      public static var resBear:Class = Core_resBear;
      
      public static var bMed1:Class = Core_bMed1;
      
      public static var bMed2:Class = Core_bMed2;
      
      public static var btnMute:Class = Core_btnMute;
      
      public static var tMark:Class = Core_tMark;
      
      public static var tStart:Class = Core_tStart;
      
      public static var tMedals:Class = Core_tMedals;
      
      public static var tUpBig:Class = Core_tUpBig;
      
      public static var tOptions:Class = Core_tOptions;
      
      public static var tCredits:Class = Core_tCredits;
      
      public static var tTryAgain:Class = Core_tTryAgain;
      
      public static var tUpgrades:Class = Core_tUpgrades;
      
      public static var tBTM:Class = Core_tBTM;
      
      public static var tBack:Class = Core_tBack;
      
      public static var tYes:Class = Core_tYes;
      
      public static var tNo:Class = Core_tNo;
      
      public static var tAYS:Class = Core_tAYS;
      
      public static var tYWU:Class = Core_tYWU;
      
      public static var tTNIO:Class = Core_tTNIO;
      
      public static var tGNST:Class = Core_tGNST;
      
      public static var tAtk:Class = Core_tAtk;
      
      public static var bPause:Class = Core_bPause;
      
      public static var gMedals:Class = Core_gMedals;
      
      public static const TutTxt:Array = [["Every night the same dream.","I am running in a forest.","Chased by death."],["The forest is unsettling.","It fights back against me.","Why is it so angry?"],["I must outrun death.","To break the cycle.","This is only a dream.","So I can get stronger."]];
      
      public static const MedNames:Array = ["Death Dodger","Recurring Nightmares","The Grass is Greener","The Hardest One","If You Can\'t Beat Em...","All of the Things","Traumatized","Fighting Back","Master of Suspense","Trouble with Truffles","Like a Badger Badger","Mushroom Cloud","Out Fox","Over the Moon","With her Bear Hands","How Could You?","You\'re NOT on Fire!","Sunshine","Collector","Hoarder","All of the Money","Pacifist","Friend to Nature","Squat Thrusts","Rhythm","Flow Ninja","Inception"];
      
      public static const MedTips:Array = ["run 100m far","run 666m total","run 500m far","win a medal","buy the fox ears","buy all upgrades","die 10 times","travel twice as far as your first run","recover from near death to full health","only take damage from mushrooms","jump over 100 mushrooms total","jump over 500 obstacles total","pop 20 foxes","pop 15 wolves","pop 10 bears","hurt an innocent bunny","safely run past 100 fires","beat the nightmare","get 15 dream coins in one run","get 300 dream coins in your bank","get 150 coins in one run","jump over an enemy","jump over every kind of animal","jump off the screen","run 20s flawlessly","run 60s flawlessly","run 120s flawlessly"];
      
      public static const _m:Array = [100,666,500,0,0,21,10,0,0.5,0,100,500,20,15,10,0,100,26,15,300,150,0,0,-14,20,60,120];
      
      public static const UpDesc:Array = [["recover health slowly","recover health faster","recover health faster","recover health faster","recover health faster"],["gain half a heart","gain half a heart","gain half a heart","gain half a heart","gain half a heart"],["jump higher","jump higher","double jump","jump higher","triple jump!"],["better sword aim","better sword aim","better sword aim","better sword aim","better sword aim"],["foxes won\'t attack you!"]];
      
      public static const Costs:Array = [[5,10,20,50,100],[5,10,20,50,100],[5,10,20,50,100],[5,10,20,50,100],[200]];
      
      private static const jct:Array = [1,1,1,2,2,3];
      
      private static const jht:Array = [-140,-160,-180,-180,-200,-200];
      
      private static const jrt:Array = [16 / 30 / 11,18 / 30 / 11,21 / 30 / 11,21 / 30 / 11,24 / 30 / 11,24 / 30 / 11];
      
      public static var Speed:Number = 4;
      
      public static var Quality:uint = 1;
      
      public static var RetroON:Boolean = true;
      
      public static var kJump:String = "Z";
      
      public static var kAtk:String = "X";
      
      public static var iJump:uint = 90;
      
      public static var iAtk:uint = 88;
      
      public static var musicMenu:Class = Core_musicMenu;
      
      public static var musicMain:Class = Core_musicMain;
      
      private static var sfxMedal:Class = Core_sfxMedal;
      
      private static var sfxHurt:Class = Core_sfxHurt;
      
      private static var sfxSword:Class = Core_sfxSword;
      
      private static var sfxDeath:Class = Core_sfxDeath;
      
      private static var sfxBurn:Class = Core_sfxBurn;
      
      private static var sfxEndPop:Class = Core_sfxEndPop;
      
      private static var sfxCoin:Class = Core_sfxCoin;
      
      private static var sfxJump1:Class = Core_sfxJump1;
      
      private static var sfxJump2:Class = Core_sfxJump2;
      
      private static var sfxJump3:Class = Core_sfxJump3;
      
      public static var ngInit:uint = 0;
      
      public function Core()
      {
         Init();
         I = this;
         super(350,180,EscapeState,2,30,30,true);
      }
      
      public static function Jumps() : Number
      {
         return jct[Upgrades[2]];
      }
      
      public static function JumpHt() : Number
      {
         return jht[Upgrades[2]];
      }
      
      public static function JumpRate() : Number
      {
         return jrt[Upgrades[2]];
      }
      
      public static function ToggleMute() : void
      {
         FlxG.mute = !FlxG.mute;
         if(FlxG.volumeHandler != null)
         {
            FlxG.volumeHandler(FlxG.mute ? 0 : FlxG.volume);
         }
      }
      
      public static function SetJumpKey(param1:uint, param2:Boolean = true) : void
      {
         if(param1 < 32 || param1 == iJump)
         {
            return;
         }
         if(param2 && param1 == iAtk)
         {
            SetAtkKey(iJump,false);
         }
         iJump = param1;
         kJump = FlxG.keys.strAtIx(param1);
      }
      
      public static function SetAtkKey(param1:uint, param2:Boolean = true) : void
      {
         if(param1 < 32 || param1 == iAtk)
         {
            return;
         }
         if(param2 && param1 == iJump)
         {
            SetJumpKey(iAtk,false);
         }
         iAtk = param1;
         kAtk = FlxG.keys.strAtIx(param1);
      }
      
      public static function GetValidSetKey() : int
      {
         var _loc1_:int = 0;
         var _loc2_:String = null;
         _loc1_ = 32;
         while(true)
         {
            _loc1_ = FlxG.keys.anyJust(_loc1_);
            if(_loc1_ <= 0)
            {
               break;
            }
            if(null != (_loc2_ = FlxG.keys.strAtIx(_loc1_,true)) && _loc2_.length == 1)
            {
               return _loc1_;
            }
            _loc1_++;
         }
         return -1;
      }
      
      public static function AwardMedal(param1:uint) : void
      {
         if(Medals[param1])
         {
            return;
         }
         Medals[param1] = true;
         medhud.Award(param1);
         if(!Medals[3])
         {
            AwardMedal(3);
         }
         if(param1 == 3)
         {
            TweenMax.delayedCall(0.5,Core.Play,[0]);
         }
         else
         {
            Core.Play(0);
         }
      }
      
      public static function LoadDefaults() : void
      {
         Coins = 0;
         Upgrades = [0,0,0,0,0];
         Medals = [false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false,false];
         vDist = vTime = 0;
         TutorialON = true;
         totalDist = firstDist = totalDeaths = totalFox = totalWolf = totalBear = 0;
         totalFires = totalMush = totalObs = 0;
         WonGame = false;
      }
      
      public static function Load() : void
      {
         Coins = file.data.Coins;
         Upgrades = file.data.Upgrades.slice();
         Medals = file.data.Medals.slice();
         vDist = file.data.vDist;
         vTime = file.data.vTime;
         totalDist = file.data.totalDist;
         firstDist = file.data.firstDist;
         totalDeaths = file.data.totalDeaths;
         totalFox = file.data.totalFox;
         totalWolf = file.data.totalWolf;
         totalBear = file.data.totalBear;
         totalFires = file.data.totalFires;
         totalMush = file.data.totalMush;
         totalObs = file.data.totalObs;
         WonGame = file.data.WonGame;
         Quality = file.data.Options[0];
         RetroON = file.data.Options[1];
         iJump = file.data.Options[2];
         iAtk = file.data.Options[3];
         TutorialON = file.data.Options[4];
      }
      
      public static function Save() : void
      {
         file.data.Coins = Coins;
         file.data.Upgrades = Upgrades.slice();
         file.data.Medals = Medals.slice();
         file.data.vDist = vDist;
         file.data.vTime = vTime;
         file.data.totalDist = totalDist;
         file.data.firstDist = firstDist;
         file.data.totalDeaths = totalDeaths;
         file.data.totalFox = totalFox;
         file.data.totalWolf = totalWolf;
         file.data.totalBear = totalBear;
         file.data.totalFires = totalFires;
         file.data.totalMush = totalMush;
         file.data.totalObs = totalObs;
         file.data.WonGame = WonGame;
         file.data.Options = [Quality,RetroON,iJump,iAtk,TutorialON];
         file.flush();
      }
      
      public static function Play(param1:uint, param2:Boolean = true) : void
      {
         sfx[param1].play(param2);
      }
      
      public static function Init() : void
      {
         TweenPlugin.activate([HexColorsAPlugin]);
         music = [musicMenu,musicMain];
         file = new FlxSave();
         if(!file.bind("ab_fearless_save") || file.data.Medals == undefined)
         {
            LoadDefaults();
         }
         else
         {
            Load();
         }
      }
      
      public static function poststateload() : void
      {
         var _loc1_:uint = uint(Core.iJump);
         var _loc2_:uint = uint(Core.iAtk);
         Core.iJump = 90;
         Core.iAtk = 88;
         Core.SetJumpKey(_loc1_);
         Core.SetAtkKey(_loc2_);
         sfx = [FlxG.loadSound(sfxMedal),FlxG.loadSound(sfxHurt),FlxG.loadSound(sfxSword),FlxG.loadSound(sfxDeath),FlxG.loadSound(sfxBurn),FlxG.loadSound(sfxEndPop),FlxG.loadSound(sfxCoin),FlxG.loadSound(sfxJump1),FlxG.loadSound(sfxJump2),FlxG.loadSound(sfxJump3)];
         sfx[0].volume = 0.9;
         sfx[2].volume = 0.6;
         sfx[4].volume = 0.8;
         sfx[6].volume = 0.5;
         sfx[7].volume = sfx[8].volume = sfx[9].volume = 0.5;
      }
      
      public static function NGReport() : void
      {
         var _loc1_:uint = 0;
         var _loc2_:uint = 0;
         var _loc3_:uint = 0;
         if(Core.ngInit >= 3)
         {
            _loc2_ = 0;
            _loc3_ = 0;
            _loc1_ = 0;
            while(_loc1_ < Upgrades.length)
            {
               _loc2_ += Upgrades[_loc1_];
               _loc1_++;
            }
            _loc1_ = 0;
            while(_loc1_ < Medals.length)
            {
               if(Medals[_loc1_])
               {
                  _loc3_++;
               }
               _loc1_++;
            }
            API.postScore("Distance",vDist * 100);
            API.postScore("Flawless",vTime * 1000);
            if(totalFox >= 20)
            {
               API.unlockMedal("Out Fox");
            }
            if(_loc2_ >= 21)
            {
               API.unlockMedal("All of the Things");
            }
            if(vDist >= 500)
            {
               API.unlockMedal("The Grass is Greener");
            }
            if(WonGame)
            {
               API.unlockMedal("Sweet Dreams");
               if(Coins < 20)
               {
                  API.unlockMedal("Nightmare Game");
               }
            }
         }
      }
      
      public static function NGAPIInit() : void
      {
         if(ngInit > 0)
         {
            return;
         }
         ngInit = 1;
         API.addEventListener(APIEvent.API_CONNECTED,evNGConnected);
         API.connect(FlxG.stage,"36450:qhzs5kZW","sbUWKQ7FeDvqc4pCMld5H9R1n7dEnytX","1.5");
      }
      
      public static function evNGConnected(param1:APIEvent) : void
      {
         ngInit = param1.success ? 3 : 2;
      }
      
      public static function closeScores() : void
      {
         MCscore.visible = false;
      }
      
      public static function ScoreShowDist() : void
      {
         closeScores();
         MCscore.scoreBoardName = "Distance";
         MCscore.loadScores();
         MCscore.visible = true;
      }
      
      public static function ScoreShowTime() : void
      {
         closeScores();
         MCscore.scoreBoardName = "Flawless";
         MCscore.loadScores();
         MCscore.visible = true;
      }
      
      public static function totalms() : uint
      {
         return I._total;
      }
      
      override protected function create(param1:Event) : void
      {
         super.create(param1);
         NGAPIInit();
         MCscore = new ScoreBrowser();
         MCscore.period = ScoreBoard.ALL_TIME;
         MCscore.x = 51;
         MCscore.y = 6;
         MCscore.visible = false;
         FlxG.stage.addChild(MCscore);
      }
   }
}

