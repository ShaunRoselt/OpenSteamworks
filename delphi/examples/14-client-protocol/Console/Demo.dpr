program Demo;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  OpenSteamworksProtocol in '../../../OpenSteamworksProtocol.pas';

begin
  var Client := OpenSteamworksProtocol.Open();
  if Client = nil then
    raise Exception.Create('Cannot start worker');
  try
    WriteLn(Request(Client, '{"method":"catalog","service":"PublishedFile"}'));
    WriteLn(Request(Client, '{"method":"describe","operation":"PublishedFile.Vote"}'));
    WriteLn(Request(Client, '{"method":"catalog","service":"GameServerClient"}'));
    if GetEnvironmentVariable('OPENSTEAMWORKS_PROTOCOL_LIVE') = '1' then
    begin
      WriteLn(Request(Client, '{"method":"connect","mode":"anonymous"}'));
      WriteLn(Request(Client, '{"method":"app","appId":480}'));
    end;
  finally
    OpenSteamworksProtocol.Close(Client);
  end;
end.
