package NewgroundsAPIComponents_fla
{
   import adobe.utils.*;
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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol50")]
   public dynamic class Timeline_27 extends MovieClip
   {
      
      public var item3:MovieClip;
      
      public var item4:MovieClip;
      
      public var item5:MovieClip;
      
      public var item6:MovieClip;
      
      public var _listItems:Array;
      
      public var item7:MovieClip;
      
      public var item2:MovieClip;
      
      public var item1:MovieClip;
      
      public var itemClip:MovieClip;
      
      public var i:uint;
      
      public var currentItem:MovieClip;
      
      public var _selectedItem:Object;
      
      public var listButton:SimpleButton;
      
      public var item0:MovieClip;
      
      public var _listDown:Boolean;
      
      public function Timeline_27()
      {
         super();
         addFrameScript(0,frame1,9,frame10);
      }
      
      internal function frame10() : *
      {
         i = 0;
         itemClip = item0;
         while(itemClip)
         {
            if(i < _listItems.length)
            {
               itemClip.item = _listItems[i];
               itemClip.label.text = _listItems[i].label;
               itemClip.addEventListener(MouseEvent.CLICK,_onItemClick);
            }
            else
            {
               itemClip.visible = false;
            }
            ++i;
            itemClip = this["item" + i];
         }
      }
      
      public function setListItems(param1:Array) : void
      {
         if(!param1)
         {
            _listItems = [];
         }
         else
         {
            _listItems = param1.concat();
         }
         var _loc2_:uint = 0;
         while(_loc2_ < _listItems.length)
         {
            if(typeof _listItems[_loc2_] == "string")
            {
               _listItems[_loc2_] = {
                  "label":_listItems[_loc2_],
                  "data":_listItems[_loc2_]
               };
            }
            _loc2_++;
         }
         setSelectedIndex(0);
      }
      
      public function setSelectedItem(param1:*) : void
      {
         var _loc2_:uint = 0;
         while(_loc2_ < _listItems.length)
         {
            if(_listItems[_loc2_].data == param1)
            {
               setSelectedIndex(_loc2_);
               return;
            }
            _loc2_++;
         }
      }
      
      public function _onItemClick(param1:MouseEvent) : void
      {
         var _loc2_:MovieClip = param1.currentTarget as MovieClip;
         if(_loc2_.item)
         {
            setSelectedItem(_loc2_.item.data);
         }
         if(Boolean(_loc2_ && parent) && Boolean(parent is MovieClip) && Boolean(MovieClip(parent)._onListChange))
         {
            MovieClip(parent)._onListChange(_loc2_.item);
         }
      }
      
      public function hideList() : void
      {
         _listDown = false;
         gotoAndStop("sortUP");
      }
      
      internal function frame1() : *
      {
         stop();
         if(listButton)
         {
            listButton.addEventListener(MouseEvent.CLICK,_onListClick);
         }
         if(currentItem)
         {
            currentItem.addEventListener(MouseEvent.CLICK,_onListClick);
            if(currentItem.label)
            {
               if(_selectedItem)
               {
                  currentItem.label.text = _selectedItem.label;
               }
               else
               {
                  currentItem.label.text = "";
               }
            }
         }
         if(!_listItems)
         {
            _listItems = [];
         }
      }
      
      public function _onListClick(param1:MouseEvent) : void
      {
         _listDown = !_listDown;
         if(_listDown)
         {
            gotoAndStop("sortDOWN");
         }
         else
         {
            gotoAndStop("sortUP");
         }
      }
      
      public function setSelectedIndex(param1:uint) : void
      {
         if(param1 < _listItems.length)
         {
            _selectedItem = _listItems[param1];
            if(Boolean(currentItem) && Boolean(currentItem.label))
            {
               currentItem.label.text = _selectedItem.label;
            }
         }
      }
   }
}

