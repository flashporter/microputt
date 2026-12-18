package
{
   import flash.events.*;
   import flash.media.*;
   import flash.utils.*;
   
   public class §_-0h§
   {
      
      public static var a:int;
      
      public static var §null §:SoundChannel;
      
      private static var §do §:Sound;
      
      public static var §_-2K§:SoundTransform;
      
      private static var §_-57§:§_-0h§;
      
      public static var §set §:int = 2;
      
      public static var §_-1r§:Array = new Array(§set §);
      
      public function §_-0h§()
      {
         super();
         §_-2K§ = new SoundTransform(1,0);
         §null § = new SoundChannel();
         a = 0;
         while(a <= §set §)
         {
            §_-1r§[a] = new SoundChannel();
            ++a;
         }
         §_-57§ = this;
      }
      
      public static function §_-1X§(param1:int, param2:Number) : void
      {
         §_-2K§.volume = param2;
         §_-1r§[param1].soundTransform = §_-2K§;
      }
      
      public static function §_-4M§(param1:int) : void
      {
         §_-1r§[param1].stop();
      }
      
      public static function §_-5k§(param1:int, param2:Number) : void
      {
         §_-2K§.pan = param2;
         §_-1r§[param1].soundTransform = §_-2K§;
      }
      
      public static function §_-38§(param1:String, param2:int, param3:Number, param4:int, param5:Number, param6:int) : void
      {
         §_-2K§.volume = param3;
         §_-2K§.pan = param5;
         if(param6 > 0)
         {
            param1 += String(int(Math.random() * param6 + 1));
         }
         var _loc7_:Class = getDefinitionByName(param1) as Class;
         §do § = new _loc7_();
         if(param4 == -1)
         {
            param4 = int.MAX_VALUE;
         }
         §_-1r§[param2] = §do §.play(0,param4,§_-2K§);
      }
   }
}

