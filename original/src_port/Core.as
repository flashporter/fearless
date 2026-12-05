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
      
      public static var gDot:String = "/_assets/145_Core_gDot.png";
      
      public static var bMenu:String = "/_assets/152_Core_bMenu.png";
      
      public static var bResults:String = "/_assets/136_Core_bResults.png";
      
      public static var gGirl:String = "/_assets/126_Core_gGirl.png";
      
      public static var gGirlEars:String = "/_assets/141_Core_gGirlEars.png";
      
      public static var gGirlSword:String = "/_assets/128_Core_gGirlSword.png";
      
      public static var gGirlFight:String = "/_assets/157_Core_gGirlFight.png";
      
      public static var gHP:String = "/_assets/121_Core_gHP.png";
      
      public static var gJumpObj:String = "/_assets/143_Core_gJumpObj.png";
      
      public static var gEnemies:String = "/_assets/172_Core_gEnemies.png";
      
      public static var gDeath:String = "/_assets/137_Core_gDeath.png";
      
      public static var gCoins:String = "/_assets/138_Core_gCoins.png";
      
      public static var gBigSword:String = "/_assets/165_Core_gBigSword.png";
      
      public static var gBigCursor:String = "/_assets/150_Core_gBigCursor.png";
      
      public static var gBigRange:String = "/_assets/167_Core_gBigRange.png";
      
      public static var gBubble:String = "/_assets/159_Core_gBubble.png";
      
      public static var bf1:String = "/_assets/130_Core_bf1.png";
      
      public static var bf2:String = "/_assets/129_Core_bf2.png";
      
      public static var bf3:String = "/_assets/127_Core_bf3.png";
      
      public static var bf4:String = "/_assets/146_Core_bf4.png";
      
      public static var bf5:String = "/_assets/148_Core_bf5.png";
      
      public static var bRetro:String = "/_assets/158_Core_bRetro.png";
      
      public static var mBkg:String = "/_assets/166_Core_mBkg.png";
      
      public static var mFrg:String = "/_assets/117_Core_mFrg.png";
      
      public static var mHouse:String = "/_assets/124_Core_mHouse.png";
      
      public static var mFogL:String = "/_assets/171_Core_mFogL.png";
      
      public static var mFogR:String = "/_assets/156_Core_mFogR.png";
      
      public static var mTitle:String = "/_assets/168_Core_mTitle.png";
      
      public static var mStripe:String = "/_assets/139_Core_mStripe.png";
      
      public static var eAnim:String = "/_assets/149_Core_eAnim.png";
      
      public static var eField:String = "/_assets/116_Core_eField.png";
      
      public static var eRainbow:String = "/_assets/142_Core_eRainbow.png";
      
      public static var eSpark:String = "/_assets/173_Core_eSpark.png";
      
      public static var eStar:String = "/_assets/160_Core_eStar.png";
      
      public static var ecPink:String = "/_assets/123_Core_ecPink.png";
      
      public static var ecWhite:String = "/_assets/179_Core_ecWhite.png";
      
      public static var credMusic:String = "/_assets/163_Core_credMusic.png";
      
      public static var credWWW:String = "/_assets/118_Core_credWWW.png";
      
      public static var credFB:String = "/_assets/161_Core_credFB.png";
      
      public static var resRuler:String = "/_assets/154_Core_resRuler.png";
      
      public static var resClock:String = "/_assets/115_Core_resClock.png";
      
      public static var resMochi:String = "/_assets/164_Core_resMochi.png";
      
      public static var resFox:String = "/_assets/162_Core_resFox.png";
      
      public static var resWolf:String = "/_assets/174_Core_resWolf.png";
      
      public static var resBear:String = "/_assets/131_Core_resBear.png";
      
      public static var bMed1:String = "/_assets/132_Core_bMed1.png";
      
      public static var bMed2:String = "/_assets/135_Core_bMed2.png";
      
      public static var btnMute:String = "/_assets/147_Core_btnMute.png";
      
      public static var tMark:String = "/_assets/177_Core_tMark.png";
      
      public static var tStart:String = "/_assets/180_Core_tStart.png";
      
      public static var tMedals:String = "/_assets/151_Core_tMedals.png";
      
      public static var tUpBig:String = "/_assets/178_Core_tUpBig.png";
      
      public static var tOptions:String = "/_assets/134_Core_tOptions.png";
      
      public static var tCredits:String = "/_assets/119_Core_tCredits.png";
      
      public static var tTryAgain:String = "/_assets/125_Core_tTryAgain.png";
      
      public static var tUpgrades:String = "/_assets/120_Core_tUpgrades.png";
      
      public static var tBTM:String = "/_assets/122_Core_tBTM.png";
      
      public static var tBack:String = "/_assets/175_Core_tBack.png";
      
      public static var tYes:String = "/_assets/140_Core_tYes.png";
      
      public static var tNo:String = "/_assets/169_Core_tNo.png";
      
      public static var tAYS:String = "/_assets/144_Core_tAYS.png";
      
      public static var tYWU:String = "/_assets/153_Core_tYWU.png";
      
      public static var tTNIO:String = "/_assets/133_Core_tTNIO.png";
      
      public static var tGNST:String = "/_assets/176_Core_tGNST.png";
      
      public static var tAtk:String = "/_assets/170_Core_tAtk.png";
      
      public static var bPause:String = "/_assets/15.png";
      
      public static var gMedals:String = "/_assets/155_Core_gMedals.png";
      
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
      
      public static var musicMenu:String = "/_assets/113_Core_musicMenu_Core_musicMenu.mp3";
      
      public static var musicMain:String = "/_assets/25_Core_musicMain_Core_musicMain.mp3";
      
      private static var sfxMedal:String = "/_assets/26_Core_sfxMedal_Core_sfxMedal.mp3";
      
      private static var sfxHurt:String = "/_assets/78_Core_sfxHurt_Core_sfxHurt.mp3";
      
      private static var sfxSword:String = "/_assets/110_Core_sfxSword_Core_sfxSword.mp3";
      
      private static var sfxDeath:String = "/_assets/24_Core_sfxDeath_Core_sfxDeath.mp3";
      
      private static var sfxBurn:String = "/_assets/23_Core_sfxBurn_Core_sfxBurn.mp3";
      
      private static var sfxEndPop:String = "/_assets/76_Core_sfxEndPop_Core_sfxEndPop.mp3";
      
      private static var sfxCoin:String = "/_assets/77_Core_sfxCoin_Core_sfxCoin.mp3";
      
      private static var sfxJump1:String = "/_assets/111_Core_sfxJump1_Core_sfxJump1.mp3";
      
      private static var sfxJump2:String = "/_assets/112_Core_sfxJump2_Core_sfxJump2.mp3";
      
      private static var sfxJump3:String = "/_assets/75_Core_sfxJump3_Core_sfxJump3.mp3";
      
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
         /* TweenPlugin.activate([HexColorsAPlugin]); (GSAP plugin, no C equivalent) */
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

