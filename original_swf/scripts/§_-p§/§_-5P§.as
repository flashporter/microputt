package §_-p§
{
   public class §_-5P§
   {
      
      internal static const §var§:Array = new Array([412807320,-582629387,-1499614398,1011617456]);
      
      internal static const §use§:Array = new Array([1307089001,1203078276,-1757787066,304587740,-1973315657,958243,1893306615,82297952]);
      
      public function §_-5P§()
      {
         super();
      }
      
      public static function §_-0X§(param1:int, param2:int) : String
      {
         var _loc3_:String = null;
         var _loc4_:int = 0;
         var _loc5_:int = 0;
         var _loc6_:int = 0;
         var _loc7_:int = 0;
         var _loc8_:* = undefined;
         var _loc9_:* = undefined;
         _loc3_ = "";
         _loc4_ = 0;
         _loc5_ = int(§use§[param1 - 5 ^ 0x033B].length);
         while(_loc4_ < _loc5_)
         {
            _loc6_ = int(§use§[param1 - 5 ^ 0x033B][_loc4_]);
            _loc4_++;
            _loc7_ = int(§use§[param1 - 5 ^ 0x033B][_loc4_]);
            _loc8_ = 2654435769;
            _loc9_ = 84941944608;
            while(_loc9_ != 0)
            {
               _loc7_ -= (_loc6_ << 4 ^ _loc6_ >>> 5) + _loc6_ ^ _loc9_ + int(§var§[param2 + 3 ^ -164][_loc9_ >>> 11 & 3]);
               _loc9_ -= _loc8_;
               _loc6_ -= (_loc7_ << 4 ^ _loc7_ >>> 5) + _loc7_ ^ _loc9_ + int(§var§[param2 + 3 ^ -164][_loc9_ & 3]);
            }
            _loc3_ += String.fromCharCode(_loc6_) + String.fromCharCode(_loc7_);
            _loc4_++;
         }
         if(_loc3_.charCodeAt(_loc3_.length - 1) == 0)
         {
            _loc3_ = _loc3_.substring(0,_loc3_.length - 1);
         }
         return _loc3_;
      }
   }
}

