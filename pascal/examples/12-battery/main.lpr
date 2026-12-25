program BatteryDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses SysUtils, SteamAPI;

begin
  Steam.Session.Init();
  try
    WriteLn('Battery: ', Steam.Session.Utils.GetCurrentBatteryPower());
    WriteLn('Big Picture: ', Steam.Session.Utils.IsSteamInBigPictureMode());
  finally
    Steam.Session.Shutdown();
  end;
end.
