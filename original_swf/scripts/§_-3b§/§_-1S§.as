package §_-3b§
{
   public class §_-1S§
   {
      
      public static var _inventory:§_-0P§;
      
      public static const §_-2V§:String = "StoreShow";
      
      public static const §_-39§:String = "StoreHide";
      
      public static const §_-2Z§:String = "ItemOwned";
      
      public static const §true§:String = "ItemNew";
      
      public static const §if §:String = "StoreItems";
      
      public static const §_-4C§:String = "Error";
      
      public static const IO_ERROR:String = "IOError";
      
      public static const §_-50§:String = "NoUser";
      
      §_-0Z§.addEventListener(§_-0Z§.§_-L§,function(param1:Object):void
      {
         _inventory = new §_-0P§();
      });
      §_-0Z§.addEventListener(§_-0Z§.§case§,function(param1:Object):void
      {
         _inventory = null;
      });
      
      public function §_-1S§()
      {
         super();
      }
      
      public static function §in §(param1:String, param2:Object) : void
      {
         §_-0Z§.§in §(param1,param2);
      }
      
      public static function removeEventListener(param1:String, param2:Function) : void
      {
         §_-0Z§.removeEventListener(param1,param2);
      }
      
      public static function addEventListener(param1:String, param2:Function) : void
      {
         §_-0Z§.addEventListener(param1,param2);
      }
      
      public static function §_-4x§() : void
      {
         §_-b§.send("coins_getStoreItems");
      }
      
      public static function get §_-t§() : §_-0P§
      {
         return _inventory;
      }
      
      public static function §_-1b§(param1:Object = null) : void
      {
         §_-b§.§_-2r§();
         §_-b§.send("coins_showStore",{"options":param1},null,null);
      }
      
      public static function §_-3J§(param1:Object = null) : void
      {
         if(!param1 || typeof param1.item != "string")
         {
            trace("ERROR: showItem call must pass an Object with an item key");
            return;
         }
         §_-b§.§_-2r§();
         §_-b§.send("coins_showItem",{"options":param1},null,null);
      }
      
      public static function §implements§() : String
      {
         return §_-b§.§implements§();
      }
      
      public static function § get§(param1:Object = null) : void
      {
         if(!param1 || typeof param1.item != "string")
         {
            trace("ERROR: showVideo call must pass an Object with an item key");
            return;
         }
         §_-b§.§_-2r§();
         §_-b§.send("coins_showVideo",{"options":param1},null,null);
      }
   }
}

