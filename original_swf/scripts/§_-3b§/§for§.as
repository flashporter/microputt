package §_-3b§
{
   import flash.display.MovieClip;
   
   public class §for§
   {
      
      private static var §_-3A§:Number;
      
      private static var §_-1n§:Number;
      
      public static const §_-d§:String = "AchievementReceived";
      
      public static const §_-v§:String = "ALIGN_TL";
      
      public static const §_-2C§:String = "ALIGN_T";
      
      public static const §_-3G§:String = "ALIGN_TR";
      
      public static const static:String = "ALIGN_L";
      
      public static const §_-1L§:String = "ALIGN_C";
      
      public static const §_-58§:String = "ALIGN_R";
      
      public static const §_-Z§:String = "ALIGN_BL";
      
      public static const §with§:String = "ALIGN_B";
      
      public static const §_-2X§:String = "ALIGN_BR";
      
      public static const §_-1U§:String = "ShortForm";
      
      public static const §_-5Y§:String = "LongForm";
      
      private static var §_-j§:§_-1c§ = new §_-1c§();
      
      public function §for§()
      {
         super();
      }
      
      public static function §_-I§() : void
      {
         §_-b§.send("events_clearRoundID",null,null,null);
      }
      
      public static function addEventListener(param1:String, param2:Function) : void
      {
         §_-j§.addEventListener(param1,param2);
      }
      
      public static function §_-05§(param1:String, param2:* = null) : void
      {
         §_-b§.send("events_trackEvent",{
            "tag":param1,
            "value":param2
         },null,null);
      }
      
      public static function removeEventListener(param1:String, param2:Function) : void
      {
         §_-j§.removeEventListener(param1,param2);
      }
      
      public static function §_-5h§(param1:String) : void
      {
         §_-b§.send("events_beginSession",{"achievementID":param1},null,null);
      }
      
      public static function §in §(param1:String, param2:Object) : void
      {
         §_-j§.§in §(param1,param2);
      }
      
      public static function §do§(param1:MovieClip, param2:Object) : void
      {
         var _loc4_:Object = null;
         var _loc3_:Object = {};
         for(_loc4_ in param2)
         {
            _loc3_[_loc4_] = param2[_loc4_];
         }
         _loc3_.clip = param1;
         §_-b§.send("events_setNotifications",_loc3_,null,null);
      }
      
      public static function §implements§() : String
      {
         return §_-b§.§implements§();
      }
      
      public static function §_-0q§(param1:String = "gameplay") : void
      {
         §_-b§.send("events_setRoundID",{"tag":String(param1)},null,null);
      }
   }
}

