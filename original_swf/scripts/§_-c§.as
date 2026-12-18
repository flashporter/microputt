package
{
   import §_-3b§.*;
   import §_-p§.§_-5P§;
   import §class§.§_-2i§;
   import flash.display.Loader;
   import flash.display.MovieClip;
   import flash.display.SimpleButton;
   import flash.events.ErrorEvent;
   import flash.events.Event;
   import flash.events.IOErrorEvent;
   import flash.events.KeyboardEvent;
   import flash.events.MouseEvent;
   import flash.events.SecurityErrorEvent;
   import flash.events.TimerEvent;
   import flash.geom.ColorTransform;
   import flash.media.SoundMixer;
   import flash.media.SoundTransform;
   import flash.net.SharedObject;
   import flash.net.URLLoader;
   import flash.net.URLRequest;
   import flash.net.URLVariables;
   import flash.utils.Timer;
   import flash.utils.getTimer;
   
   [SWF(width="494", height="300", backgroundColor="#ffffff", frameRate="30")]
   public dynamic class §_-c§ extends MovieClip
   {
      
      private var § null§:Array = new Array();
      
      internal var §_-3v§:int = 0;
      
      internal var §_-H§:int = 0;
      
      internal var clock:String = "";
      
      internal var §_-5F§:Array;
      
      internal var §_-2o§:String = "";
      
      internal var §_-62§:int = 0;
      
      internal var §_-5O§:String = "http://www.adverputt.com";
      
      internal var §_-w§:Number = 0;
      
      internal var §_-37§:String = "http://www.dampgnat.com/";
      
      public var ball01:MovieClip;
      
      public var ball02:MovieClip;
      
      internal var §_-4Z§:Number = 0;
      
      internal var §_-4j§:Number = 0;
      
      internal var §_-4J§:Number = 0;
      
      public var lev04border:MovieClip;
      
      internal var §_-4z§:Number = 0;
      
      internal var §_-a§:String = "";
      
      internal var §_-2h§:Number = 0;
      
      internal var §_-5-§:int = 3;
      
      internal var §_-4d§:int = 0;
      
      internal var §_-5b§:Number = 0;
      
      internal var §_-5E§:String = "";
      
      internal var a:int = 0;
      
      internal var b:int = 0;
      
      internal var c:int = 0;
      
      internal var d:int = 0;
      
      internal var §_-21§:Number = 0;
      
      internal var §_-4g§:Number = 0;
      
      internal var §_-3O§:Object = {
         "n":[0,2,5,14,3,14,12,10,2,1,9,10,8,7,4,4],
         "f":function(param1:Number, param2:String):String
         {
            if(param2.length == 16)
            {
               return param2;
            }
            return this.f(param1 + 1,param2 + this.n[param1].toString(16));
         }
      };
      
      public var §_-5g§:MovieClip;
      
      internal var §default§:Number = 0.5;
      
      internal var s:int = 0;
      
      internal var §_-2B§:Number = 0;
      
      internal var §_-5L§:Number = 0;
      
      internal var §_-s§:Number = 0;
      
      internal var §_-23§:Number = 0;
      
      internal var bgready:Boolean = false;
      
      internal var §_-5§:Number = 0;
      
      internal var § else§:int = 48;
      
      public var lev09border:MovieClip;
      
      internal var §for §:Number = 0;
      
      public var §_-2q§:MovieClip;
      
      internal var §_-5U§:int = 0;
      
      internal var §_-4h§:int = 0;
      
      internal var §_-3u§:int = 0;
      
      internal var §_-32§:Number = 0;
      
      internal var §_-27§:Number = 0;
      
      internal var §_-h§:int = 2;
      
      private var §_-0K§:§_-D§ = new §_-D§();
      
      internal var §continue§:Number = 0;
      
      internal var hole:int = 0;
      
      internal var §_-2z§:int = 0;
      
      internal var §_-5G§:Number = 6;
      
      internal var §_-y§:int = 45;
      
      internal var sin:Number;
      
      internal var §_-4T§:Number = 0;
      
      public var lev01:MovieClip;
      
      public var lev02:MovieClip;
      
      public var lev03:MovieClip;
      
      public var lev04:MovieClip;
      
      public var lev05:MovieClip;
      
      public var lev06:MovieClip;
      
      public var lev07:MovieClip;
      
      public var lev08:MovieClip;
      
      public var lev09:MovieClip;
      
      internal var §_-3x§:Number = 0;
      
      internal var points:Array;
      
      internal var §_-1G§:int = 0;
      
      internal var §_-2y§:Number = 0;
      
      public var lev03border:MovieClip;
      
      internal var §_-x§:Number = 0;
      
      internal var §_-1V§:int = 0;
      
      internal var §_-3y§:Number = 0.9;
      
      public var §in§:MovieClip;
      
      private var §_-e§:Array;
      
      internal var §_-5i§:int = 494;
      
      internal var §_-54§:String = "";
      
      internal var §finally§:Number = 0;
      
      internal var §_-z§:Number = 0;
      
      internal var §_-4G§:int = 0;
      
      internal var §_-1o§:Number;
      
      public var lev08border:MovieClip;
      
      internal var §_-06§:String = "734c617677a444d4";
      
      private var §_-2D§:Array;
      
      internal var §_-6§:Number = 0;
      
      internal var §_-04§:int = 0;
      
      public var § var§:MovieClip;
      
      internal var §_-1g§:int = 20;
      
      public var §_-2a§:MovieClip;
      
      internal var §_-2F§:Number = 0;
      
      internal var §use §:int = 0;
      
      internal var §_-4f§:String = "Micro-Putt";
      
      internal var §_-2Q§:int = 0;
      
      internal var cos:Number;
      
      internal var §_-1v§:Number = 0;
      
      internal var §_-41§:int = 0;
      
      internal var §_-5e§:int = -1;
      
      internal var §_-3L§:Number = 0;
      
      internal var §_-1w§:Number = 0;
      
      internal var §_-0J§:int = 0;
      
      internal var §_-2c§:Number = 0;
      
      public var lev02border:MovieClip;
      
      internal var §_-2k§:SoundTransform;
      
      internal var §_-0Y§:Number = 0;
      
      internal var §_-64§:Number = 0;
      
      internal var §_-0S§:Number = 0;
      
      private var §_-3e§:§_-5d§ = new §_-5d§();
      
      internal var §_-4p§:ColorTransform;
      
      internal var §_-4A§:int = 100;
      
      internal var §_-5X§:int = 0;
      
      internal var §_-3C§:int = 0;
      
      internal var §_-40§:String;
      
      internal var §_-4V§:Number;
      
      public var §catch§:MovieClip;
      
      internal var §_-0j§:Array = new Array(this.§ else§);
      
      internal var §_-C§:Number = 0;
      
      internal var §_-53§:Array = new Array(this.§ else§);
      
      public var lev07border:MovieClip;
      
      internal var § set§:int = 0;
      
      internal var §_-2H§:int = 155;
      
      internal var §_-q§:Number = 0;
      
      internal var §_-1R§:int = 0;
      
      internal var §_-2x§:int = 120;
      
      public var §_-2e§:MovieClip;
      
      internal var §_-02§:Number = 1;
      
      internal var §_-4I§:Number = 0;
      
      internal var §_-l§:Number = 0;
      
      internal var §_-1D§:Number = 0;
      
      internal var § do§:int = 0;
      
      public var §const§:MovieClip;
      
      internal var §_-0k§:Boolean = false;
      
      internal var §_-60§:int = 14;
      
      internal var §_-2j§:int = 0;
      
      internal var §try §:Number = 0;
      
      public var §_-2v§:SimpleButton;
      
      internal var §_-5V§:URLLoader;
      
      internal var §_-X§:Boolean = false;
      
      internal var §_-14§:Number = 0;
      
      internal var boardID:String = this.§_-3O§.f(0,"");
      
      internal var §_-4§:int = 0;
      
      internal var §_-5o§:Number = 0;
      
      public var lev01border:MovieClip;
      
      internal var §_-66§:Boolean = true;
      
      internal var §_-0u§:int = 1000;
      
      internal var § in§:Number = 0;
      
      internal var §_-1Z§:int = 0;
      
      internal var §_-0o§:Boolean = false;
      
      internal var time:Number = 0;
      
      public var lev06border:MovieClip;
      
      internal var §_-0W§:Number = 0.9;
      
      internal var clip1:MovieClip;
      
      internal var clip2:MovieClip;
      
      internal var §_-0H§:Number = 0;
      
      internal var §_-0D§:Number = 0;
      
      internal var §_-11§:int = 0;
      
      internal var §_-09§:int = 1;
      
      internal var §_-4t§:Number = 0;
      
      internal var §_-5W§:Number = 0;
      
      internal var §_-0i§:int = 0;
      
      internal var §false§:Number = 7;
      
      internal var §_-0w§:Number = 0;
      
      internal var §_-5s§:Number = 0;
      
      internal var §_-5H§:Number = 0;
      
      internal var §_-1e§:int = 0;
      
      internal var §_-n§:Number = 0;
      
      internal var §_-4N§:Array;
      
      internal var §_-00§:String = "";
      
      internal var §_-2A§:Number = -50;
      
      internal var §_-16§:int = 0;
      
      internal var final:Number = 0;
      
      internal var §_-2g§:Number = 0;
      
      public var shadow01:MovieClip;
      
      public var shadow02:MovieClip;
      
      internal var §_-08§:int = 0;
      
      internal var §_-5I§:Number = 6;
      
      private var §_-33§:Array = new Array();
      
      internal var §throw§:Number = 0;
      
      private var §_-3M§:Array;
      
      internal var §_-0f§:Number = 0;
      
      internal var §_-0G§:Number = 0;
      
      internal var §_-P§:int = 0;
      
      internal var §_-4q§:Number = 0;
      
      internal var §_-2J§:Number = 0;
      
      internal var §_-4o§:int = 0;
      
      public var §_-36§:SimpleButton;
      
      internal var §return§:Timer;
      
      internal var §_-0V§:int = 300;
      
      internal var flag:int = 0;
      
      public var lev05border:MovieClip;
      
      internal var §_-1C§:int = 0;
      
      internal var §_-43§:int = 1000;
      
      internal var mov2:String = "";
      
      internal var §_-3T§:Number = 0;
      
      internal var §_-5w§:Number = this.§_-y§ * Math.PI / 180;
      
      internal var §_-1f§:Number = 0;
      
      internal var §_-u§:Number = 0;
      
      internal var §_-2R§:Array;
      
      internal var each:Number = 0;
      
      public var arrow01:MovieClip;
      
      public var arrow02:MovieClip;
      
      internal var §_-7§:Number = 0;
      
      private var §_-2U§:Array;
      
      internal var §_-E§:SharedObject = SharedObject.getLocal("DGmicroputt");
      
      internal var §_-5v§:String = "Testing";
      
      internal var §_-3Z§:Number = 0;
      
      internal var §_-0F§:int = 0;
      
      public var §_-4r§:MovieClip;
      
      internal var §_-4w§:Number = 0;
      
      internal var §_-4n§:Number = 1;
      
      internal var §else §:Number = 0;
      
      internal var dynamic:int = 5;
      
      internal var §_-1d§:Array = new Array(this.dynamic);
      
      public function §_-c§()
      {
         this.cos = Math.cos(this.§_-5w§);
         this.sin = Math.sin(this.§_-5w§);
         this.§_-4V§ = Math.cos(-this.§_-5w§);
         this.§_-1o§ = Math.sin(-this.§_-5w§);
         this.§_-2R§ = new Array(this.dynamic);
         this.§_-5F§ = new Array(this.dynamic);
         this.§_-4N§ = new Array(this.dynamic);
         this.points = new Array(this.dynamic);
         super();
         if(stage)
         {
            this.§_-25§();
         }
         else
         {
            addEventListener(Event.ADDED_TO_STAGE,this.§_-25§);
         }
      }
      
      private function §_-1t§(param1:int) : String
      {
         var _loc2_:String = null;
         if(param1 < 0)
         {
            _loc2_ = String(-param1) + " under par";
         }
         if(param1 > 0)
         {
            _loc2_ = param1 + " over par";
         }
         if(param1 == 0)
         {
            _loc2_ = "right on par";
         }
         return _loc2_;
      }
      
      private function §_-55§(param1:MouseEvent) : void
      {
         §_-2i§.§_-3U§("http://twitter.com/?status=I just scored " + this.§ set§ + " on " + this.§_-4f§ + " at " + this.§_-37§,"_blank");
         §for§.§_-05§("FBshare",3);
      }
      
      private function §_-1x§(param1:String, param2:String, param3:Number, param4:Number, param5:String) : *
      {
         var _loc6_:Number = 0;
         var _loc7_:Number = 0;
         var _loc8_:Number = 0;
         var _loc9_:Number = 0;
         this.clip1 = MovieClip(getChildByName(param1));
         this.clip2 = MovieClip(this.clip1.ramps.getChildByName(param2));
         if(this.clip2.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
         {
            _loc6_ = this.clip2.scaleY * 100;
            _loc7_ = 0;
            _loc8_ = 0;
            if(param5 == "x")
            {
               _loc7_ = 0.18 * param3 / _loc6_ * param4;
               _loc9_ = 1 * param3 - (this.clip2.x - this.§_-0w§) * param4 / (_loc6_ * (1 / param3));
            }
            else
            {
               _loc8_ = 0.18 * param3 / _loc6_ * param4;
               _loc9_ = 1 * param3 - (this.clip2.y - this.§_-2A§) * param4 / (_loc6_ * (1 / param3));
            }
            if(_loc9_ > this.§_-3T§ && this.§_-l§ == 0)
            {
               this.§_-3T§ = _loc9_;
               if(this.§throw§ < (this.§_-1v§ - 1) * 100 + _loc9_ + 4)
               {
                  this.§_-5s§ -= _loc7_ / this.§_-h§;
                  this.final -= _loc8_ / this.§_-h§;
               }
            }
            if(this.§_-3T§ > 90)
            {
               this.§_-l§ = 1;
               this.§_-1v§ += 1;
               this.§_-3T§ -= 100;
               this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
            }
         }
      }
      
      private function §_-0r§(param1:MouseEvent) : void
      {
         this.§_-4r§.gotoAndStop(1);
         this.§_-2k§.volume = this.§_-4n§;
         SoundMixer.soundTransform = this.§_-2k§;
      }
      
      private function §import§(param1:MouseEvent) : void
      {
         this.§_-3e§.§_-19§.visible = false;
         §_-3h§.§_-3l§({
            (§_-5P§.§_-0X§(832,-167)):this.boardID,
            "score":this.§ set§,
            "showTableRank":true,
            "res":"494x300",
            "width":480,
            "height":300
         });
      }
      
      private function §_-4s§(param1:MouseEvent) : void
      {
         if(this.§_-4G§ == 0 && Boolean(param1.currentTarget.spon))
         {
            §_-2i§.§_-3U§(param1.currentTarget.spon,"_blank");
         }
      }
      
      private function §_-r§(param1:String, param2:String, param3:int, param4:Number, param5:Number, param6:Number, param7:Number, param8:Number, param9:Number, param10:Number, param11:Number) : *
      {
         this.clip1 = MovieClip(getChildByName(param1));
         this.clip2 = MovieClip(this.clip1.getChildByName(param2));
         if(this.§throw§ - this.§_-s§ < 1 && this.clip2.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
         {
            if(this.§_-4z§ < this.§_-5I§ || param11 == 0)
            {
               this.§_-5H§ = this.clip2.x - this.§_-0w§;
               this.§_-2g§ = this.clip2.y - this.§_-2A§;
               this.§_-27§ = Math.sqrt(this.§_-5H§ * this.§_-5H§ + this.§_-2g§ * this.§_-2g§);
               if(this.§_-27§ > 2 && param11 == 1)
               {
                  this.§_-5s§ = this.§_-5s§ * (1 - 0.06 / this.§_-h§) + this.§_-5H§ / this.§_-27§ * 0.5 / this.§_-h§;
                  this.final = this.final * (1 - 0.06 / this.§_-h§) + this.§_-2g§ / this.§_-27§ * 0.5 / this.§_-h§;
                  this.§throw§ = this.§_-s§ - 9 * 0.8 + this.§_-27§ * 0.8;
               }
               else
               {
                  this.ball02.visible = false;
                  this.§_-5g§.visible = false;
                  this.shadow01.visible = false;
                  this.shadow02.visible = false;
                  this.§_-2a§.x = this.§_-0w§ * this.cos - this.§_-2A§ * this.sin + this.§_-2H§;
                  this.§_-2a§.y = (this.§_-0w§ * this.sin + this.§_-2A§ * this.cos - this.§_-s§) * this.§default§ + this.§_-1Z§;
                  this.§_-2a§.gotoAndPlay(1);
                  if(param11 == 1)
                  {
                     if(this.hole <= this.dynamic)
                     {
                        this.§_-1R§ = this.§_-04§;
                     }
                     this.s = this.§ do§;
                     this.§_-2U§[this.hole].flag.gotoAndStop(2);
                     this.§_-2U§[this.hole].flag.text02.textnum.text = this.s;
                     this.§_-e§[this.hole].boostup.boost.gotoAndStop(this.§_-1g§ + (this.§ do§ - this.§_-3u§));
                     this.a = 4 - (this.§ do§ - this.§_-3u§);
                     if(this.a < 1)
                     {
                        this.a = 1;
                     }
                     this.points[this.hole] = this.a * 100;
                     this.§_-e§[this.hole].points.text = "";
                     this.§_-08§ = 0;
                     this.§_-4§ = 0;
                     this.§_-5F§[this.hole] = this.§ do§;
                     if(this.§_-4N§[this.hole] == "")
                     {
                        this.§_-4N§[this.hole] = this.points[this.hole];
                     }
                     §for§.§_-05§("hole",this.hole);
                     this.hole += 1;
                     if(this.hole > this.dynamic)
                     {
                        this.§_-2Q§ = 1;
                        this.§_-1G§ = this.§_-04§;
                        this.§_-1w§ = this.§_-04§ - this.§_-C§;
                        §for§.§_-I§();
                     }
                     this.§_-3u§ = this.§_-1d§[this.hole];
                     this.§ do§ = 0;
                     this.§use § = 1;
                     this.§_-2z§ = this.§_-04§ + param10 - 350;
                  }
                  if(param11 == 1 || this.§_-0G§ < -1)
                  {
                     §_-0h§.§_-38§("hole",0,1,0,0,2);
                  }
                  §_-0h§.§_-1X§(2,0);
                  §_-0h§.§_-38§("tube1",1,0.3,0,1,0);
                  this.§_-0w§ = param4;
                  this.§_-2A§ = param5;
                  this.§throw§ = param6;
                  this.§_-5s§ = param7;
                  this.final = param8;
                  this.§_-0G§ = param9;
                  this.§_-1v§ = param3;
                  this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
                  this.§_-4g§ = param4;
                  this.§_-5§ = param5;
                  this.§_-32§ = param6;
                  this.§_-1f§ = param4;
                  this.each = param5;
                  this.§_-4w§ = param6;
                  this.§_-u§ = param7;
                  this.§_-7§ = param8;
                  this.§else § = param9;
                  this.§ in§ = param3;
                  this.time = this.§_-04§ + param10;
                  this.§_-5e§ = 2;
               }
            }
            else
            {
               this.§throw§ = this.§_-s§ + 1;
               this.§_-5s§ *= 0.6;
               this.final *= 0.6;
               this.§_-0G§ = 6;
               §_-0h§.§_-38§("putt1",0,1,0,0,0);
            }
         }
      }
      
      private function §package§(param1:String, param2:String, param3:Number, param4:Number) : *
      {
         var _loc5_:Number = NaN;
         var _loc6_:Number = NaN;
         this.clip1 = MovieClip(getChildByName(param1));
         this.clip2 = MovieClip(this.clip1.vorts.getChildByName(param2));
         if(this.clip2.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
         {
            param3 *= 0.5;
            _loc5_ = this.clip2.scaleY * 50;
            this.§_-5H§ = this.clip2.x - this.§_-0w§;
            this.§_-2g§ = this.clip2.y - this.§_-2A§;
            this.§_-27§ = Math.sqrt(this.§_-5H§ * this.§_-5H§ + this.§_-2g§ * this.§_-2g§);
            if(this.§_-27§ == 0)
            {
               this.§_-27§ = 1e-9;
            }
            this.§_-5H§ /= this.§_-27§;
            this.§_-2g§ /= this.§_-27§;
            _loc6_ = param4 * (1 * param3) - (_loc5_ - this.§_-27§) * -param4 / (_loc5_ * (1 / param3));
            if(_loc6_ > this.§_-3T§ && param4 == 1 || _loc6_ < this.§_-3T§ && param4 == -1)
            {
               this.§_-3T§ = _loc6_;
               if(this.§throw§ < (this.§_-1v§ - 1) * 100 + this.§_-3T§ + 4)
               {
                  this.§_-5s§ -= 0.18 * param3 * this.§_-5H§ / _loc5_ * param4 / this.§_-h§;
                  this.final -= 0.18 * param3 * this.§_-2g§ / _loc5_ * param4 / this.§_-h§;
               }
            }
            if(param4 == -1)
            {
               this.§_-5W§ = 0.01;
            }
         }
      }
      
      private function §_-3w§(param1:ErrorEvent) : void
      {
         trace("Error: " + param1);
         this.§_-2e§.title.text = "Your Game Name";
         this.swfTrace("EVENT CATCH - cant import file");
      }
      
      private function §_-25§(param1:Event = null) : void
      {
         var imageLoad:Loader;
         var domain:*;
         var urlEnd:int;
         var onLoadBG:Function = null;
         var loadBGError:Function = null;
         var onConnectError:Function = null;
         var newInfotab:§_-1k§ = null;
         var newFlag:§_-4L§ = null;
         var e:Event = param1;
         onLoadBG = function(param1:Event):*
         {
            var e:Event = param1;
            try
            {
               §in§.addChild(e.target.content);
               e.target.content.width = 494;
               e.target.content.height = 300;
            }
            catch(error:Error)
            {
               §in§.addChild(e.target.loader);
            }
            bgready = true;
         };
         loadBGError = function(param1:ErrorEvent):void
         {
            trace("Error: " + param1);
            bgready = true;
         };
         onConnectError = function(param1:String):void
         {
            swfTrace("mochi connect error");
         };
         removeEventListener(Event.ADDED_TO_STAGE,this.§_-25§);
         stage.showDefaultContextMenu = false;
         SoundMixer.soundTransform = new SoundTransform(this.§_-4n§,0);
         this.§_-2k§ = new SoundTransform(this.§_-4n§,0);
         new §_-0h§();
         §_-0h§.§_-38§("roll1",2,0,-1,0,0);
         this.§_-40§ = this.loaderInfo.url;
         urlEnd = this.§_-40§.lastIndexOf(".swf");
         domain = this.§_-40§.substring(0,urlEnd);
         urlEnd = domain.lastIndexOf("/") + 1;
         this.§_-40§ = domain.substring(0,urlEnd);
         this.§_-5V§ = new URLLoader();
         this.§_-5V§.addEventListener(Event.COMPLETE,this.§_-3g§);
         this.§_-5V§.addEventListener(IOErrorEvent.IO_ERROR,this.§_-3w§);
         this.§_-5V§.addEventListener(SecurityErrorEvent.SECURITY_ERROR,this.§_-3w§);
         try
         {
            this.§_-5V§.load(new URLRequest(this.§_-40§ + "MicroPuttContent.txt"));
         }
         catch(error:Error)
         {
            trace("Error: " + error);
            §_-2e§.title.text = "Your Game Name";
            swfTrace("CATCH - cant import file");
         }
         this.§_-2e§.title.embedFonts = true;
         this.§_-0K§.§_-4f§.embedFonts = true;
         this.§_-0K§.message.embedFonts = true;
         this.§_-0K§.§_-0a§.embedFonts = true;
         this.swfTrace(this.§_-40§);
         imageLoad = new Loader();
         imageLoad.contentLoaderInfo.addEventListener(Event.COMPLETE,onLoadBG);
         imageLoad.contentLoaderInfo.addEventListener(IOErrorEvent.IO_ERROR,loadBGError);
         imageLoad.contentLoaderInfo.addEventListener(SecurityErrorEvent.SECURITY_ERROR,loadBGError);
         try
         {
            imageLoad.load(new URLRequest(this.§_-40§ + "MicroPuttBG.jpg"));
         }
         catch(error:Error)
         {
            trace("Error: " + error);
            bgready = true;
         }
         §_-b§.connect(this.§_-06§,root,onConnectError);
         this.§_-3e§.§_-A§.visible = false;
         this.§_-3e§.§_-5J§.visible = false;
         this.§_-3e§.§_-0m§.visible = false;
         this.§_-3e§.§_-19§.visible = false;
         this.§_-3e§.§_-2I§.visible = false;
         this.§_-2M§();
         this.§_-2q§.mouseEnabled = false;
         this.§_-2q§.mouseChildren = false;
         this.§_-3e§.§_-3t§.mouseEnabled = false;
         this.§_-0K§.§_-3t§.mouseEnabled = false;
         this.§_-3M§ = new Array();
         this.a = 0;
         while(this.a < 222)
         {
            this.§_-3M§.push([this.a,false]);
            ++this.a;
         }
         this.§_-e§ = new Array("");
         this.§_-2U§ = new Array("");
         this.a = 1;
         while(this.a <= this.dynamic)
         {
            newInfotab = new §_-1k§();
            this.§_-e§.push(newInfotab);
            newInfotab.alpha = this.§_-0W§;
            newInfotab.inf.mouseEnabled = false;
            newInfotab.boostup.mouseEnabled = false;
            newInfotab.boostup.mouseChildren = false;
            newInfotab.points.mouseEnabled = false;
            newInfotab.here.mouseEnabled = false;
            newInfotab.inf.embedFonts = true;
            newInfotab.points.embedFonts = true;
            newInfotab.tabside.addEventListener(MouseEvent.MOUSE_OVER,this.§_-1E§);
            newInfotab.tabside.addEventListener(MouseEvent.MOUSE_OUT,this.§_-1q§);
            newInfotab.tabside.addEventListener(MouseEvent.CLICK,this.§_-4s§);
            newInfotab.tabside.useHandCursor = true;
            newInfotab.tabside.buttonMode = true;
            newInfotab.visible = false;
            addChild(newInfotab);
            newFlag = new §_-4L§();
            this.§_-2U§.push(newFlag);
            this.§const§.addChild(newFlag);
            ++this.a;
         }
         this.§const§.mouseEnabled = false;
         this.§const§.mouseChildren = false;
         addChild(this.§_-3e§);
         addChild(this.§_-0K§);
         this.§_-e§[1].inf.text = "FREE to play and FREE to host on your own website!";
         this.§_-e§[1].tabside.spon = "http://www.dampgnat.com/microputtfaq";
         this.§_-e§[1].x = 302;
         this.§_-e§[1].y = 72;
         this.§_-e§[1].tabside.gotoAndStop(1);
         this.§_-e§[2].inf.text = "ENGAGE visitors with your BRAND in a fun and tactile way!";
         this.§_-e§[2].tabside.spon = "http://www.dampgnat.com/microputtfaq";
         this.§_-e§[2].x = 323;
         this.§_-e§[2].y = 47;
         this.§_-e§[2].tabside.gotoAndStop(3);
         this.§_-e§[3].inf.text = "Add your own LINKS and TEXT to each of these tabs!";
         this.§_-e§[3].tabside.spon = "http://www.dampgnat.com/microputtfaq";
         this.§_-e§[3].x = 255;
         this.§_-e§[3].y = 258;
         this.§_-e§[3].tabside.gotoAndStop(1);
         this.§_-e§[4].inf.text = "Visitors drive TRAFFIC to your game page with Facebook Share!";
         this.§_-e§[4].tabside.spon = "http://www.dampgnat.com/microputtfaq";
         this.§_-e§[4].x = 148;
         this.§_-e§[4].y = 109;
         this.§_-e§[4].tabside.gotoAndStop(2);
         this.§_-e§[5].inf.text = "SPONSOR and drive TRAFFIC from the full 12 hole game!";
         this.§_-e§[5].tabside.spon = "http://www.adverputt.com";
         this.§_-e§[5].x = 164;
         this.§_-e§[5].y = 76;
         this.§_-e§[5].tabside.gotoAndStop(3);
         stage.addEventListener(Event.MOUSE_LEAVE,this.§_-5z§);
         stage.addEventListener(MouseEvent.MOUSE_MOVE,this.§_-4R§);
         stage.addEventListener(MouseEvent.MOUSE_DOWN,this.§_-1l§);
         stage.addEventListener(MouseEvent.MOUSE_UP,this.§_-5x§);
         stage.addEventListener(KeyboardEvent.KEY_DOWN,this.§_-63§);
         stage.addEventListener(KeyboardEvent.KEY_UP,this.§_-k§);
         this.§_-36§.addEventListener(MouseEvent.CLICK,this.§_-46§,false,0,true);
         this.§_-36§.addEventListener(MouseEvent.MOUSE_OVER,this.§_-0R§);
         this.§_-2v§.addEventListener(MouseEvent.CLICK,this.§_-5Q§,false,0,true);
         this.§_-2v§.addEventListener(MouseEvent.MOUSE_OVER,this.§_-0R§);
         this.§_-4r§.audio1_btn.addEventListener(MouseEvent.CLICK,this.§_-S§,false,0,true);
         this.§_-4r§.audio1_btn.addEventListener(MouseEvent.MOUSE_OVER,this.§_-0R§);
         this.§_-4r§.audio2_btn.addEventListener(MouseEvent.CLICK,this.§_-0r§,false,0,true);
         this.§_-4r§.audio2_btn.addEventListener(MouseEvent.MOUSE_OVER,this.§_-0R§);
         this.§_-3e§.§_-2Y§.confirm_btn.addEventListener(MouseEvent.CLICK,this.§_-5c§,false,0,true);
         this.§_-3e§.§_-2Y§.confirm_btn.addEventListener(MouseEvent.MOUSE_OVER,this.§_-0R§);
         this.§_-3e§.§_-2Y§.confirm_btn.addEventListener(MouseEvent.MOUSE_OUT,this.§_-4u§);
         this.§_-3e§.§_-2Y§.restart_btn.addEventListener(MouseEvent.CLICK,this.§_-0A§,false,0,true);
         this.§_-3e§.§_-2Y§.restart_btn.addEventListener(MouseEvent.MOUSE_OVER,this.§_-0R§);
         this.§_-3e§.override.checkzone.addEventListener(MouseEvent.MOUSE_OVER,this.§ use§);
         this.§_-3e§.override.checkzone.addEventListener(MouseEvent.MOUSE_OUT,this.§_-4-§);
         this.§_-3e§.override.checkzone.checkpar.visible = false;
         this.§_-3e§.override.checkzone.checkpar.partext.embedFonts = true;
         this.§_-3e§.§_-T§.checkzone.addEventListener(MouseEvent.MOUSE_OVER,this.§ use§);
         this.§_-3e§.§_-T§.checkzone.addEventListener(MouseEvent.MOUSE_OUT,this.§_-4-§);
         this.§_-3e§.§_-T§.checkzone.checkpar.visible = false;
         this.§_-3e§.§_-T§.checkzone.checkpar.partext.embedFonts = true;
         this.§_-3e§.§true §.partext.embedFonts = true;
         this.§_-3e§.§true §.partext.text = "adverputt.com";
         this.§_-3e§.§true §.visible = false;
         this.§_-3e§.§_-0m§.addEventListener(MouseEvent.CLICK,this.§_-5c§,false,0,true);
         this.§_-3e§.§_-28§.addEventListener(MouseEvent.CLICK,this.§_-3j§,false,0,true);
         this.§_-3e§.§_-19§.addEventListener(MouseEvent.CLICK,this.§import§,false,0,true);
         this.§_-3e§.§_-2I§.addEventListener(MouseEvent.CLICK,this.§_-1N§,false,0,true);
         this.§_-3e§.§_-5R§.addEventListener(MouseEvent.CLICK,this.§_-1§,false,0,true);
         this.§_-0K§.§_-5R§.addEventListener(MouseEvent.CLICK,this.§_-1§,false,0,true);
         this.§_-3e§.§_-3X§.addEventListener(MouseEvent.CLICK,this.§break§,false,0,true);
         this.§_-3e§.§_-A§.addEventListener(MouseEvent.CLICK,this.§_-0d§,false,0,true);
         this.§_-3e§.§_-5J§.addEventListener(MouseEvent.CLICK,this.§_-55§,false,0,true);
         this.a = 1;
         while(this.a <= this.§ else§)
         {
            this.§_-3Z§ = 360 / this.§ else§ * this.a;
            this.§_-q§ = this.§_-3Z§ * Math.PI / 180;
            this.§_-53§[this.a] = Math.sin(this.§_-q§) * this.§_-5G§;
            this.§_-0j§[this.a] = Math.cos(this.§_-q§) * this.§_-5G§;
            ++this.a;
         }
         this.a = 1;
         while(this.a <= this.dynamic)
         {
            this.§_-00§ = "infotab" + this.a;
            this.mov2 = "link" + this.a;
            ++this.a;
         }
         this.a = 1;
         while(this.a <= this.dynamic)
         {
            this.§_-5F§[this.a] = "";
            this.points[this.a] = "";
            this.§_-4N§[this.a] = "";
            ++this.a;
         }
         this.§_-1d§[1] = 2;
         this.§_-1d§[2] = 3;
         this.§_-1d§[3] = 2;
         this.§_-1d§[4] = 3;
         this.§_-1d§[5] = 4;
         this.§_-3e§.§_-2Y§.clock.embedFonts = true;
         this.arrow01.scaleY = this.§default§;
         this.arrow02.scaleY = this.§default§;
         this.arrow01.mouseEnabled = false;
         this.arrow01.mouseChildren = false;
         this.arrow02.mouseEnabled = false;
         this.arrow02.mouseChildren = false;
         this.§_-14§ = 5;
         this.§_-3C§ = -700 * this.§_-14§ + this.§_-5i§ * 0.5;
         this.§_-2j§ = -500 * this.§_-14§ + this.§_-0V§ * 0.5;
         this.a = 1;
         while(this.a <= 9)
         {
            this.clip1 = MovieClip(getChildByName("lev0" + this.a + "border"));
            this.clip1.x = this.§_-3C§;
            this.clip1.y = this.§_-2j§;
            this.clip1.scaleX = this.§_-14§;
            this.clip1.scaleY = this.§_-14§;
            this.clip1.visible = false;
            this.clip1 = MovieClip(getChildByName("lev0" + this.a));
            this.clip1.x = this.§_-3C§;
            this.clip1.y = this.§_-2j§;
            this.clip1.scaleX = this.§_-14§;
            this.clip1.scaleY = this.§_-14§;
            this.clip1.visible = false;
            ++this.a;
         }
         this.ball01.visible = false;
         this.a = 1;
         while(this.a <= this.dynamic)
         {
            this.§_-2R§[this.a] = new Array(3);
            ++this.a;
         }
         this.§_-2R§[1][1] = "lev06";
         this.§_-2R§[1][2] = "hole01";
         this.§_-2R§[1][3] = 495;
         this.§_-2R§[2][1] = "lev07";
         this.§_-2R§[2][2] = "hole01";
         this.§_-2R§[2][3] = 595;
         this.§_-2R§[3][1] = "lev05";
         this.§_-2R§[3][2] = "hole01";
         this.§_-2R§[3][3] = 397;
         this.§_-2R§[4][1] = "lev05";
         this.§_-2R§[4][2] = "hole02";
         this.§_-2R§[4][3] = 385;
         this.§_-2R§[5][1] = "lev08";
         this.§_-2R§[5][2] = "hole01";
         this.§_-2R§[5][3] = 695;
         this.a = 1;
         while(this.a <= this.dynamic)
         {
            this.clip1 = MovieClip(getChildByName(this.§_-2R§[this.a][1]));
            this.clip2 = MovieClip(this.clip1.getChildByName(this.§_-2R§[this.a][2]));
            this.§_-5H§ = this.clip2.x;
            this.§_-2g§ = this.clip2.y;
            this.§_-0f§ = this.§_-2R§[this.a][3];
            this.§_-2U§[this.a].x = this.§_-5H§ * this.cos - this.§_-2g§ * this.sin + this.§_-2H§;
            this.§_-2U§[this.a].y = (this.§_-5H§ * this.sin + this.§_-2g§ * this.cos - this.§_-0f§) * this.§default§ + this.§_-1Z§;
            this.§_-2U§[this.a].flag.text01.textnum.text = this.a;
            this.§_-2U§[this.a].flag.text03.textnum.text = "P" + this.§_-1d§[this.a];
            ++this.a;
         }
         this.§_-2q§.num.textnum.embedFonts = true;
         this.§_-3e§.scores1.embedFonts = true;
         this.§_-3e§.scores3.embedFonts = true;
         this.§_-3e§.scores4.embedFonts = true;
         this.§_-3e§.scores5.embedFonts = true;
         this.ball02.visible = true;
         this.ball02.mouseEnabled = false;
         this.§_-5g§.visible = true;
         this.§_-5g§.mouseEnabled = false;
         this.shadow01.visible = true;
         this.shadow01.mouseEnabled = false;
         this.shadow02.visible = true;
         this.shadow02.mouseEnabled = false;
         this.§_-3e§.visible = false;
         this.§_-0K§.visible = false;
         this.§catch§.visible = false;
         this.§catch§.embedFonts = true;
         this.§catch§.text01.embedFonts = true;
         this.§_-1e§ = this.§_-4d§;
         this.§return§ = new Timer(this.§_-60§);
         this.§return§.addEventListener(TimerEvent.TIMER,this.§each §);
         this.§return§.start();
      }
      
      private function §_-5z§(param1:Event) : void
      {
         this.§_-4d§ = 0;
         if(this.§_-4G§ > 0)
         {
            this.§_-4G§ = 0;
            this.§_-5U§ = 1;
         }
      }
      
      private function §_-1§(param1:MouseEvent) : void
      {
         this.§_-2M§();
         §_-0h§.§_-38§("paper1",0,1,0,0,0);
      }
      
      private function §_-5u§() : *
      {
         this.§_-5e§ = 1;
         this.§ in§ = 7;
         this.§_-4w§ = 830;
         this.§_-u§ = 0;
         this.§_-7§ = 0;
         this.§else § = -1;
         this.hole = 3;
         this.§_-1f§ = 790;
         this.each = 504;
         this.hole = 4;
         this.§_-1f§ = 555;
         this.each = 566;
         this.hole = 1;
         this.§_-1f§ = 555;
         this.each = 518;
         this.§_-1v§ = this.§ in§;
         this.§throw§ = this.§_-4w§;
         this.§_-0w§ = this.§_-1f§;
         this.§_-2A§ = this.each;
         this.§_-5s§ = this.§_-u§;
         this.final = this.§_-7§;
         this.§_-0G§ = this.§else §;
         this.§_-4g§ = this.§_-0w§;
         this.§_-5§ = this.§_-2A§;
         this.§_-32§ = this.§throw§;
         this.§_-5L§ = 0;
         this.§_-w§ = 0;
         this.§continue§ = 0;
         this.§_-4j§ = 0;
         this.§ do§ = 0;
         this.§_-1w§ = 0;
         this.§_-2F§ = 0;
         this.§_-C§ = this.§_-04§;
         §for§.§_-0q§("game");
         this.§_-2Q§ = 0;
         this.§_-3u§ = this.§_-1d§[this.hole];
         this.time = 0;
         this.ball02.visible = true;
         this.§_-5g§.visible = true;
         this.shadow01.visible = true;
         this.shadow02.visible = true;
         this.a = 1;
         while(this.a <= this.dynamic)
         {
            this.§_-5F§[this.a] = "";
            this.points[this.a] = "";
            this.§_-2U§[this.a].flag.gotoAndStop(1);
            this.clip1 = MovieClip(this.§_-3e§.getChildByName("rank" + this.a));
            this.clip1.gotoAndStop(100);
            ++this.a;
         }
         this.§_-3e§.scores4.text = "";
         this.§_-3e§.override.boost.gotoAndStop(100);
         this.§_-3e§.override.checkzone.checkpar.partext.text = "";
         this.§_-13§();
      }
      
      private function §_-3g§(param1:Event) : void
      {
         var _loc2_:URLLoader = URLLoader(param1.target);
         var _loc3_:URLVariables = new URLVariables(_loc2_.data);
         this.§_-4f§ = _loc3_.GAMENAME;
         this.§_-5v§ = _loc3_.MESSAGE;
         this.§_-37§ = _loc3_.GAMEURL;
         this.§_-66§ = _loc3_.HIGHSCORES.search("yes") > -1;
         this.swfTrace("scores enabled - " + String(this.§_-66§));
         if(!this.§_-66§)
         {
            this.§_-3e§.§_-28§.visible = false;
         }
         this.§_-e§[1].inf.text = _loc3_.LABEL01;
         this.§_-e§[1].tabside.spon = _loc3_.LINK01;
         this.§_-e§[2].inf.text = _loc3_.LABEL02;
         this.§_-e§[2].tabside.spon = _loc3_.LINK02;
         this.§_-e§[3].inf.text = _loc3_.LABEL03;
         this.§_-e§[3].tabside.spon = _loc3_.LINK03;
         this.§_-e§[4].inf.text = _loc3_.LABEL04;
         this.§_-e§[4].tabside.spon = _loc3_.LINK04;
         this.§_-e§[5].inf.text = _loc3_.LABEL05;
         this.§_-e§[5].tabside.spon = _loc3_.LINK05;
         this.§_-2e§.title.text = this.§_-4f§;
         this.§_-0K§.§_-4f§.text = this.§_-4f§;
         this.§_-3e§.§_-4f§.text = this.§_-4f§;
         this.§_-0K§.message.text = this.§_-5v§;
         this.a = 1;
         while(this.a <= this.dynamic)
         {
            if(!this.§_-e§[this.a].tabside.spon)
            {
               this.§_-e§[this.a].here.visible = false;
               this.§_-e§[this.a].tabside.useHandCursor = false;
            }
            ++this.a;
         }
      }
      
      private function §_-3j§(param1:MouseEvent) : void
      {
         §_-3h§.§_-3l§({
            (§_-5P§.§_-0X§(832,-167)):this.boardID,
            "showTableRank":true,
            "res":"494x300",
            "width":480,
            "height":300
         });
      }
      
      private function §_-63§(param1:KeyboardEvent) : void
      {
         this.§_-3M§[param1.keyCode][1] = true;
      }
      
      private function §_-S§(param1:MouseEvent) : void
      {
         this.§_-4r§.gotoAndStop(2);
         this.§_-2k§.volume = 0;
         SoundMixer.soundTransform = this.§_-2k§;
      }
      
      private function §_-1E§(param1:MouseEvent) : void
      {
         this.§_-0k§ = true;
      }
      
      private function §_-0A§(param1:MouseEvent) : void
      {
         this.§_-3e§.§_-2Y§.gotoAndStop(2);
         §_-0h§.§_-38§("windup",0,0.3,0,0.6,2);
      }
      
      private function §_-4u§(param1:MouseEvent) : void
      {
         this.§_-3e§.§_-2Y§.gotoAndStop(1);
      }
      
      private function §_-4R§(param1:Event) : void
      {
         if(this.§_-5U§ > 0)
         {
            this.§_-4G§ = 1;
            this.§_-5U§ = 0;
         }
      }
      
      private function §_-0d§(param1:MouseEvent) : void
      {
         §_-2i§.§_-3U§("http://www.facebook.com/share.php?u=" + this.§_-37§ + "&t=I just scored " + this.§ set§ + "on " + this.§_-4f§,"_blank");
         §for§.§_-05§("FBshare",2);
      }
      
      private function §_-3H§() : *
      {
         this.§_-3e§.scores1.htmlText = "<textformat tabstops=\'>";
         this.§_-3e§.scores3.htmlText = "<textformat tabstops=\'>";
         this.§_-11§ = 0;
         this.§_-3v§ = 0;
         this.§ set§ = 0;
         this.a = 1;
         while(this.a <= this.dynamic)
         {
            this.§_-3e§.scores1.htmlText += this.§_-1d§[this.a];
            if(this.a < this.hole)
            {
               this.clip1 = MovieClip(this.§_-3e§.getChildByName("rank" + this.a));
               this.clip1.gotoAndStop(this.§_-1g§ + (this.§_-5F§[this.a] - this.§_-1d§[this.a]));
            }
            this.§_-3e§.scores3.htmlText += this.points[this.a];
            this.§_-11§ += this.§_-1d§[this.a];
            this.§_-3v§ += this.§_-5F§[this.a];
            this.§ set§ += this.points[this.a];
            ++this.a;
         }
         this.§_-3e§.scores1.htmlText += "</textformat>";
         this.§_-3e§.scores3.htmlText += "</textformat>";
      }
      
      private function §_-4-§(param1:MouseEvent) : void
      {
         param1.currentTarget.checkpar.visible = false;
      }
      
      private function §_-5x§(param1:MouseEvent) : void
      {
         this.§_-4d§ = 0;
      }
      
      private function § use§(param1:MouseEvent) : void
      {
         if(param1.currentTarget.checkpar.partext.text != "")
         {
            param1.currentTarget.checkpar.visible = true;
         }
      }
      
      private function §_-46§(param1:MouseEvent) : void
      {
         if(this.§_-0K§.visible == true)
         {
            this.§_-2M§();
            §_-0h§.§_-38§("paper1",0,1,0,0,0);
         }
         else
         {
            this.§_-2M§();
            this.§_-0K§.visible = true;
            §_-0h§.§_-38§("paper3",0,1,0,0,0);
         }
      }
      
      private function §_-1q§(param1:MouseEvent) : void
      {
         this.§_-0k§ = false;
      }
      
      private function §_-1N§(param1:MouseEvent) : void
      {
         var evt:MouseEvent = param1;
         try
         {
            §_-2i§.§_-3U§(this.§_-5O§,"_blank");
         }
         catch(error:Error)
         {
            §_-3e§.§true §.visible = true;
         }
         §for§.§_-05§("twelve",1);
      }
      
      private function §_-1l§(param1:MouseEvent) : void
      {
         this.§_-4d§ = 1;
      }
      
      private function §_-k§(param1:KeyboardEvent) : void
      {
         this.§_-3M§[param1.keyCode][1] = false;
      }
      
      private function §_-1J§(param1:String, param2:String) : *
      {
         this.clip1 = MovieClip(getChildByName(param1));
         this.clip2 = MovieClip(this.clip1.damps.getChildByName(param2));
         if(this.clip2.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
         {
            this.§_-5W§ = 0.04;
         }
      }
      
      private function §_-0R§(param1:MouseEvent) : void
      {
         this.§_-4G§ = 0;
      }
      
      private function § if§(param1:*) : *
      {
         return this.§_-3M§[param1][1];
      }
      
      private function §_-13§() : void
      {
         if(this.§_-E§.data.points)
         {
            this.§_-3e§.scores5.text = this.§_-E§.data.points + " points";
            this.§_-0J§ = this.§_-E§.data.points;
         }
         else
         {
            this.§_-3e§.scores5.text = "";
         }
         if(this.§_-E§.data.rank)
         {
            this.§_-3e§.§_-T§.boost.gotoAndStop(this.§_-1g§ + this.§_-E§.data.rank);
            this.§_-43§ = this.§_-E§.data.rank;
            this.§_-3e§.§_-T§.checkzone.checkpar.partext.text = this.§_-1t§(this.§_-43§);
         }
         else
         {
            this.§_-3e§.§_-T§.boost.gotoAndStop(100);
         }
      }
      
      private function §_-5c§(param1:MouseEvent) : void
      {
         this.§_-5u§();
         this.§_-3e§.§_-A§.visible = false;
         this.§_-3e§.§_-5J§.visible = false;
         this.§_-3e§.§_-0m§.visible = false;
         this.§_-3e§.§_-19§.visible = false;
         this.§_-3e§.§_-2Y§.gotoAndStop(1);
         if(this.§_-66§)
         {
            this.§_-3e§.§_-28§.visible = true;
         }
         §_-0h§.§_-38§("tear1",0,1,0,0,0);
         this.§_-2M§();
      }
      
      private function §_-1-§(param1:MouseEvent) : void
      {
         this.§_-5u§();
         §_-0h§.§_-38§("tear1",0,1,0,0,0);
      }
      
      private function §_-12§(param1:Number) : *
      {
         if(param1 > 180)
         {
            param1 -= 360;
         }
         if(param1 < -180)
         {
            param1 += 360;
         }
         this.§_-2h§ = param1;
      }
      
      private function §_-5Q§(param1:MouseEvent) : void
      {
         if(this.§_-3e§.visible == true)
         {
            this.§_-2M§();
            §_-0h§.§_-38§("paper1",0,1,0,0,0);
         }
         else
         {
            this.§_-2M§();
            §_-0h§.§_-38§("pencil1",0,0.6,0,0,0);
            this.§_-3H§();
            this.§_-3e§.visible = true;
         }
      }
      
      private function §break§(param1:MouseEvent) : void
      {
         §_-2i§.§_-3U§("http://www.facebook.com/share.php?u=" + this.§_-37§ + "&t=Play " + this.§_-4f§,"_blank");
         §for§.§_-05§("FBshare",1);
      }
      
      private function get(param1:Number) : *
      {
         var _loc2_:int = int(param1 / 1000);
         var _loc3_:int = int(_loc2_ / 60);
         var _loc4_:int = int(_loc3_ / 60);
         var _loc5_:String = String(_loc2_ % 60);
         var _loc6_:String = String(_loc3_ % 60);
         var _loc7_:String = String(_loc4_);
         if(String(_loc5_).length < 2)
         {
            _loc5_ = "0" + _loc5_;
         }
         if(String(_loc6_).length < 2)
         {
            _loc6_ = "0" + _loc6_;
         }
         if(String(_loc7_).length < 2)
         {
            _loc7_ = "0" + _loc7_;
         }
         this.§_-54§ = _loc7_ + ":" + _loc6_ + ":" + _loc5_;
      }
      
      private function swfTrace(param1:String) : void
      {
         if(this.§_-X§)
         {
            this.§_-0K§.§_-0§.text = param1;
         }
      }
      
      private function §_-2M§() : void
      {
         this.§_-3e§.visible = false;
         this.§_-0K§.visible = false;
         this.§_-3e§.§true §.visible = false;
         this.§_-4h§ = 0;
      }
      
      private function §each §(param1:TimerEvent) : void
      {
         if(this.§_-4G§ == 2 && this.§_-4d§ == 0)
         {
            this.§_-4G§ = 0;
         }
         switch(this.§_-1v§)
         {
            case 4:
               if(this.§_-2A§ > 585)
               {
                  this.§_-41§ = 7;
                  break;
               }
               this.§_-41§ = 2;
               break;
            case 5:
               if(this.§_-0w§ < 634)
               {
                  this.§_-41§ = 8;
               }
               else
               {
                  this.§_-41§ = 3;
               }
               if(this.§_-0w§ + this.§_-2A§ > 1248 && this.hole != 4)
               {
                  this.§_-41§ = 9;
               }
               if(this.§_-0w§ + this.§_-2A§ > 1311 && this.§_-2A§ > 691)
               {
                  this.§_-41§ = 12;
               }
               break;
            case 6:
               if(this.§_-0w§ + this.§_-2A§ > 1248 && this.hole == 5)
               {
                  this.§_-41§ = 1;
                  break;
               }
               this.§_-41§ = 4;
               break;
            case 7:
               if(this.§_-0w§ < 572 && this.§_-2A§ < 540)
               {
                  this.§_-41§ = 10;
               }
               else
               {
                  this.§_-41§ = 5;
               }
               if(this.§_-0w§ + this.§_-2A§ > 1248 && this.hole == 5)
               {
                  this.§_-41§ = 1;
               }
               break;
            case 8:
               if(this.§_-0w§ + this.§_-2A§ < 1248)
               {
                  this.§_-41§ = 11;
                  break;
               }
               this.§_-41§ = 6;
               break;
            default:
               this.§_-41§ = 1;
         }
         if(this.hole == 1)
         {
            this.§_-41§ = 4;
         }
         this.§_-2J§ = 0;
         this.§_-0i§ = mouseX;
         this.§_-16§ = mouseY;
         this.a = 1;
         while(this.a <= this.dynamic)
         {
            if(Boolean(this.§_-2U§[this.a].zone.hitTestPoint(this.§_-0i§,this.§_-16§,true)) && Boolean(this.§_-0K§.visible == false) && this.§_-3e§.visible == false)
            {
               this.§_-2U§[this.a].over = 1;
            }
            else
            {
               this.§_-2U§[this.a].over = -1;
            }
            if(this.hole == this.a && this.§_-5e§ == 0 || this.a == this.hole - 1 && this.§use § == 1)
            {
               this.§_-2U§[this.a].up = 1;
               if(this.hole == this.a)
               {
                  this.§use § = 0;
               }
            }
            else
            {
               this.§_-2U§[this.a].up = 0;
            }
            if(this.§_-2U§[this.a].currentFrame == 1 && (this.§_-2U§[this.a].over == 1 || this.§_-2U§[this.a].up == 1 || this.§_-2Q§ == 1))
            {
               this.§_-2U§[this.a].gotoAndPlay(2);
               this.§_-2J§ = 1;
            }
            if(this.§_-2U§[this.a].currentFrame == 12 && this.§_-2U§[this.a].over != 1 && this.§_-2U§[this.a].up != 1 && this.§_-2Q§ == 0)
            {
               this.§_-2U§[this.a].gotoAndPlay(13);
            }
            ++this.a;
         }
         if(this.§_-2J§ > 0)
         {
            §_-0h§.§_-38§("pick",0,0.3,0,0,5);
         }
         this.ball01.x = this.§_-0w§ * this.§_-14§ + this.§_-3C§;
         this.ball01.y = this.§_-2A§ * this.§_-14§ + this.§_-2j§;
         this.ball01.scaleX = this.§_-14§;
         this.ball01.scaleY = this.§_-14§;
         this.§continue§ = this.§_-4g§ * this.cos - this.§_-5§ * this.sin + this.§_-2H§;
         this.§_-4j§ = (this.§_-4g§ * this.sin + this.§_-5§ * this.cos - this.§_-32§) * this.§default§ + this.§_-1Z§;
         this.§_-5L§ = this.§_-0w§ * this.cos - this.§_-2A§ * this.sin + this.§_-2H§;
         this.§_-w§ = (this.§_-0w§ * this.sin + this.§_-2A§ * this.cos - this.§throw§) * this.§default§ + this.§_-1Z§;
         this.ball02.x = this.§_-5L§;
         this.ball02.y = this.§_-w§ - this.§_-5-§;
         this.§_-5g§.x = this.§_-5L§ - (this.§_-5L§ - this.§continue§) * 0.5;
         this.§_-5g§.y = this.§_-w§ - (this.§_-w§ - this.§_-4j§) * 0.5 - this.§_-5-§;
         this.shadow01.x = this.§_-5L§;
         this.shadow01.y = (this.§_-0w§ * this.sin + this.§_-2A§ * this.cos - this.§_-s§) * this.§default§ + this.§_-1Z§;
         this.shadow02.x = this.§_-5L§;
         this.shadow02.y = (this.§_-0w§ * this.sin + this.§_-2A§ * this.cos - this.§_-s§) * this.§default§ + this.§_-1Z§;
         if(this.§_-X§ && this.§ if§(32) == true)
         {
            if(this.§_-62§ == 0 && this.§_-5e§ != 2)
            {
               this.§_-0w§ = this.§_-1f§;
               this.§_-2A§ = this.each;
               this.§throw§ = this.§_-4w§;
               this.§_-5s§ = this.§_-u§;
               this.final = this.§_-7§;
               this.§_-0G§ = this.§else §;
               this.§_-4g§ = this.§_-0w§;
               this.§_-5§ = this.§_-2A§;
               this.§_-32§ = this.§throw§;
               this.§_-1v§ = this.§ in§;
               this.§_-5e§ = 1;
            }
            this.§_-62§ = 1;
         }
         else
         {
            this.§_-62§ = 0;
         }
         if(this.§_-X§ && this.§ if§(17) == true)
         {
            this.§catch§.visible = true;
         }
         else
         {
            this.§catch§.visible = false;
         }
         if(this.§_-X§ && this.§ if§(16) == true)
         {
            this.§return§.delay = 140;
         }
         else
         {
            this.§return§.delay = this.§_-60§;
         }
         this.a = 1;
         while(this.a <= this.dynamic)
         {
            if(this.§_-e§[this.a].alpha > 0)
            {
               if(this.§_-04§ > this.§_-2F§ + 20000 || this.§_-4G§ == 1)
               {
                  this.§_-e§[this.a].alpha -= 0.04;
                  this.§_-2F§ = 0;
               }
            }
            else
            {
               this.§_-e§[this.a].visible = false;
            }
            ++this.a;
         }
         if(this.§_-5e§ == 2)
         {
            this.ball02.visible = false;
            this.§_-5g§.visible = false;
            this.shadow01.visible = false;
            this.shadow02.visible = false;
            this.§_-3T§ = 0;
            if(this.§_-2z§ > 0 && this.§_-04§ > this.§_-2z§ && this.hole <= this.dynamic)
            {
               this.§_-2z§ = 0;
               §_-0h§.§_-38§("windup",0,0.3,0,0.6,2);
            }
            if(this.§_-04§ > this.time && this.hole <= this.dynamic)
            {
               this.§_-5e§ = 1;
               §_-0h§.§_-4M§(1);
               §_-0h§.§_-38§("pop",0,0.2 + this.§_-0G§ * 0.03,0,0,2);
               this.§_-02§ = 0.6;
               this.ball02.visible = true;
               this.§_-5g§.visible = true;
               this.shadow01.visible = true;
               this.shadow02.visible = true;
            }
         }
         else if(this.§ var§.currentFrame != this.§_-41§)
         {
            this.§ var§.gotoAndStop(this.§_-41§);
         }
         if(this.§_-5e§ == 0)
         {
            this.§_-H§ = mouseX;
            this.§_-0F§ = mouseY + this.§_-5-§;
            this.§for § = (this.§_-H§ - this.§_-5L§) * this.§_-4V§ - (this.§_-0F§ - this.§_-w§) / this.§default§ * this.§_-1o§ + this.§_-0w§;
            this.§_-21§ = (this.§_-H§ - this.§_-5L§) * this.§_-1o§ + (this.§_-0F§ - this.§_-w§) / this.§default§ * this.§_-4V§ + this.§_-2A§;
            this.§_-4t§ = this.§_-H§ - this.§_-5L§;
            this.§_-n§ = this.§_-w§ - this.§_-0F§;
            this.§_-2y§ = Math.sqrt(this.§_-4t§ * this.§_-4t§ + this.§_-n§ * this.§_-n§);
            this.§_-n§ = (this.§_-w§ - this.§_-0F§) / this.§default§;
            this.§_-27§ = Math.sqrt(this.§_-4t§ * this.§_-4t§ + this.§_-n§ * this.§_-n§);
            if(this.§_-2y§ > 260)
            {
               this.§_-4G§ = 0;
            }
            if(this.§_-27§ > this.§_-2x§)
            {
               this.§for § = (this.§for § - this.§_-0w§) / this.§_-27§ * this.§_-2x§ + this.§_-0w§;
               this.§_-21§ = (this.§_-21§ - this.§_-2A§) / this.§_-27§ * this.§_-2x§ + this.§_-2A§;
               this.§_-H§ = (this.§_-H§ - this.§_-5L§) / this.§_-27§ * this.§_-2x§ + this.§_-5L§;
               this.§_-0F§ = (this.§_-0F§ - this.§_-w§) / this.§_-27§ * this.§_-2x§ + this.§_-w§;
               this.§try § = this.§_-2x§;
            }
            else
            {
               this.§try § = this.§_-27§;
            }
            this.§_-6§ = Math.round(Math.atan2(this.§_-4t§,this.§_-n§) * 180 / Math.PI);
            if(Math.abs(this.§_-6§ - this.§_-0Y§) < 180)
            {
               this.§_-0Y§ += (this.§_-6§ - this.§_-0Y§) * 0.5;
            }
            else if(this.§_-6§ < this.§_-0Y§)
            {
               this.§_-12§(this.§_-0Y§ + (this.§_-6§ + 360 - this.§_-0Y§) * 0.5);
               this.§_-0Y§ = this.§_-2h§;
            }
            else
            {
               this.§_-12§(this.§_-0Y§ + (this.§_-6§ - 360 - this.§_-0Y§) * 0.5);
               this.§_-0Y§ = this.§_-2h§;
            }
            this.§_-1D§ += (this.§try § - this.§_-1D§) * 0.4;
            if(this.§_-4G§ == 1)
            {
               this.a = 1;
               while(this.a <= 2)
               {
                  this.clip1 = MovieClip(getChildByName("arrow0" + this.a));
                  this.clip1.x = this.§_-5L§;
                  this.clip1.y = this.§_-w§ - this.§_-5-§ / this.a;
                  this.clip1.Atip.rotation = this.§_-0Y§;
                  this.clip1.Atip.Apoint.scaleX = (this.§_-1D§ * 1 + 50) * 0.01;
                  if(this.§try § > this.§false§)
                  {
                     this.clip1.Atip.Apoint.visible = true;
                     this.clip1.Atip.Astick.visible = true;
                  }
                  else
                  {
                     this.clip1.Atip.Apoint.visible = false;
                     this.clip1.Atip.Astick.visible = false;
                  }
                  this.clip1.Atip.Astick.scaleY = (this.§_-1D§ - 17) * 0.01;
                  this.clip1.Atip.Astick.scaleX = (this.§_-1D§ * 1.7 + 10) * 0.01;
                  this.clip1.Atip.Astick.gotoAndStop(int(100 / this.§_-2x§ * this.§try §));
                  this.clip1.Atip.Afull.scaleY = (this.§_-2x§ - 17) * 0.01;
                  this.clip1.Atip.Afull.alpha = this.§_-1D§ * 0.01;
                  this.clip1.visible = true;
                  ++this.a;
               }
               this.§_-2q§.visible = false;
            }
            else
            {
               this.a = 1;
               while(this.a <= 2)
               {
                  this.clip1 = MovieClip(getChildByName("arrow0" + this.a));
                  this.clip1.visible = false;
                  ++this.a;
               }
               this.§_-2q§.x = this.§_-5L§;
               this.§_-2q§.y = this.§_-w§ - this.§_-5-§;
               this.§_-2q§.visible = true;
               if(!this.§_-5U§ && this.§_-0k§ == false && this.§_-2y§ < 55 && this.§_-4h§ == 0 && this.§_-3e§.visible == false && this.§_-0K§.visible == false)
               {
                  this.§_-4G§ = 1;
                  this.§_-1D§ = 1;
                  this.§_-2J§ = 1;
               }
            }
            this.§_-2q§.num.textnum.text = this.§ do§ + 1;
            if(this.§_-4d§ == 1 && this.§_-4G§ == 1 && this.§try § > this.§false§)
            {
               this.§_-5e§ = 1;
               this.§_-4G§ = 2;
               this.§_-5s§ = (this.§_-0w§ - this.§for §) * 0.1;
               this.final = (this.§_-2A§ - this.§_-21§) * 0.1;
               this.§ do§ = Number(this.§ do§) + 1;
               this.§_-4T§ = Math.sqrt(this.§_-5s§ * this.§_-5s§ + this.final * this.final) * 0.015;
               if(this.§_-4T§ > 1)
               {
                  this.§_-4T§ = 1;
               }
               §_-0h§.§_-38§("putt1",0,1,0,0,0);
               §_-0h§.§_-1X§(2,this.§_-4T§);
               this.§_-4h§ = 0;
            }
         }
         if(this.hole > 1 && this.§_-04§ < this.§_-2F§ + 2000 && this.§_-5e§ == 2 && this.§_-e§[this.hole - 1].visible == true && this.§_-e§[this.hole - 1].alpha < this.§_-0W§)
         {
            this.§_-e§[this.hole - 1].alpha += 0.04;
         }
         if(this.§_-1R§ > 0 && this.§_-04§ > this.§_-1R§ + 500)
         {
            this.§_-e§[this.hole - 1].visible = true;
            this.§_-e§[this.hole - 1].alpha = 0.01;
            this.§_-2F§ = this.§_-04§;
            if(this.§_-e§[this.hole - 1].boostup.boost.currentFrame < this.§_-1g§ - 2)
            {
               §_-0h§.§_-38§("bird8",0,0.7,0,-0.3,0);
            }
            else if(this.§_-e§[this.hole - 1].boostup.boost.currentFrame < this.§_-1g§ - 1)
            {
               §_-0h§.§_-38§("bird9",0,0.8,0,-0.3,0);
            }
            else if(this.§_-e§[this.hole - 1].boostup.boost.currentFrame < this.§_-1g§)
            {
               §_-0h§.§_-38§("bird7",0,0.3,0,-0.3,0);
            }
            else if(this.§_-e§[this.hole - 1].boostup.boost.currentFrame == this.§_-1g§)
            {
               §_-0h§.§_-38§("bird2",0,0.7,0,-0.3,0);
            }
            else
            {
               §_-0h§.§_-38§("duck1",0,1,0,-0.3,0);
            }
            this.§_-e§[this.hole - 1].boostup.gotoAndPlay(2);
            this.§_-4§ = this.§_-04§ + 900;
            this.§_-1R§ = 0;
         }
         if(this.§_-4§ > 0 && this.§_-04§ > this.§_-4§ + 10 && this.§_-08§ < this.points[this.hole - 1])
         {
            this.§_-08§ += 10;
            this.§_-4§ = this.§_-04§;
            this.§_-e§[this.hole - 1].points.text = this.§_-08§ + " points";
            if(this.§_-08§ < this.points[this.hole - 1])
            {
               §_-0h§.§_-38§("biff1",0,0.4,0,0.3,0);
            }
            else
            {
               §_-0h§.§_-38§("guitar5",0,0.4,0,0.3,0);
            }
         }
         if(this.§_-1G§ > 0 && this.§_-04§ > this.§_-1G§ + 4500)
         {
            this.§_-3H§();
            if(this.hole > this.dynamic)
            {
               this.§_-0u§ = this.§_-3v§ - this.§_-11§;
               this.a = this.§_-0u§;
               if(this.a > 10)
               {
                  this.a = 10;
               }
               §for§.§_-05§("rank",this.a);
               if(this.§_-0u§ < this.§_-43§)
               {
                  this.§_-43§ = this.§_-0u§;
                  this.§_-E§.data.rank = this.§_-0u§;
                  this.§_-E§.flush();
               }
               this.§ set§ -= this.§_-1w§ / 1000 - 1;
               if(this.§ set§ > this.§_-0J§)
               {
                  this.§_-0J§ = this.§ set§;
                  this.§_-E§.data.points = this.§ set§;
                  this.§_-E§.flush();
               }
               this.§_-5X§ = 0;
               this.§_-4o§ = this.§_-04§;
            }
            else
            {
               this.§_-3e§.scores4.text = "";
               this.§_-3e§.override.boost.gotoAndStop(100);
            }
            this.§_-3e§.visible = true;
            this.§_-3e§.§_-28§.visible = false;
            §_-0h§.§_-38§("twang5",0,1.7,0,0,0);
            this.§_-1G§ = 0;
         }
         if(this.§_-4o§ > 0 && this.§_-04§ > this.§_-4o§ + 10)
         {
            if(this.§_-5X§ < this.§ set§)
            {
               this.§_-5X§ += 20;
               this.§_-4o§ = this.§_-04§;
               this.§_-3e§.scores4.text = this.§_-5X§ + " POINTS";
               §_-0h§.§_-38§("biff1",0,0.4,0,0,0);
            }
            else
            {
               this.§_-3e§.scores4.text = this.§ set§ + " POINTS";
               this.§_-3e§.override.boost.gotoAndStop(this.§_-1g§ + this.§_-0u§);
               this.§_-3e§.override.gotoAndPlay(2);
               this.§_-3e§.override.checkzone.checkpar.partext.text = this.§_-1t§(this.§_-0u§);
               §_-0h§.§_-38§("poing1",0,0.5,0,-0.3,0);
               this.§_-3e§.§_-A§.visible = true;
               this.§_-3e§.§_-5J§.visible = true;
               this.§_-3e§.§_-0m§.visible = true;
               this.§_-3e§.§_-2I§.visible = true;
               if(this.§_-66§)
               {
                  this.§_-3e§.§_-19§.visible = true;
               }
               this.§_-4o§ = 0;
            }
         }
         this.§_-4g§ = this.§_-0w§;
         this.§_-5§ = this.§_-2A§;
         this.§_-32§ = this.§throw§;
         this.§_-1V§ = 1;
         while(this.§_-1V§ <= this.§_-h§)
         {
            if(this.§_-5e§ == 1)
            {
               this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
               if(this.§throw§ < this.§_-s§)
               {
                  if(this.§_-0G§ < -4)
                  {
                     this.§_-4T§ = Math.abs(this.§_-0G§ + 3) * 0.07 - 0.05;
                     if(this.§_-4T§ > 1)
                     {
                        this.§_-4T§ = 1;
                     }
                     §_-0h§.§_-38§("thud",0,this.§_-4T§,0,0,2);
                  }
                  if(this.§_-3T§ == 0)
                  {
                     this.§_-0G§ *= -0.5;
                  }
                  else
                  {
                     this.§_-0G§ = (this.§_-0G§ + 3) * -0.2 - 3;
                     if(this.§throw§ + this.§_-0G§ < (this.§_-1v§ - 1) * 100)
                     {
                        this.§_-0G§ = 0;
                     }
                  }
                  if(this.§_-0G§ < 3 * -1)
                  {
                     this.§_-0G§ = -3;
                  }
                  this.§throw§ = this.§_-s§;
                  if(this.§throw§ > this.§_-4J§)
                  {
                     this.§_-0G§ = (this.§throw§ - this.§_-4J§) * 0.2;
                  }
               }
               this.§_-4J§ = this.§throw§;
               this.§_-4z§ = Math.sqrt(this.§_-5s§ * this.§_-5s§ + this.final * this.final);
               this.§_-4T§ = this.§_-4z§ * 0.08 * int(this.§throw§ - this.§_-s§ < 1);
               if(this.§_-4T§ > 1)
               {
                  this.§_-4T§ = 1;
               }
               §_-0h§.§_-1X§(2,this.§_-4T§);
               if(this.§_-4z§ < 0.08 && Math.abs(this.§_-0G§) < 0.8 && this.§throw§ == this.§_-s§ && this.§_-3T§ == 0)
               {
                  this.§_-5e§ = 0;
               }
               this.arrow01.visible = false;
               this.arrow02.visible = false;
               this.§_-2q§.visible = false;
               this.§_-0G§ -= 0.7 / this.§_-h§;
               this.§throw§ += this.§_-0G§ / this.§_-h§;
               if(this.§throw§ > this.§_-s§ + 100)
               {
                  this.§_-1v§ += 1;
               }
               this.§_-0w§ += this.§_-5s§ / this.§_-h§;
               this.§_-2A§ += this.final / this.§_-h§;
               this.§_-5s§ *= 1 - this.§_-5W§ / this.§_-h§;
               this.final *= 1 - this.§_-5W§ / this.§_-h§;
               this.§_-3T§ = 0;
               this.§finally§ = 0;
               this.§_-5W§ = 0.02;
               this.§_-l§ = 0;
               if(this.§_-1v§ > 9 && this.§throw§ - (this.§_-1v§ - 1) * 100 < 1)
               {
                  --this.§_-1v§;
                  this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
               }
               if(this.§_-1v§ == 9)
               {
                  if(this.lev09.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
                  {
                     this.§finally§ = 1;
                  }
                  else if(this.§throw§ - (this.§_-1v§ - 1) * 100 < 1)
                  {
                     --this.§_-1v§;
                     this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
                  }
               }
               if(this.§_-1v§ == 8)
               {
                  if(this.lev08.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
                  {
                     this.§finally§ = 1;
                     this.§_-r§("lev08","hole01",7,812,450,670,0,0,-15,3500,1);
                     this.§package§("lev08","vort01",30,1);
                  }
                  else if(this.§throw§ - (this.§_-1v§ - 1) * 100 < 1)
                  {
                     --this.§_-1v§;
                     this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
                  }
               }
               if(this.§_-1v§ == 7)
               {
                  if(this.lev07.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
                  {
                     this.§finally§ = 1;
                     this.§_-r§("lev07","hole02",7,655,702,701,-this.final,this.§_-5s§,0,150,0);
                     this.§_-r§("lev07","hole01",6,830,492,576,0.5,1,0,3500,1);
                  }
                  else if(this.§throw§ - (this.§_-1v§ - 1) * 100 < 1)
                  {
                     --this.§_-1v§;
                     this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
                  }
               }
               if(this.§_-1v§ == 6)
               {
                  if(this.lev06.L06.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
                  {
                     this.§finally§ = 1;
                     this.§_-r§("lev06","hole02",7,552,644,601,-this.§_-5s§,-this.final,0,150,0);
                     this.§_-r§("lev06","hole01",7,812,450,670,0,0,-15,3500,1);
                  }
                  else if(this.§throw§ - (this.§_-1v§ - 1) * 100 < 1)
                  {
                     --this.§_-1v§;
                     this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
                  }
               }
               if(this.§_-1v§ == 5)
               {
                  if(this.lev05.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
                  {
                     this.§finally§ = 1;
                     this.§_-r§("lev05","hole03",6,510,686,501,-this.final,this.§_-5s§,0,150,0);
                     this.§_-r§("lev05","hole04",5,752,575,401,-1.3,1.3,15,200,0);
                     this.§_-r§("lev05","hole02",5,774,553,401,-1.8,1.8,12,3500,1);
                     this.§_-r§("lev05","hole01",5,638,452,460,2.6,0,1,3500,1);
                     this.§_-1x§("lev05","ramp03",50,-1,"x");
                     this.§_-1x§("lev05","ramp02",20,1,"y");
                     this.§_-1x§("lev05","ramp01",100,-1,"y");
                     this.§package§("lev05","vort02",20,1);
                     this.§package§("lev05","vort01",20,-1);
                     this.§_-1J§("lev05","damp01");
                  }
                  else if(this.§throw§ - (this.§_-1v§ - 1) * 100 < 1)
                  {
                     --this.§_-1v§;
                     this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
                  }
               }
               if(this.§_-1v§ == 4)
               {
                  if(this.lev04.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
                  {
                     this.§finally§ = 1;
                     this.§_-r§("lev04","hole01",5,662,452,450,1,0,1,1000,0);
                  }
                  else if(this.§throw§ - (this.§_-1v§ - 1) * 100 < 1)
                  {
                     --this.§_-1v§;
                     this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
                  }
               }
               if(this.§_-1v§ == 3)
               {
                  if(this.lev03.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
                  {
                     this.§finally§ = 1;
                  }
                  else if(this.§throw§ - (this.§_-1v§ - 1) * 100 < 1)
                  {
                     --this.§_-1v§;
                     this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
                  }
               }
               if(this.§_-1v§ == 2)
               {
                  if(this.lev02.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
                  {
                     this.§finally§ = 1;
                  }
                  else if(this.§throw§ - (this.§_-1v§ - 1) * 100 < 1)
                  {
                     --this.§_-1v§;
                     this.§_-s§ = (this.§_-1v§ - 1) * 100 + this.§_-3T§;
                  }
               }
               if(this.§_-1v§ == 1)
               {
                  if(this.lev01.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true))
                  {
                     this.§finally§ = 1;
                  }
                  else if(this.§throw§ < 1)
                  {
                     this.§_-0w§ = this.§_-1f§;
                     this.§_-2A§ = this.each;
                     this.§throw§ = this.§_-4w§;
                     this.§_-5s§ = this.§_-u§;
                     this.final = this.§_-7§;
                     this.§_-0G§ = this.§else §;
                     this.§_-1v§ = this.§ in§;
                  }
               }
               if(this.§_-1v§ < 8)
               {
                  this.clip1 = MovieClip(getChildByName("lev0" + String(this.§_-1v§ + 1)));
                  if(this.clip1.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-2j§,true) && this.§_-02§ > 0.6)
                  {
                     this.§_-02§ -= 0.02;
                  }
                  else if(this.§_-02§ < 1)
                  {
                     this.§_-02§ += 0.02;
                  }
               }
               else
               {
                  this.§_-02§ = 1;
               }
               this.§_-3L§ = 0;
               this.a = 1;
               while(this.a <= this.§ else§)
               {
                  this.§_-2B§ = this.§_-53§[this.a];
                  this.§_-23§ = this.§_-0j§[this.a];
                  this.b = 1;
                  while(this.b <= 9)
                  {
                     if(this.§_-1v§ == this.b)
                     {
                        this.clip1 = MovieClip(getChildByName("lev0" + this.b + "border"));
                        if(this.clip1.hitTestPoint(this.§_-0w§ * this.§_-14§ + this.§_-2B§ * this.§_-14§ + this.§_-3C§,this.§_-2A§ * this.§_-14§ + this.§_-23§ * this.§_-14§ + this.§_-2j§,true) && this.§_-3T§ < 90)
                        {
                           this.§_-0H§ += this.§_-2B§;
                           this.§_-0D§ += this.§_-23§;
                           this.§_-3L§ += 1;
                        }
                     }
                     ++this.b;
                  }
                  ++this.a;
               }
               if(this.§_-3L§ > 0 && this.§_-3L§ < this.§ else§)
               {
                  this.§_-27§ = Math.sqrt(this.§_-0H§ * this.§_-0H§ + this.§_-0D§ * this.§_-0D§);
                  this.§_-2c§ = this.§_-0H§ / this.§_-27§ * 1;
                  this.§_-0S§ = this.§_-0D§ / this.§_-27§ * 1;
                  this.§_-5b§ = this.§_-5s§ * this.§_-2c§ + this.final * this.§_-0S§;
                  if(this.§_-5b§ > 0 && this.§_-3T§ < 95)
                  {
                     this.§_-5s§ -= 2 * this.§_-2c§ * this.§_-5b§ * this.§_-3y§;
                     this.final -= 2 * this.§_-0S§ * this.§_-5b§ * this.§_-3y§;
                     this.§_-4T§ = Math.abs(this.§_-5b§) * 0.25;
                     if(this.§_-4T§ > 1)
                     {
                        this.§_-4T§ = 1;
                     }
                     §_-0h§.§_-38§("knock",0,this.§_-4T§,0,0,5);
                  }
                  this.§_-0H§ = 0;
                  this.§_-0D§ = 0;
               }
            }
            this.shadow01.alpha = (1 - (this.§throw§ - this.§_-s§) * 0.024) * this.§finally§;
            this.shadow02.alpha = (1 - (this.§throw§ - this.§_-s§) * 0.024) * this.§finally§ * 0.4;
            ++this.§_-1V§;
         }
         this.§_-4p§ = new ColorTransform(this.§_-02§,this.§_-02§,this.§_-02§,1,0,0,0);
         this.ball02.transform.colorTransform = this.§_-4p§;
         this.§_-2a§.transform.colorTransform = this.§_-4p§;
         this.§_-4p§ = new ColorTransform(this.§_-02§,this.§_-02§,this.§_-02§,0.5,0,0,0);
         this.§_-5g§.transform.colorTransform = this.§_-4p§;
         if(this.§_-5e§ == -1 && this.§_-04§ > this.§_-C§ + 2400)
         {
            this.§_-5u§();
         }
         if(this.§_-5e§ > -1 && this.hole <= this.dynamic)
         {
            this.get(this.§_-04§ - this.§_-C§);
            this.§_-3e§.§_-2Y§.clock.text = this.§_-54§;
         }
         this.§_-5o§ = getTimer();
         this.§_-64§ += 1;
         if(getTimer() > this.§_-4q§ + 1000)
         {
            this.§_-4q§ = getTimer();
            this.§_-3x§ = this.§_-64§;
            this.§_-64§ = 0;
            this.§catch§.text01.text = this.§_-3x§;
         }
         if(this.§_-2e§.alpha > 0 && this.bgready == true && this.§_-04§ - this.§_-C§ > 1500)
         {
            this.§_-2e§.mouseEnabled = false;
            this.§_-2e§.alpha -= 0.1;
            if(this.§_-0o§ == false)
            {
               §_-0h§.§_-38§("smallbell2",0,1,0,0,0);
               this.§_-0o§ = true;
            }
         }
         this.§_-1C§ += 1;
         this.§_-04§ = this.§_-60§ * this.§_-1C§;
         param1.updateAfterEvent();
      }
   }
}

