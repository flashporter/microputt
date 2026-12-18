package §_-3b§
{
   public class §_-0Z§
   {
      
      public static const §_-L§:String = "LoggedIn";
      
      public static const §case§:String = "LoggedOut";
      
      public static const §_-3o§:String = "LoginShow";
      
      public static const §_-5B§:String = "LoginHide";
      
      public static const §_-0N§:String = "LoginShown";
      
      public static const §_-0n§:String = "ProfileShow";
      
      public static const §_-O§:String = "ProfileHide";
      
      public static const §_-3F§:String = "PropertySaved";
      
      public static const §_-47§:String = "WidgetLoaded";
      
      public static const §_-2w§:String = "UserInfo";
      
      public static const §_-4C§:String = "Error";
      
      public static const IO_ERROR:String = "IOError";
      
      public static const §_-50§:String = "NoUser";
      
      public static const §_-1m§:String = "PropertiesSize";
      
      private static var §_-j§:§_-1c§ = new §_-1c§();
      
      public static var _user_info:Object = null;
      
      §_-0Z§.addEventListener(§_-0Z§.§_-L§,function(param1:Object):void
      {
         _user_info = param1;
      });
      §_-0Z§.addEventListener(§_-0Z§.§case§,function(param1:Object):void
      {
         _user_info = null;
      });
      
      public function §_-0Z§()
      {
         super();
      }
      
      public static function §implements§() : String
      {
         return §_-b§.§implements§();
      }
      
      public static function § true§(param1:Object) : void
      {
         §_-b§.send("coins_saveUserProperties",param1);
      }
      
      public static function get §_-1a§() : Boolean
      {
         return _user_info != null;
      }
      
      public static function §in §(param1:String, param2:Object) : void
      {
         §_-j§.§in §(param1,param2);
      }
      
      public static function addEventListener(param1:String, param2:Function) : void
      {
         §_-j§.addEventListener(param1,param2);
      }
      
      public static function §_-5Z§() : void
      {
         §_-b§.send("coins_getUserInfo");
      }
      
      public static function §_-44§(param1:Object = null) : void
      {
         §_-b§.§_-42§();
         §_-b§.§_-2r§();
         §_-b§.send("coins_showLoginWidget",{"options":param1});
      }
      
      public static function removeEventListener(param1:String, param2:Function) : void
      {
         §_-j§.removeEventListener(param1,param2);
      }
      
      public static function §_-0Q§() : void
      {
         §_-b§.send("coins_requestLogin");
      }
      
      public static function §_-4v§() : String
      {
         if(!_user_info)
         {
            return null;
         }
         return _user_info.api_url;
      }
      
      public static function §function§() : void
      {
         §_-b§.send("coins_hideLoginWidget");
      }
      
      public static function §var §() : String
      {
         if(!_user_info)
         {
            return null;
         }
         return _user_info.api_token;
      }
   }
}

