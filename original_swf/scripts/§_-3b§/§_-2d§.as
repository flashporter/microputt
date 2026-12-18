package §_-3b§
{
   import flash.events.Event;
   import flash.events.EventDispatcher;
   import flash.events.IOErrorEvent;
   import flash.events.SecurityErrorEvent;
   import flash.net.ObjectEncoding;
   import flash.net.URLLoader;
   import flash.net.URLLoaderDataFormat;
   import flash.net.URLRequest;
   import flash.net.URLRequestHeader;
   import flash.net.URLRequestMethod;
   import flash.net.URLVariables;
   import flash.utils.ByteArray;
   
   public class §_-2d§ extends EventDispatcher
   {
      
      public var §_-F§:Function = null;
      
      public var §_-3§:String = null;
      
      public var error:Event = null;
      
      public var data:* = null;
      
      public var §_-3R§:URLLoader;
      
      public var key:String = null;
      
      public function §_-2d§(param1:String = "", param2:Function = null)
      {
         super();
         this.key = param1;
         this.§_-F§ = param2;
      }
      
      public static function get(param1:String, param2:Function) : void
      {
         var _loc3_:§_-2d§ = new §_-2d§(param1,param2);
         _loc3_.§_-R§();
      }
      
      public static function put(param1:String, param2:*, param3:Function) : void
      {
         var _loc4_:§_-2d§ = new §_-2d§(param1,param3);
         _loc4_.§_-0z§(param2);
      }
      
      public function §_-0b§(param1:*) : ByteArray
      {
         var _loc2_:ByteArray = new ByteArray();
         _loc2_.objectEncoding = ObjectEncoding.AMF3;
         _loc2_.writeObject(param1);
         _loc2_.compress();
         return _loc2_;
      }
      
      public function §_-1B§(param1:IOErrorEvent) : void
      {
         this.data = null;
         this.error = param1;
         if(this.§_-F§ != null)
         {
            this.§_-1j§();
         }
         else
         {
            dispatchEvent(param1);
         }
         this.close();
      }
      
      public function §_-0z§(param1:*) : void
      {
         this.§_-5r§("put",this.§_-0b§(param1));
      }
      
      public function §_-3P§(param1:ByteArray) : *
      {
         param1.objectEncoding = ObjectEncoding.AMF3;
         param1.uncompress();
         return param1.readObject();
      }
      
      public function §_-2m§(param1:SecurityErrorEvent) : void
      {
         this.§_-1B§(new IOErrorEvent(IOErrorEvent.IO_ERROR,false,false,"security error: " + param1.toString()));
      }
      
      public function §_-R§() : void
      {
         this.§_-5r§("get",this.§_-0b§(null));
      }
      
      override public function toString() : String
      {
         return "[MochiUserData operation=" + this.§_-3§ + " key=\"" + this.key + "\" data=" + this.data + " error=\"" + this.error + "\"]";
      }
      
      public function §_-1j§() : void
      {
         try
         {
            this.§_-F§(this);
         }
         catch(e:Error)
         {
            trace("[MochiUserData] exception during callback: " + e);
         }
      }
      
      public function §_-5r§(param1:String, param2:ByteArray) : void
      {
         var api_url:String;
         var api_token:String;
         var args:URLVariables;
         var req:URLRequest;
         var _operation:String = param1;
         var _data:ByteArray = param2;
         this.§_-3§ = _operation;
         api_url = §_-0Z§.§_-4v§();
         api_token = §_-0Z§.§var §();
         if(api_url == null || api_token == null)
         {
            this.§_-1B§(new IOErrorEvent(IOErrorEvent.IO_ERROR,false,false,"not logged in"));
            return;
         }
         this.§_-3R§ = new URLLoader();
         args = new URLVariables();
         args.op = _operation;
         args.key = this.key;
         req = new URLRequest(§_-0Z§.§_-4v§() + "/" + "MochiUserData?" + args.toString());
         req.method = URLRequestMethod.POST;
         req.contentType = "application/x-mochi-userdata";
         req.requestHeaders = [new URLRequestHeader("x-mochi-services-version",§_-b§.§implements§()),new URLRequestHeader("x-mochi-api-token",api_token)];
         req.data = _data;
         this.§_-3R§.dataFormat = URLLoaderDataFormat.BINARY;
         this.§_-3R§.addEventListener(Event.COMPLETE,this.§_-3m§);
         this.§_-3R§.addEventListener(IOErrorEvent.IO_ERROR,this.§_-1B§);
         this.§_-3R§.addEventListener(SecurityErrorEvent.SECURITY_ERROR,this.§_-2m§);
         try
         {
            this.§_-3R§.load(req);
         }
         catch(e:SecurityError)
         {
            §_-1B§(new IOErrorEvent(IOErrorEvent.IO_ERROR,false,false,"security error: " + e.toString()));
         }
      }
      
      public function §_-3m§(param1:Event) : void
      {
         var event:Event = param1;
         try
         {
            if(this.§_-3R§.data.length)
            {
               this.data = this.§_-3P§(this.§_-3R§.data);
            }
            else
            {
               this.data = null;
            }
         }
         catch(e:Error)
         {
            §_-1B§(new IOErrorEvent(IOErrorEvent.IO_ERROR,false,false,"deserialize error: " + e.toString()));
            return;
         }
         if(this.§_-F§ != null)
         {
            this.§_-1j§();
         }
         else
         {
            dispatchEvent(event);
         }
         this.close();
      }
      
      public function close() : void
      {
         if(this.§_-3R§)
         {
            this.§_-3R§.removeEventListener(Event.COMPLETE,this.§_-3m§);
            this.§_-3R§.removeEventListener(IOErrorEvent.IO_ERROR,this.§_-1B§);
            this.§_-3R§.removeEventListener(SecurityErrorEvent.SECURITY_ERROR,this.§_-2m§);
            this.§_-3R§.close();
            this.§_-3R§ = null;
         }
         this.error = null;
         this.§_-F§ = null;
      }
   }
}

