package §_-3b§
{
   public final class §_-4S§
   {
      
      private var §_-i§:§_-4S§;
      
      private var §_-29§:Number;
      
      private var §_-5q§:Number;
      
      public function §_-4S§(param1:Number = 0, param2:uint = 0)
      {
         super();
         this.§_-5q§ = 0;
         this.§_-3z§(param1,param2);
      }
      
      public function §_-4c§() : void
      {
         var _loc1_:uint = uint(int(2147483647 * Math.random()));
         this.§_-29§ ^= _loc1_ ^ this.§_-5q§;
         this.§_-5q§ = _loc1_;
      }
      
      public function set value(param1:Number) : void
      {
         this.§_-3z§(param1);
      }
      
      public function toString() : String
      {
         var _loc1_:String = String.fromCharCode(this.§_-29§ ^ this.§_-5q§);
         if(this.§_-i§ != null)
         {
            _loc1_ += this.§_-i§.toString();
         }
         return _loc1_;
      }
      
      public function §_-3z§(param1:Number = 0, param2:uint = 0) : void
      {
         var _loc3_:String = param1.toString();
         this.§_-29§ = _loc3_.charCodeAt(param2++) ^ this.§_-5q§;
         if(param2 < _loc3_.length)
         {
            this.§_-i§ = new §_-4S§(param1,param2);
         }
         else
         {
            this.§_-i§ = null;
         }
         this.§_-4c§();
      }
      
      public function get value() : Number
      {
         return Number(this.toString());
      }
      
      public function native(param1:Number) : void
      {
         this.value += param1;
      }
   }
}

