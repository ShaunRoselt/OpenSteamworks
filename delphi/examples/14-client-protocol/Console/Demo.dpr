program Demo;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  SteamProtocol in '../../../protocol/SteamProtocol.pas';

begin
  var Client := SteamProtocol.Open();
  if Client = nil then
    raise Exception.Create('Cannot start worker');
  try
    WriteLn(Request(Client, '{"method":"info"}'));
    if GetEnvironmentVariable('OPENSTEAMWORKS_PROTOCOL_LIVE') = '1' then
    begin
      WriteLn(Request(Client, '{"method":"connect","mode":"anonymous"}'));
      WriteLn(Request(Client, '{"method":"app","appId":480}'));
    end;
  finally
    SteamProtocol.Close(Client);
  end;
end.
