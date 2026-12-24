with Interfaces.C.Strings;
with System;

package Steam_Protocol is
   subtype Handle is System.Address;
   function Open return Handle
     with Import, Convention => C, External_Name => "osw_ProtocolOpen";
   function Request (Client : Handle; Message : Interfaces.C.char_array)
     return Interfaces.C.Strings.chars_ptr
     with Import, Convention => C, External_Name => "osw_ProtocolRequest";
   procedure Close (Client : Handle)
     with Import, Convention => C, External_Name => "osw_ProtocolClose";
end Steam_Protocol;
