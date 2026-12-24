program BatteryDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

var
  Session: TSteamSession;
begin
  Session := TSteamSession.Create;
  try
    WriteLn('Battery: ', ISteamUtils_GetCurrentBatteryPower());
    WriteLn('Big Picture: ', ISteamUtils_IsSteamInBigPictureMode());
  finally
    Session.Free;
  end;
end.
