package §_-3b§
{
   import flash.events.Event;
   import flash.events.TimerEvent;
   import flash.utils.Proxy;
   import flash.utils.Timer;
   import flash.utils.flash_proxy;
   
   use namespace flash_proxy;
   
   public dynamic class §_-0P§ extends Proxy
   {
      
      private static const § for§:String = "MochiConsumables";
      
      private static const §_-3N§:String = " syncMaint\x01";
      
      public static const §_-0l§:String = "InvReady";
      
      public static const §_-5n§:String = "InvWritten";
      
      public static const §_-4C§:String = "Error";
      
      public static const IO_ERROR:String = "IoError";
      
      public static const §_-5m§:String = "InvValueError";
      
      public static const §_-3S§:String = "InvNotReady";
      
      private static var §_-j§:§_-1c§ = new §_-1c§();
      
      private var §_-3a§:Timer;
      
      private var §_-3k§:Array;
      
      private var §_-3B§:Number;
      
      private var §switch§:Object;
      
      private var §try§:Object;
      
      private var §_-5D§:Number;
      
      private var §_-2S§:Boolean;
      
      public function §_-0P§()
      {
         super();
         §_-1S§.addEventListener(§_-1S§.§_-2Z§,this.§_-6-§);
         §_-1S§.addEventListener(§_-1S§.§true§,this.§_-0L§);
         §_-0Z§.addEventListener(§_-0Z§.§_-L§,this.§_-1a§);
         §_-0Z§.addEventListener(§_-0Z§.§case§,this.§_-5N§);
         this.§try§ = new Object();
         this.§_-2S§ = false;
         this.§_-5D§ = 0;
         this.§_-3B§ = 0;
         this.§_-3a§ = new Timer(1000);
         this.§_-3a§.addEventListener(TimerEvent.TIMER,this.sync);
         this.§_-3a§.start();
         if(§_-0Z§.§_-1a§)
         {
            this.§_-1a§();
         }
         else
         {
            this.§_-5N§();
         }
      }
      
      public static function §in §(param1:String, param2:Object) : void
      {
         §_-j§.§in §(param1,param2);
      }
      
      public static function removeEventListener(param1:String, param2:Function) : void
      {
         §_-j§.removeEventListener(param1,param2);
      }
      
      public static function addEventListener(param1:String, param2:Function) : void
      {
         §_-j§.addEventListener(param1,param2);
      }
      
      private function §_-0L§(param1:Object) : void
      {
         if(!this[param1.id + §_-3N§])
         {
            this[param1.id + §_-3N§] = 0;
         }
         if(!this[param1.id])
         {
            this[param1.id] = 0;
         }
         this[param1.id + §_-3N§] += param1.count;
         this[param1.id] += param1.count;
         if(param1.privateProperties.consumable)
         {
            if(!this[param1.privateProperties.tag])
            {
               this[param1.privateProperties.tag] = 0;
            }
            this[param1.privateProperties.tag] += param1.privateProperties.inc * param1.count;
         }
      }
      
      public function §while§() : void
      {
         §_-1S§.removeEventListener(§_-1S§.§true§,this.§_-0L§);
         §_-0Z§.removeEventListener(§_-0Z§.§_-L§,this.§_-1a§);
         §_-0Z§.removeEventListener(§_-0Z§.§case§,this.§_-5N§);
      }
      
      override flash_proxy function getProperty(param1:*) : *
      {
         if(this.§switch§ == null)
         {
            §in §(§_-4C§,{"type":§_-3S§});
            return -1;
         }
         if(this.§switch§[param1])
         {
            return §_-4S§(this.§switch§[param1]).value;
         }
         return undefined;
      }
      
      private function §_-1a§(param1:Object = null) : void
      {
         §_-2d§.get(§ for§,this.§_-4D§);
      }
      
      override flash_proxy function hasProperty(param1:*) : Boolean
      {
         if(this.§switch§ == null)
         {
            §in §(§_-4C§,{"type":§_-3S§});
            return false;
         }
         if(this.§switch§[param1] == undefined)
         {
            return false;
         }
         return true;
      }
      
      override flash_proxy function nextNameIndex(param1:int) : int
      {
         return param1 >= this.§_-3k§.length ? 0 : int(param1 + 1);
      }
      
      private function §_-1y§(param1:§_-2d§) : void
      {
         this.§_-2S§ = false;
         if(param1.error)
         {
            §in §(§_-4C§,{
               "type":IO_ERROR,
               "error":param1.error
            });
            this.§_-5D§ = -1;
         }
         §in §(§_-5n§,{});
      }
      
      override flash_proxy function setProperty(param1:*, param2:*) : void
      {
         var _loc3_:§_-4S§ = null;
         if(this.§switch§ == null)
         {
            §in §(§_-4C§,{"type":§_-3S§});
            return;
         }
         if(!(param2 is Number))
         {
            §in §(§_-4C§,{
               "type":§_-5m§,
               "error":"Invalid type",
               "arg":param2
            });
            return;
         }
         if(this.§switch§[param1])
         {
            _loc3_ = §_-4S§(this.§switch§[param1]);
            if(_loc3_.value == param2)
            {
               return;
            }
            _loc3_.value = param2;
         }
         else
         {
            this.§_-3k§.push(param1);
            this.§switch§[param1] = new §_-4S§(param2);
         }
         ++this.§_-3B§;
      }
      
      private function §_-6-§(param1:Object) : void
      {
         this.§try§[param1.id] = {
            "properties":param1.properties,
            "count":param1.count
         };
      }
      
      private function sync(param1:Event = null) : void
      {
         var _loc3_:String = null;
         if(this.§_-2S§ || this.§_-3B§ == this.§_-5D§)
         {
            return;
         }
         this.§_-5D§ = this.§_-3B§;
         var _loc2_:Object = {};
         for(_loc3_ in this.§switch§)
         {
            _loc2_[_loc3_] = §_-4S§(this.§switch§[_loc3_]).value;
         }
         §_-2d§.put(§ for§,_loc2_,this.§_-1y§);
         this.§_-2S§ = true;
      }
      
      override flash_proxy function nextName(param1:int) : String
      {
         return this.§_-3k§[param1 - 1];
      }
      
      override flash_proxy function deleteProperty(param1:*) : Boolean
      {
         if(!this.§switch§[param1])
         {
            return false;
         }
         this.§_-3k§.splice(this.§_-3k§.indexOf(param1),1);
         delete this.§switch§[param1];
         return true;
      }
      
      private function §_-4D§(param1:§_-2d§) : void
      {
         var _loc2_:String = null;
         var _loc3_:Number = NaN;
         if(param1.error)
         {
            §in §(§_-4C§,{
               "type":IO_ERROR,
               "error":param1.error
            });
            return;
         }
         this.§switch§ = {};
         this.§_-3k§ = new Array();
         if(param1.data)
         {
            for(_loc2_ in param1.data)
            {
               this.§_-3k§.push(_loc2_);
               this.§switch§[_loc2_] = new §_-4S§(param1.data[_loc2_]);
            }
         }
         for(_loc2_ in this.§try§)
         {
            _loc3_ = Number(this.§try§[_loc2_].count);
            if(this.§switch§[_loc2_ + §_-3N§])
            {
               _loc3_ -= this.§switch§[_loc2_];
            }
            if(_loc3_ != 0)
            {
               this.§_-0L§({
                  "id":_loc2_,
                  "count":_loc3_,
                  "properties":this.§try§[_loc2_].properties
               });
            }
         }
         §in §(§_-0l§,{});
      }
      
      private function §_-5N§(param1:Object = null) : void
      {
         this.§switch§ = null;
      }
   }
}

