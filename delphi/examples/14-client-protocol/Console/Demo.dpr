program Demo;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  OpenSteamworksProtocol in '../../../OpenSteamworksProtocol.pas';

begin
  var Client := Steam.Protocol.Open();
  if Client = nil then
    raise Exception.Create('Cannot start worker');
  try
    WriteLn(Steam.Protocol.Request(Client, '{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}'));
    WriteLn(Steam.Protocol.Request(Client, '{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}'));
    WriteLn(Steam.Protocol.Request(Client, '{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}'));
    if GetEnvironmentVariable('OPENSTEAMWORKS_PROTOCOL_LIVE') = '1' then
    begin
      WriteLn(Steam.Protocol.Request(Client, '{"method":"Steam.Protocol.Connect","mode":"anonymous"}'));
      WriteLn(Steam.Protocol.Request(Client, '{"method":"Steam.Protocol.App","appId":480}'));
    end;
  finally
    Steam.Protocol.Close(Client);
  end;
end.
