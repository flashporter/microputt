package §_-3b§
{
   import flash.utils.Proxy;
   import flash.utils.flash_proxy;
   
   use namespace flash_proxy;
   
   public dynamic class include extends Proxy
   {
      
      public static var §_-J§:String = "SyncRequest";
      
      public static var §_-0-§:String = "UpdateProperty";
      
      private var §extends§:Object;
      
      public function include()
      {
         super();
         this.§extends§ = {};
      }
      
      override flash_proxy function setProperty(param1:*, param2:*) : void
      {
         if(this.§extends§[param1] == param2)
         {
            return;
         }
         var _loc3_:String = param1.toString();
         this.§extends§[_loc3_] = param2;
         §_-b§.send("sync_propUpdate",{
            "name":_loc3_,
            "value":param2
         });
      }
      
      override flash_proxy function getProperty(param1:*) : *
      {
         return this.§extends§[param1];
      }
      
      public function §in §(param1:String, param2:Object) : void
      {
         switch(param1)
         {
            case §_-J§:
               §_-b§.send("sync_syncronize",this.§extends§);
               break;
            case §_-0-§:
               this.§extends§[param2.name] = param2.value;
         }
      }
   }
}

