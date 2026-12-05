package com.greensock
{
   /* Only the signatures: the C implementation is game/TweenMax.c. */
   public class TweenMax
   {
      public var startTime:Number;

      public function TweenMax(target:*, duration:Number, vars:Object)
      {
      }

      public function pause():void
      {
      }

      public static function to(target:*, duration:Number, vars:Object):TweenMax
      {
         return null;
      }

      public static function fromTo(target:*, duration:Number, fromVars:Object, toVars:Object):TweenMax
      {
         return null;
      }

      public static function allTo(targets:Array, duration:Number, vars:Object):Array
      {
         return null;
      }

      public static function allFromTo(targets:Array, duration:Number, fromVars:Object, toVars:Object):Array
      {
         return null;
      }

      public static function delayedCall(delay:Number, callback:Function, args:Array = null):TweenMax
      {
         return null;
      }

      public static function killTweensOf(target:Object, vars:Object = null):void
      {
      }

      public static function isTweening(target:Object):Boolean
      {
         return false;
      }
   }
}
