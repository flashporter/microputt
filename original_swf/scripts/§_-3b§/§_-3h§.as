package §_-3b§
{
   import §_-p§.§_-5P§;
   import flash.display.MovieClip;
   import flash.text.TextField;
   
   public class §_-3h§
   {
      
      private static var boardID:String;
      
      public static var set:Object;
      
      public static var §_-3p§:Object;
      
      public function §_-3h§()
      {
         super();
      }
      
      public static function §_-3l§(param1:Object = null) : void
      {
         var n:Number = NaN;
         var options:Object = param1;
         if(options != null)
         {
            delete options.clip;
            §_-b§.§_-42§();
            §_-b§.§_-2r§();
            if(options.name != null)
            {
               if(options.name is TextField)
               {
                  if(options.name.text.length > 0)
                  {
                     options.name = options.name.text;
                  }
               }
            }
            if(options.score != null)
            {
               if(options.score is TextField)
               {
                  if(options.score.text.length > 0)
                  {
                     options.score = options.score.text;
                  }
               }
               else if(options.score is §_-4S§)
               {
                  options.score = options.score.value;
               }
               n = Number(options.score);
               if(isNaN(n))
               {
                  trace("ERROR: Submitted score \'" + options.score + "\' will be rejected, score is \'Not a Number\'");
               }
               else if(n == Number.NEGATIVE_INFINITY || n == Number.POSITIVE_INFINITY)
               {
                  trace("ERROR: Submitted score \'" + options.score + "\' will be rejected, score is an infinite");
               }
               else
               {
                  if(Math.floor(n) != n)
                  {
                     trace("WARNING: Submitted score \'" + options.score + "\' will be truncated");
                  }
                  options.score = n;
               }
            }
            if(options.onDisplay != null)
            {
               options.onDisplay();
            }
            else if(§_-b§.clip != null)
            {
               if(§_-b§.clip is MovieClip)
               {
                  §_-b§.clip.stop();
               }
               else
               {
                  trace("Warning: Container is not a MovieClip, cannot call default onDisplay.");
               }
            }
         }
         else
         {
            options = {};
            if(§_-b§.clip is MovieClip)
            {
               §_-b§.clip.stop();
            }
            else
            {
               trace("Warning: Container is not a MovieClip, cannot call default onDisplay.");
            }
         }
         if(options.onClose != null)
         {
            §_-3p§ = options.onClose;
         }
         else
         {
            §_-3p§ = function():void
            {
               if(§_-b§.clip is MovieClip)
               {
                  §_-b§.clip.play();
               }
               else
               {
                  trace("Warning: Container is not a MovieClip, cannot call default onClose.");
               }
            };
         }
         if(options.onError != null)
         {
            set = options.onError;
         }
         else
         {
            set = null;
         }
         if(options.boardID == null)
         {
            if(§_-3h§.boardID != null)
            {
               options.boardID = §_-3h§.boardID;
            }
         }
         §_-b§.§_-G§(options.boardID,true);
         trace("[MochiScores] NOTE: Security Sandbox Violation errors below are normal");
         §_-b§.send("scores_showLeaderboard",{"options":options},null,onClose);
      }
      
      public static function §_-2T§() : void
      {
         §_-b§.send("scores_closeLeaderboard");
      }
      
      public static function §_-4F§(param1:Object, param2:Object = null) : void
      {
         §_-b§.send("scores_getPlayerInfo",null,param1,param2);
      }
      
      public static function §_-51§(param1:Object, param2:Object = null) : void
      {
         §_-b§.send("scores_requestList",null,param1,param2);
      }
      
      public static function §_-4B§(param1:Object) : Object
      {
         var _loc3_:Number = NaN;
         var _loc4_:Number = NaN;
         var _loc5_:Object = null;
         var _loc6_:Object = null;
         var _loc7_:String = null;
         var _loc8_:String = null;
         var _loc2_:Object = {};
         for(_loc7_ in param1)
         {
            if(typeof param1[_loc7_] == "object")
            {
               if(param1[_loc7_].cols != null && param1[_loc7_].rows != null)
               {
                  _loc2_[_loc7_] = [];
                  _loc5_ = param1[_loc7_];
                  _loc4_ = 0;
                  while(_loc4_ < _loc5_.rows.length)
                  {
                     _loc6_ = {};
                     _loc3_ = 0;
                     while(_loc3_ < _loc5_.cols.length)
                     {
                        _loc6_[_loc5_.cols[_loc3_]] = _loc5_.rows[_loc4_][_loc3_];
                        _loc3_++;
                     }
                     _loc2_[_loc7_].push(_loc6_);
                     _loc4_++;
                  }
               }
               else
               {
                  _loc2_[_loc7_] = {};
                  for(_loc8_ in param1[_loc7_])
                  {
                     _loc2_[_loc7_][_loc8_] = param1[_loc7_][_loc8_];
                  }
               }
            }
            else
            {
               _loc2_[_loc7_] = param1[_loc7_];
            }
         }
         return _loc2_;
      }
      
      public static function §_-4b§(param1:Number, param2:String, param3:Object = null, param4:Object = null) : void
      {
         param1 = Number(param1);
         if(isNaN(param1))
         {
            trace("ERROR: Submitted score \'" + String(param1) + "\' will be rejected, score is \'Not a Number\'");
         }
         else if(param1 == Number.NEGATIVE_INFINITY || param1 == Number.POSITIVE_INFINITY)
         {
            trace("ERROR: Submitted score \'" + String(param1) + "\' will be rejected, score is an infinite");
         }
         else
         {
            if(Math.floor(param1) != param1)
            {
               trace("WARNING: Submitted score \'" + String(param1) + "\' will be truncated");
            }
            param1 = Number(param1);
         }
         §_-b§.send("scores_submit",{
            "score":param1,
            "name":param2
         },param3,param4);
      }
      
      public static function onClose(param1:Object = null) : void
      {
         if(Boolean(param1) && Boolean(param1.error == true) && Boolean(set))
         {
            if(param1.errorCode == null)
            {
               param1.errorCode = "IOError";
            }
            set(param1.errorCode);
            §_-b§.§_-1Y§();
            return;
         }
         §_-3p§();
         §_-b§.§_-1Y§();
      }
      
      public static function §_-2L§(param1:String) : void
      {
         §_-b§.§_-G§(param1,true);
         §_-3h§.boardID = param1;
         §_-b§.send("scores_setBoardID",{(§_-5P§.§_-0X§(832,-167)):param1});
      }
   }
}

