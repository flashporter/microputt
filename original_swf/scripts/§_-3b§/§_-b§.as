package §_-3b§
{
   import flash.display.DisplayObject;
   import flash.display.DisplayObjectContainer;
   import flash.display.Loader;
   import flash.display.MovieClip;
   import flash.display.Sprite;
   import flash.events.Event;
   import flash.events.IOErrorEvent;
   import flash.events.TimerEvent;
   import flash.geom.Rectangle;
   import flash.net.LocalConnection;
   import flash.net.URLRequest;
   import flash.net.URLVariables;
   import flash.system.Capabilities;
   import flash.system.Security;
   import flash.utils.ByteArray;
   import flash.utils.Endian;
   import flash.utils.Timer;
   
   public class §_-b§
   {
      
      private static var §_-f§:Object;
      
      private static var §_-1z§:Array;
      
      private static var §_-3r§:String;
      
      private static var §_-3s§:Object;
      
      private static var §_-0M§:LocalConnection;
      
      private static var §_-2-§:Number;
      
      private static var §_-52§:MovieClip;
      
      private static var §_-0g§:String;
      
      private static var §_-3a§:Timer;
      
      private static var §_-2f§:String;
      
      private static var §_-3R§:Loader;
      
      private static var §_-1I§:Object;
      
      private static var _mochiLocalConnection:MovieClip;
      
      public static var onError:Object;
      
      private static var §_-48§:String = "http://www.mochiads.com/static/lib/services/";
      
      private static var §get §:String = "services.swf";
      
      private static var §_-1h§:String = "MochiLC.swf";
      
      private static var §_-45§:String = "__ms_";
      
      private static var § each§:Boolean = false;
      
      private static var §_-0x§:Boolean = false;
      
      public static var netup:Boolean = true;
      
      public static var §_-3I§:Boolean = false;
      
      public static var widget:Boolean = false;
      
      public static var §_-N§:include = new include();
      
      public function §_-b§()
      {
         super();
      }
      
      public static function §_-4y§() : Boolean
      {
         return Security.sandboxType != "localWithFile";
      }
      
      public static function get §else§() : Boolean
      {
         return §_-0x§;
      }
      
      private static function onReceive(param1:Object) : void
      {
         var method:*;
         var obj:Object;
         var methodName:String = null;
         var pkg:Object = param1;
         var cb:String = pkg.callbackID;
         var cblst:Object = §_-1I§[cb];
         if(!cblst)
         {
            return;
         }
         method = cblst.callbackMethod;
         methodName = "";
         obj = cblst.callbackObject;
         if(Boolean(obj) && typeof method == "string")
         {
            methodName = method;
            if(obj[method] != null)
            {
               method = obj[method];
            }
            else
            {
               trace("Error: Method  " + method + " does not exist.");
            }
         }
         if(method != undefined)
         {
            try
            {
               method.apply(obj,pkg.args);
            }
            catch(error:Error)
            {
               trace("Error invoking callback method \'" + methodName + "\': " + error.toString());
            }
         }
         else if(obj != null)
         {
            try
            {
               obj(pkg.args);
            }
            catch(error:Error)
            {
               trace("Error invoking method on object: " + error.toString());
            }
         }
         delete §_-1I§[cb];
      }
      
      public static function send(param1:String, param2:Object = null, param3:Object = null, param4:Object = null) : void
      {
         if(§_-0x§)
         {
            _mochiLocalConnection.send(§_-2f§,"onReceive",{
               "methodName":param1,
               "args":param2,
               "callbackID":§_-2-§
            });
         }
         else
         {
            if(§_-52§ == null || !§ each§)
            {
               trace("Error: MochiServices not connected.   Please call MochiServices.connect().  Function: " + param1);
               §_-5j§(param2,param3,param4);
               flush(true);
               return;
            }
            §_-1z§.push({
               "methodName":param1,
               "args":param2,
               "callbackID":§_-2-§
            });
         }
         if(§_-52§ != null)
         {
            if(§_-1I§ != null)
            {
               §_-1I§[§_-2-§] = {
                  "callbackObject":param3,
                  "callbackMethod":param4
               };
               ++§_-2-§;
            }
         }
      }
      
      private static function §_-25§(param1:String, param2:Object) : void
      {
         §_-0g§ = param1;
         if(param2 != null)
         {
            §_-f§ = param2;
            §case §(param1,§_-f§);
         }
      }
      
      public static function get §_-0y§() : Object
      {
         return §_-52§;
      }
      
      private static function §_-5l§(param1:String, param2:Function) : MovieClip
      {
         var _loc4_:int = 0;
         var _loc14_:Loader = null;
         var _loc3_:Array = [150,21,0,7,1,0,0,0,0,98,116,110,0,7,2,0,0,0,0,116,104,105,115,0,28,150,22,0,0,99,114,101,97,116,101,69,109,112,116,121,77,111,118,105,101,67,108,105,112,0,82,135,1,0,0,23,150,13,0,4,0,0,111,110,82,101,108,101,97,115,101,0,142,8,0,0,0,0,2,42,0,114,0,150,17,0,0,32,0,7,1,0,0,0,8,0,0,115,112,108,105,116,0,82,135,1,0,1,23,150,7,0,4,1,7,0,0,0,0,78,150,8,0,0,95,98,108,97,110,107,0,154,1,0,0,150,7,0,0,99,108,105,99,107,0,150,7,0,4,1,7,1,0,0,0,78,150,27,0,7,2,0,0,0,7,0,0,0,0,0,76,111,99,97,108,67,111,110,110,101,99,116,105,111,110,0,64,150,6,0,0,115,101,110,100,0,82,79,150,15,0,4,0,0,95,97,108,112,104,97,0,7,0,0,0,0,79,150,23,0,7,255,0,255,0,7,1,0,0,0,4,0,0,98,101,103,105,110,70,105,108,108,0,82,23,150,25,0,7,0,0,0,0,7,0,0,0,0,7,2,0,0,0,4,0,0,109,111,118,101,84,111,0,82,23,150,25,0,7,100,0,0,0,7,0,0,0,0,7,2,0,0,0,4,0,0,108,105,110,101,84,111,0,82,23,150,25,0,7,100,0,0,0,7,100,0,0,0,7,2,0,0,0,4,0,0,108,105,110,101,84,111,0,82,23,150,25,0,7,0,0,0,0,7,100,0,0,0,7,2,0,0,0,4,0,0,108
         ,105,110,101,84,111,0,82,23,150,25,0,7,0,0,0,0,7,0,0,0,0,7,2,0,0,0,4,0,0,108,105,110,101,84,111,0,82,23,150,16,0,7,0,0,0,0,4,0,0,101,110,100,70,105,108,108,0,82,23];
         var _loc5_:Array = [104,0,31,64,0,7,208,0,0,12,1,0,67,2,255,255,255,63,3];
         var _loc6_:Array = [0,64,0,0,0];
         var _loc7_:MovieClip = new MovieClip();
         var _loc8_:LocalConnection = new LocalConnection();
         var _loc9_:String = "_click_" + Math.floor(Math.random() * 999999) + "_" + Math.floor(new Date().time);
         _loc8_ = new LocalConnection();
         _loc7_.lc = _loc8_;
         _loc7_.click = param2;
         _loc8_.client = _loc7_;
         _loc8_.connect(_loc9_);
         var _loc10_:ByteArray = new ByteArray();
         var _loc11_:ByteArray = new ByteArray();
         _loc11_.endian = Endian.LITTLE_ENDIAN;
         _loc11_.writeShort(1);
         _loc11_.writeUTFBytes(param1 + " " + _loc9_);
         _loc11_.writeByte(0);
         var _loc12_:uint = _loc3_.length + _loc11_.length + 4;
         var _loc13_:uint = _loc12_ + 35;
         _loc10_.endian = Endian.LITTLE_ENDIAN;
         _loc10_.writeUTFBytes("FWS");
         _loc10_.writeByte(8);
         _loc10_.writeUnsignedInt(_loc13_);
         for each(_loc4_ in _loc5_)
         {
            _loc10_.writeByte(_loc4_);
         }
         _loc10_.writeUnsignedInt(_loc12_);
         _loc10_.writeByte(136);
         _loc10_.writeShort(_loc11_.length);
         _loc10_.writeBytes(_loc11_);
         for each(_loc4_ in _loc3_)
         {
            _loc10_.writeByte(_loc4_);
         }
         for each(_loc4_ in _loc6_)
         {
            _loc10_.writeByte(_loc4_);
         }
         _loc14_ = new Loader();
         _loc14_.loadBytes(_loc10_);
         _loc7_.addChild(_loc14_);
         return _loc7_;
      }
      
      public static function §_-4H§() : void
      {
         §_-f§.addEventListener(Event.ENTER_FRAME,§_-b§.§_-2r§,false,0,true);
         if(§_-52§ != null)
         {
            §_-52§.visible = true;
         }
      }
      
      public static function §_-2l§(param1:String, param2:String, param3:DisplayObjectContainer, param4:Function = null) : void
      {
         var i:Number;
         var s:String;
         var avm1Click:DisplayObject = null;
         var x:String = null;
         var req:URLRequest = null;
         var loader:Loader = null;
         var setURL:Function = null;
         var err:Function = null;
         var complete:Function = null;
         var url:String = param1;
         var burl:String = param2;
         var btn:DisplayObjectContainer = param3;
         var onClick:Function = param4;
         var vars:Object = new Object();
         vars["mav"] = §implements§();
         vars["swfv"] = "9";
         vars["swfurl"] = btn.loaderInfo.loaderURL;
         vars["fv"] = Capabilities.version;
         vars["os"] = Capabilities.os;
         vars["lang"] = Capabilities.language;
         vars["scres"] = Capabilities.screenResolutionX + "x" + Capabilities.screenResolutionY;
         s = "?";
         i = 0;
         for(x in vars)
         {
            if(i != 0)
            {
               s += "&";
            }
            i++;
            s = s + x + "=" + escape(vars[x]);
         }
         req = new URLRequest("http://x.mochiads.com/linkping.swf");
         loader = new Loader();
         setURL = function(param1:String):void
         {
            if(avm1Click)
            {
               btn.removeChild(avm1Click);
            }
            avm1Click = §_-5l§(param1,onClick);
            var _loc2_:Rectangle = btn.getBounds(btn);
            btn.addChild(avm1Click);
            avm1Click.x = _loc2_.x;
            avm1Click.y = _loc2_.y;
            avm1Click.scaleX = 0.01 * _loc2_.width;
            avm1Click.scaleY = 0.01 * _loc2_.height;
         };
         err = function(param1:Object):void
         {
            netup = false;
            param1.target.removeEventListener(param1.type,arguments.callee);
            setURL(burl);
         };
         complete = function(param1:Object):void
         {
            param1.target.removeEventListener(param1.type,arguments.callee);
         };
         if(netup)
         {
            setURL(url + s);
         }
         else
         {
            setURL(burl);
         }
         if(!(§_-3I§ || §_-0x§))
         {
            §_-3I§ = true;
            loader.contentLoaderInfo.addEventListener(IOErrorEvent.IO_ERROR,err);
            loader.contentLoaderInfo.addEventListener(Event.COMPLETE,complete);
            loader.load(req);
         }
      }
      
      public static function §super§() : void
      {
         if(§_-0x§ || § each§)
         {
            if(§_-52§ != null)
            {
               if(§_-52§.parent != null)
               {
                  if(§_-52§.parent is Sprite)
                  {
                     Sprite(§_-52§.parent).removeChild(§_-52§);
                     §_-52§ = null;
                  }
               }
            }
            § each§ = §_-0x§ = false;
            flush(true);
            try
            {
               _mochiLocalConnection.close();
            }
            catch(error:Error)
            {
            }
         }
         if(§_-3a§ != null)
         {
            try
            {
               §_-3a§.stop();
            }
            catch(error:Error)
            {
            }
         }
      }
      
      public static function §_-4m§(param1:String) : String
      {
         var _loc2_:String = null;
         if(Security.sandboxType != "application")
         {
            Security.allowDomain("*");
            Security.allowInsecureDomain("*");
         }
         if(param1.indexOf("http://") != -1)
         {
            _loc2_ = param1.split("/")[2].split(":")[0];
            if(Security.sandboxType != "application")
            {
               Security.allowDomain(_loc2_);
               Security.allowInsecureDomain(_loc2_);
            }
         }
         return _loc2_;
      }
      
      public static function §implements§() : String
      {
         return "3.8 as3";
      }
      
      public static function §_-1Y§() : void
      {
         §_-f§.removeEventListener(Event.ENTER_FRAME,§_-b§.§_-2r§);
      }
      
      public static function §_-G§(param1:String, param2:Boolean) : void
      {
         param1 = param1.toLowerCase();
         if(param1.length != 16)
         {
            trace("WARNING: " + (param2 ? "board" : "game") + " ID is not the appropriate length");
            return;
         }
         if(param1 == "1e113c7239048b3f")
         {
            if(param2)
            {
               trace("WARNING: Using testing board ID");
            }
            else
            {
               trace("WARNING: Using testing board ID as game ID");
            }
            return;
         }
         if(param1 == "84993a1de4031cd8")
         {
            if(param2)
            {
               trace("WARNING: Using testing game ID as board ID");
            }
            else
            {
               trace("WARNING: Using testing game ID");
            }
            return;
         }
         var _loc3_:Number = 0;
         while(_loc3_ < param1.length)
         {
            switch(param1.charAt(_loc3_))
            {
               case "0":
               case "1":
               case "2":
               case "3":
               case "4":
               case "5":
               case "6":
               case "7":
               case "8":
               case "9":
               case "a":
               case "b":
               case "c":
               case "d":
               case "e":
               case "f":
                  break;
               default:
                  trace("WARNING: Board ID contains illegal characters: " + param1);
                  return;
            }
            _loc3_++;
         }
      }
      
      private static function flush(param1:Boolean) : void
      {
         var _loc2_:Object = null;
         var _loc3_:Object = null;
         if(Boolean(§_-52§) && Boolean(§_-1z§))
         {
            while(§_-1z§.length > 0)
            {
               _loc2_ = §_-1z§.shift();
               _loc3_ = null;
               if(_loc2_ != null)
               {
                  if(_loc2_.callbackID != null)
                  {
                     _loc3_ = §_-1I§[_loc2_.callbackID];
                  }
                  delete §_-1I§[_loc2_.callbackID];
                  if(param1 && _loc3_ != null)
                  {
                     §_-5j§(_loc2_.args,_loc3_.callbackObject,_loc3_.callbackMethod);
                  }
               }
            }
         }
      }
      
      public static function get id() : String
      {
         return §_-0g§;
      }
      
      private static function onEvent(param1:Object) : void
      {
         var _loc2_:String = param1.target;
         var _loc3_:String = param1.event;
         switch(_loc2_)
         {
            case "events":
               §for§.§in §(param1.event,param1.args);
               break;
            case "coins":
               §_-1S§.§in §(param1.event,param1.args);
               break;
            case "sync":
               §_-N§.§in §(param1.event,param1.args);
         }
      }
      
      private static function §_-26§(param1:Object) : Object
      {
         var _loc3_:String = null;
         var _loc4_:Array = null;
         var _loc5_:Number = NaN;
         var _loc6_:Array = null;
         var _loc2_:Object = {};
         if(param1.stage)
         {
            _loc3_ = param1.stage.loaderInfo.parameters.mochiad_options;
         }
         else
         {
            _loc3_ = param1.loaderInfo.parameters.mochiad_options;
         }
         if(_loc3_)
         {
            _loc4_ = _loc3_.split("&");
            _loc5_ = 0;
            while(_loc5_ < _loc4_.length)
            {
               _loc6_ = _loc4_[_loc5_].split("=");
               _loc2_[unescape(_loc6_[0])] = unescape(_loc6_[1]);
               _loc5_++;
            }
         }
         return _loc2_;
      }
      
      public static function §_-42§(param1:Object = null, param2:Boolean = true) : void
      {
         if(§_-52§.parent)
         {
            §_-52§.parent.removeChild(§_-52§);
         }
         if(param1 != null)
         {
            if(param1 is DisplayObjectContainer)
            {
               §_-f§ = param1;
            }
         }
         if(param2)
         {
            if(§_-f§ is DisplayObjectContainer)
            {
               DisplayObjectContainer(§_-f§).addChild(§_-52§);
            }
         }
      }
      
      private static function §_-5j§(param1:Object, param2:Object, param3:Object) : void
      {
         var args:Object = param1;
         var callbackObject:Object = param2;
         var callbackMethod:Object = param3;
         if(args != null)
         {
            if(args.onError != null)
            {
               args.onError.apply(null,["NotConnected"]);
            }
            if(args.options != null && args.options.onError != null)
            {
               args.options.onError.apply(null,["NotConnected"]);
            }
         }
         if(callbackMethod != null)
         {
            args = {};
            args.error = true;
            args.errorCode = "NotConnected";
            if(callbackObject != null && callbackMethod is String)
            {
               try
               {
                  callbackObject[callbackMethod](args);
               }
               catch(error:Error)
               {
               }
            }
            else if(callbackMethod != null)
            {
               try
               {
                  callbackMethod.apply(args);
               }
               catch(error:Error)
               {
               }
            }
         }
      }
      
      private static function §_-3w§(param1:Object) : void
      {
         §_-52§._mochiad_ctr_failed = true;
         trace("MochiServices could not load.");
         §_-b§.§super§();
         §_-b§.onError("IOError");
      }
      
      private static function §_-56§() : void
      {
         if(!§_-0x§)
         {
            trace("[SERVICES_API] connected!");
            § each§ = false;
            §_-0x§ = true;
            _mochiLocalConnection.send(§_-2f§,"onReceive",{"methodName":"handshakeDone"});
            _mochiLocalConnection.send(§_-2f§,"onReceive",{
               "methodName":"registerGame",
               "preserved":§_-3s§,
               "id":§_-0g§,
               "version":§implements§(),
               "parentURL":§_-f§.loaderInfo.loaderURL
            });
            §_-52§.onReceive = onReceive;
            §_-52§.onEvent = onEvent;
            §_-52§.onError = function():void
            {
               §_-b§.onError("IOError");
            };
            while(§_-1z§.length > 0)
            {
               _mochiLocalConnection.send(§_-2f§,"onReceive",§_-1z§.shift());
            }
         }
      }
      
      private static function §_-V§(param1:Object) : void
      {
         var loader:Loader = null;
         var clip:Object = param1;
         loader = new Loader();
         var mochiLCURL:String = §_-48§ + §_-1h§;
         var req:URLRequest = new URLRequest(mochiLCURL);
         var complete:Function = function(param1:Object):void
         {
            _mochiLocalConnection = MovieClip(loader.content);
            listen();
         };
         loader.contentLoaderInfo.addEventListener(Event.COMPLETE,complete);
         loader.contentLoaderInfo.addEventListener(IOErrorEvent.IO_ERROR,§_-3w§);
         loader.load(req);
         clip.addChild(loader);
      }
      
      private static function listen() : void
      {
         _mochiLocalConnection.connect(§_-45§);
         §_-52§.handshake = function(param1:Object):void
         {
            §_-b§.§_-0v§ = param1.newChannel;
         };
         trace("Waiting for MochiAds services to connect...");
      }
      
      public static function get clip() : Object
      {
         return §_-f§;
      }
      
      public static function set §_-0v§(param1:String) : void
      {
         if(param1 != null)
         {
            if(param1.length > 3)
            {
               §_-2f§ = param1 + "_fromgame";
               §_-56§();
            }
         }
      }
      
      private static function §case §(param1:String, param2:Object) : MovieClip
      {
         if(§_-52§ != null)
         {
            return §_-52§;
         }
         if(!§_-b§.§_-4y§())
         {
            return null;
         }
         if(§_-26§(param2).servURL)
         {
            §_-48§ = §_-26§(param2).servURL;
         }
         var _loc3_:String = §_-48§ + §get §;
         if(§_-26§(param2).servicesURL)
         {
            _loc3_ = §_-26§(param2).servicesURL;
         }
         §_-45§ += Math.floor(new Date().time) + "_" + Math.floor(Math.random() * 99999);
         §_-b§.§_-4m§(_loc3_);
         §_-52§ = new MovieClip();
         §_-V§(§_-52§);
         §_-3R§ = new Loader();
         §_-3R§.contentLoaderInfo.addEventListener(IOErrorEvent.IO_ERROR,§_-3w§);
         var _loc4_:URLRequest = new URLRequest(_loc3_);
         var _loc5_:URLVariables = new URLVariables();
         _loc5_.listenLC = §_-45§;
         _loc5_.mochiad_options = param2.loaderInfo.parameters.mochiad_options;
         _loc5_.api_version = §implements§();
         if(widget)
         {
            _loc5_.widget = true;
         }
         _loc4_.data = _loc5_;
         §_-3R§.load(_loc4_);
         §_-52§.addChild(§_-3R§);
         §_-0M§ = new LocalConnection();
         §_-1z§ = [];
         §_-2-§ = 0;
         §_-1I§ = {};
         §_-3a§ = new Timer(10000,1);
         §_-3a§.addEventListener(TimerEvent.TIMER,§ try§);
         §_-3a§.start();
         return §_-52§;
      }
      
      public static function connect(param1:String, param2:Object, param3:Object = null) : void
      {
         var id:String = param1;
         var clip:Object = param2;
         var onError:Object = param3;
         §_-G§(id,false);
         if(clip is DisplayObject)
         {
            if(clip.stage == null)
            {
               trace("MochiServices connect requires the containing clip be attached to the stage");
            }
            if(!§_-0x§ && §_-52§ == null)
            {
               trace("MochiServices Connecting...");
               § each§ = true;
               §_-25§(id,clip);
            }
         }
         else
         {
            trace("Error, MochiServices requires a Sprite, Movieclip or instance of the stage.");
         }
         if(onError != null)
         {
            §_-b§.onError = onError;
         }
         else if(§_-b§.onError == null)
         {
            §_-b§.onError = function(param1:String):void
            {
               trace(param1);
            };
         }
      }
      
      public static function § case§(param1:Object) : void
      {
         §_-b§.send("coins_updateCopy",param1,null,null);
      }
      
      public static function §_-2r§(param1:Event = null) : void
      {
         var e:Event = param1;
         if(§_-b§.clip != null && §_-b§.§_-0y§ != null)
         {
            try
            {
               if(§_-b§.clip.numChildren > 1)
               {
                  §_-b§.clip.setChildIndex(§_-b§.§_-0y§,§_-b§.clip.numChildren - 1);
               }
            }
            catch(errorObject:Error)
            {
               trace("Warning: Depth sort error.");
               §_-f§.removeEventListener(Event.ENTER_FRAME,§_-b§.§_-2r§);
            }
         }
      }
      
      public static function § try§(param1:TimerEvent) : void
      {
         if(!§_-0x§)
         {
            §_-52§._mochiad_ctr_failed = true;
            trace("MochiServices could not load. (timeout)");
            §_-b§.§super§();
            §_-b§.onError("IOError");
         }
      }
   }
}

