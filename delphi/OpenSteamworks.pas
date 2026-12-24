unit OpenSteamworks;
{$IFDEF FPC}{$mode delphi}{$H+}{$ENDIF}
interface

uses SysUtils, Classes, OpenSteamworksNative, OpenSteamworksWeb;

type
  ESteamError = class(Exception);
  TSteamEvent = record
    ID: Integer;
    Call: UInt64;
    Failed: Boolean;
    Data: TBytes;
  end;
  TSteamSession = class
  private
    FActive: Boolean;
  public
    constructor Create;
    destructor Destroy; override;
    procedure RunFrame;
    function NextEvent(out Event: TSteamEvent): Boolean;
  end;

function WebRequest(const Route: UTF8String; Fields: TStrings = nil;
  const Key: UTF8String = ''; Partner: Boolean = False): UTF8String;

implementation
constructor TSteamSession.Create;
begin
  inherited Create;
  if OpenSteamworksNative.Init <> 0 then
    raise ESteamError.Create(string(UTF8String(OpenSteamworksNative.Error)));
  FActive := True;
end;

destructor TSteamSession.Destroy;
begin
  if FActive then OpenSteamworksNative.Shutdown;
  inherited Destroy;
end;

procedure TSteamSession.RunFrame;
begin
  OpenSteamworksNative.RunFrame;
end;

function TSteamSession.NextEvent(out Event: TSteamEvent): Boolean;
var N: Cardinal;
begin
  Event.ID := Poll;
  Result := Event.ID <> 0;
  if not Result then Exit;
  Event.Call := EventCall;
  Event.Failed := EventFailed <> 0;
  N := EventSize;
  SetLength(Event.Data, N);
  if N > 0 then Move(EventData()^, Event.Data[0], N);
end;

function WebRequest(const Route: UTF8String; Fields: TStrings;
  const Key: UTF8String; Partner: Boolean): UTF8String;
var R: Pointer;
    I, Status: Integer;
begin
  R := WebCreate(Ord(Partner), PAnsiChar(Key));
  if R = nil then raise ESteamError.Create('Invalid request');
  try
    if Fields <> nil then
      for I := 0 to Fields.Count-1 do
        if WebAdd(R, PAnsiChar(UTF8String(Fields.Names[I])),
          PAnsiChar(UTF8String(Fields.ValueFromIndex[I]))) = 0 then
          raise ESteamError.Create('Invalid request field');
    Status := WebSend(R, PAnsiChar(Route));
    if (Status < 200) or (Status >= 300) then
      raise ESteamError.CreateFmt('Steam HTTP %d %s',[Status, string(UTF8String(WebError(R)))]);
    SetString(Result, PAnsiChar(WebData(R)), WebSize(R));
  finally
    WebFree(R);
  end;
end;
end.
