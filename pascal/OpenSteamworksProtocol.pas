unit OpenSteamworksProtocol;
{$mode objfpc}{$H+}

interface

const
  {$IFDEF MSWINDOWS}
  ProtocolLibrary = 'opensteamprotocol.dll';
  {$ELSE}
    {$IFDEF DARWIN}
    ProtocolLibrary = 'libopensteamprotocol.dylib';
    {$ELSE}
    ProtocolLibrary = 'libopensteamprotocol.so';
    {$ENDIF}
  {$ENDIF}

function Open: Pointer; cdecl; external ProtocolLibrary name 'osw_ProtocolOpen';
procedure Close(Client: Pointer); cdecl; external ProtocolLibrary name 'osw_ProtocolClose';
function Request(Client: Pointer; const Json: UTF8String): UTF8String;

implementation

function Send(Client: Pointer; Json: PAnsiChar): PAnsiChar; cdecl;
  external ProtocolLibrary name 'osw_ProtocolRequest';

function Request(Client: Pointer; const Json: UTF8String): UTF8String;
begin
  Result := UTF8String(Send(Client, PAnsiChar(Json)));
end;

end.
