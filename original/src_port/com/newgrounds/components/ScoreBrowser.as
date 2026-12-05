package com.newgrounds.components
{
   import adobe.utils.*;
   import com.newgrounds.API;
   import com.newgrounds.APIEvent;
   import com.newgrounds.Logger;
   import com.newgrounds.Score;
   import com.newgrounds.ScoreBoard;
   import flash.accessibility.*;
   import flash.display.*;
   import flash.errors.*;
   import flash.events.*;
   import flash.external.*;
   import flash.filters.*;
   import flash.geom.*;
   import flash.media.*;
   import flash.net.*;
   import flash.printing.*;
   import flash.profiler.*;
   import flash.sampler.*;
   import flash.system.*;
   import flash.text.*;
   import flash.ui.*;
   import flash.utils.*;
   import flash.xml.*;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol74")]
   public dynamic class ScoreBrowser extends MovieClip
   {
      
      public var period:String;
      
      public var _listItems:Array;
      
      public var nextButton:SimpleButton;
      
      public var _numScores:uint;
      
      public var scoreClip:MovieClip;
      
      public var prevButton:SimpleButton;
      
      public var listBox:MovieClip;
      
      public var scoreContainer:MovieClip;
      
      public var _scoreBoard:ScoreBoard;
      
      public var title:String;
      
      public var pageText:TextField;
      
      public var scoreBoardName:String;
      
      public var score:Score;
      
      public var titleText:TextField;
      
      public var i:uint;
      
      public var reloadButton:SimpleButton;
      
      public var _loading:Boolean;
      
      public function ScoreBrowser()
      {
         super();
         addFrameScript(0,frame1,1,frame2,10,frame11,20,frame21,29,frame30);
      }
      
      internal function frame11() : *
      {
         i = 0;
         scoreClip = scoreContainer.score0;
         while(scoreClip)
         {
            score = _scoreBoard.scores[i] as Score;
            if(score)
            {
               if(scoreClip.rankText)
               {
                  scoreClip.rankText.text = score.rank.toString();
               }
               if(scoreClip.usernameText)
               {
                  scoreClip.usernameText.text = score.username;
               }
               if(scoreClip.scoreText)
               {
                  scoreClip.scoreText.text = score.score;
               }
               scoreClip.addEventListener(MouseEvent.CLICK,onScoreClick);
            }
            else
            {
               if(scoreClip.rankText)
               {
                  scoreClip.rankText.text = "";
               }
               if(scoreClip.usernameText)
               {
                  scoreClip.usernameText.text = "";
               }
               if(scoreClip.scoreText)
               {
                  scoreClip.scoreText.text = "";
               }
               scoreClip.mouseEnabled = false;
            }
            ++i;
            scoreClip = scoreContainer["score" + i];
         }
      }
      
      public function onScoreClick(param1:MouseEvent) : void
      {
         var _loc2_:MovieClip = param1.currentTarget as MovieClip;
         if(_loc2_.usernameText)
         {
            navigateToURL(new URLRequest("http://" + _loc2_.usernameText.text + ".newgrounds.com"),"_blank");
         }
      }
      
      public function onReloadClick(param1:MouseEvent) : void
      {
         loadScores();
      }
      
      public function _onPageClick(param1:MouseEvent) : void
      {
         var _loc2_:* = param1.currentTarget;
         if(Boolean(_scoreBoard) && !_loading)
         {
            if(_loc2_ == prevButton)
            {
               _scoreBoard.prevPage();
            }
            else
            {
               _scoreBoard.nextPage();
            }
            loadScores();
         }
      }
      
      internal function frame30() : *
      {
         stop();
      }
      
      public function _onScoresLoaded(param1:APIEvent) : void
      {
         _loading = false;
         if(listBox)
         {
            listBox.mouseChildren = true;
         }
         if(param1.success)
         {
            gotoAndStop("scores");
         }
         else
         {
            gotoAndPlay("error");
         }
      }
      
      public function loadScores() : void
      {
         if(_scoreBoard)
         {
            _scoreBoard.removeEventListener(APIEvent.SCORES_LOADED,_onScoresLoaded);
         }
         _scoreBoard = API.getScoreBoard(scoreBoardName);
         if(!_scoreBoard)
         {
            if(!API.scoreBoards[0])
            {
               Logger.logError("No scoreboards created for this movie. You can create scoreboards on your API Settings page at http://www.newgrounds.com/account/flashapi");
               gotoAndPlay("error");
               return;
            }
            _scoreBoard = API.scoreBoards[0];
            scoreBoardName = _scoreBoard.name;
            Logger.logWarning("No scoreboard name set in the Score Browser component. Defaulting to scoreboard \"" + _scoreBoard.name + "\".");
         }
         _scoreBoard.addEventListener(APIEvent.SCORES_LOADED,_onScoresLoaded);
         _scoreBoard.numResults = _numScores;
         _scoreBoard.period = period;
         if(pageText)
         {
            pageText.text = "Page " + _scoreBoard.page;
         }
         _loading = true;
         if(listBox)
         {
            listBox.mouseChildren = false;
            listBox.hideList();
         }
         gotoAndStop("loading");
         _scoreBoard.loadScores();
      }
      
      internal function frame2() : *
      {
         if(listBox)
         {
            listBox.setListItems(_listItems);
            listBox.setSelectedItem(period);
         }
      }
      
      public function _onListChange(param1:Object) : void
      {
         period = param1.data;
         loadScores();
      }
      
      internal function frame21() : *
      {
         if(reloadButton)
         {
            reloadButton.addEventListener(MouseEvent.CLICK,onReloadClick);
         }
      }
      
      internal function frame1() : *
      {
         if(!title)
         {
            title = "High Scores";
         }
         if(!period)
         {
            period = ScoreBoard.ALL_TIME;
         }
         _numScores = 10;
         _listItems = [ScoreBoard.TODAY,ScoreBoard.THIS_WEEK,ScoreBoard.THIS_MONTH,ScoreBoard.THIS_YEAR,ScoreBoard.ALL_TIME];
         x = int(x);
         y = int(y);
         if(titleText)
         {
            titleText.text = title;
         }
         if(prevButton)
         {
            prevButton.addEventListener(MouseEvent.CLICK,_onPageClick);
         }
         if(nextButton)
         {
            nextButton.addEventListener(MouseEvent.CLICK,_onPageClick);
         }
         gotoAndPlay("error");
         loadScores();
      }
   }
}

