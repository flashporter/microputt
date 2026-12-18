package §_-3b§
{
   public class §_-1c§
   {
      
      private var §_-31§:Object;
      
      public function §_-1c§()
      {
         super();
         this.§_-31§ = {};
      }
      
      public function §in §(param1:String, param2:Object) : void
      {
         var _loc3_:Object = null;
         if(this.§_-31§[param1] == undefined)
         {
            return;
         }
         for(_loc3_ in this.§_-31§[param1])
         {
            this.§_-31§[param1][_loc3_](param2);
         }
      }
      
      public function removeEventListener(param1:String, param2:Function) : void
      {
         var _loc3_:Object = null;
         if(this.§_-31§[param1] == undefined)
         {
            this.§_-31§[param1] = [];
            return;
         }
         for(_loc3_ in this.§_-31§[param1])
         {
            if(this.§_-31§[param1][_loc3_] == param2)
            {
               this.§_-31§[param1].splice(Number(_loc3_),1);
            }
         }
      }
      
      public function addEventListener(param1:String, param2:Function) : void
      {
         this.removeEventListener(param1,param2);
         this.§_-31§[param1].push(param2);
      }
   }
}

