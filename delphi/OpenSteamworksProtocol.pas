unit OpenSteamworksProtocol;

interface

const
  {$IFDEF MSWINDOWS}
  ProtocolLibrary = 'opensteamprotocol.dll';
  {$ELSE}
    {$IFDEF MACOS}
    ProtocolLibrary = 'libopensteamprotocol.dylib';
    {$ELSE}
    ProtocolLibrary = 'libopensteamprotocol.so';
    {$ENDIF}
  {$ENDIF}

function Open: Pointer; cdecl; external ProtocolLibrary name 'osw_ProtocolOpen';
procedure Close(Client: Pointer); cdecl; external ProtocolLibrary name 'osw_ProtocolClose';
function Request(Client: Pointer; const Json: UTF8String): UTF8String;

type
  TSteamProtocol = record
    function Open: Pointer;
    function Request(Client: Pointer; const Json: string): string;
    procedure Close(Client: Pointer);
  end;

var
  Steam: record
    Protocol: TSteamProtocol;
  end;

implementation

function TSteamProtocol.Open: Pointer;
begin
  Result := OpenSteamworksProtocol.Open();
end;

function TSteamProtocol.Request(Client: Pointer; const Json: string): string;
begin
  Result := string(OpenSteamworksProtocol.Request(Client, UTF8String(Json)));
end;

procedure TSteamProtocol.Close(Client: Pointer);
begin
  OpenSteamworksProtocol.Close(Client);
end;

function Send(Client: Pointer; Json: PAnsiChar): PAnsiChar; cdecl;
  external ProtocolLibrary name 'osw_ProtocolRequest';

function Request(Client: Pointer; const Json: UTF8String): UTF8String;
begin
  Result := UTF8String(Send(Client, PAnsiChar(Json)));
end;

end.
