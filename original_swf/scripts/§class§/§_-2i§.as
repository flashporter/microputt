package §class§
{
   import flash.net.URLRequest;
   import flash.net.navigateToURL;
   
   public class §_-2i§
   {
      
      public function §_-2i§()
      {
         super();
      }
      
      public static function §_-3U§(param1:String, param2:String = null) : void
      {
         var url:String = param1;
         var window:String = param2;
         var req:URLRequest = new URLRequest(url);
         trace("gettingURL",url);
         try
         {
            navigateToURL(req,window);
         }
         catch(e:Error)
         {
            trace("Error: couldn\'t open URL",e.message);
         }
      }
   }
}

