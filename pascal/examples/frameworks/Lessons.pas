unit Lessons;
{$mode objfpc}{$H+}{$codepage utf8}
interface
function RunLesson(const Name: string): UTF8String;

implementation
uses SysUtils, SteamAPI;

function read_player: UTF8String;
begin
  Result := '';
  Result := Result + 'Player: ' + Steam.Session.Friends.GetPersonaName() + LineEnding;
end;

function read_achievements: UTF8String;
var
  state: LongInt;
begin
  Result := '';
  Result := Result + 'Achievements: ' + IntToStr(Steam.Session.Achievements.GetCount()) + LineEnding;
  state := Steam.Session.Achievements.GetState('ACH_WIN_ONE_GAME');
  Result := Result + 'State of ACH_WIN_ONE_GAME: ' + IntToStr(state) + LineEnding;
end;

function read_leaderboards: UTF8String;
var
  lookup: UInt64;
  board: UInt64;
begin
  Result := '';
  lookup := Steam.Session.Leaderboards.Find('Quickest Win');
  board := Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
  if board = 0 then
  begin
    Result := Result + 'Lookup failed: ' + Steam.Session.Error() + LineEnding;
  end;
  if board <> 0 then
  begin
    Result := Result + 'Entries: ' + IntToStr(Steam.Session.Leaderboards.GetEntryCount(board)) + LineEnding;
  end;
end;

function read_cloud: UTF8String;
var
  exists: Byte;
begin
  Result := '';
  Result := Result + 'Enabled for account: ' + IntToStr(Steam.Session.Cloud.IsCloudEnabledForAccount()) + LineEnding;
  Result := Result + 'Enabled for game: ' + IntToStr(Steam.Session.Cloud.IsCloudEnabledForApp()) + LineEnding;
  Result := Result + 'Files: ' + IntToStr(Steam.Session.Cloud.GetFileCount()) + LineEnding;
  exists := Steam.Session.Cloud.FileExists('opensteamworks-lesson.txt');
  Result := Result + 'Example save exists: ' + IntToStr(exists) + LineEnding;
  if exists <> 0 then
  begin
    Result := Result + 'Save: ' + Steam.Session.Cloud.ReadText('opensteamworks-lesson.txt') + LineEnding;
  end;
end;

function read_presence: UTF8String;
var
  player: UInt64;
  keys: LongInt;
begin
  Result := '';
  player := Steam.Session.User.GetSteamID();
  keys := Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
  Result := Result + 'Active keys: ' + IntToStr(keys) + LineEnding;
  Result := Result + 'Status: ' + Steam.Session.Friends.GetFriendRichPresence(player, 'status') + LineEnding;
end;

function read_workshop: UTF8String;
var
  count: Cardinal;
  item: UInt64;
begin
  Result := '';
  count := Steam.Session.Workshop.GetNumSubscribedItems(0);
  Result := Result + 'Subscriptions: ' + IntToStr(count) + LineEnding;
  if count > 0 then
  begin
    item := Steam.Session.Workshop.FirstSubscribedItem();
    if item <> 0 then
    begin
      Result := Result + 'Published file ID: ' + IntToStr(item) + LineEnding;
      Result := Result + 'State flags: ' + IntToStr(Steam.Session.Workshop.GetItemState(item)) + LineEnding;
    end;
  end;
end;

function read_friends: UTF8String;
var
  count: LongInt;
  friendId: UInt64;
begin
  Result := '';
  count := Steam.Session.Friends.GetFriendCount(4);
  Result := Result + 'Friends: ' + IntToStr(count) + LineEnding;
  if count > 0 then
  begin
    friendId := Steam.Session.Friends.GetFriendByIndex(0, 4);
    Result := Result + 'First friend: ' + Steam.Session.Friends.GetFriendPersonaName(friendId) + LineEnding;
  end;
end;

function read_dlc: UTF8String;
var
  count: LongInt;
  appId: Cardinal;
begin
  Result := '';
  count := Steam.Session.Apps.GetDLCCount();
  Result := Result + 'DLC entries: ' + IntToStr(count) + LineEnding;
  if count > 0 then
  begin
    appId := Steam.Session.Apps.GetDLCAppID(0);
    if appId <> 0 then
    begin
      Result := Result + 'First DLC App ID: ' + IntToStr(appId) + LineEnding;
      Result := Result + 'Installed: ' + IntToStr(Steam.Session.Apps.IsDLCInstalled(appId)) + LineEnding;
    end;
  end;
end;

function read_language: UTF8String;
begin
  Result := '';
  Result := Result + 'Game language: ' + Steam.Session.Apps.GetCurrentGameLanguage() + LineEnding;
  Result := Result + 'Steam language: ' + Steam.Session.Utils.GetSteamUILanguage() + LineEnding;
end;

function read_battery: UTF8String;
begin
  Result := '';
  Result := Result + 'Battery: ' + IntToStr(Steam.Session.Utils.GetCurrentBatteryPower()) + LineEnding;
  Result := Result + 'Big Picture: ' + IntToStr(Steam.Session.Utils.IsSteamInBigPictureMode()) + LineEnding;
end;

function read_players: UTF8String;
var
  requestId: UInt64;
begin
  Result := '';
  requestId := Steam.Session.Stats.GetCurrentPlayers();
  Result := Result + 'Current players: ' + IntToStr(Steam.Session.Stats.WaitForPlayerCount(requestId, 10000)) + LineEnding;
end;

function RunLesson(const Name: string): UTF8String;
begin
  if (Name = '') or (Name = 'version') then Exit(IntToStr(Steam.Session.Version()));
  if Name = 'time' then Exit(Steam.Web.Utils.GetServerInfo());
  Steam.Session.Init();
  try
    case Name of
      'player': Result := read_player;
      'achievements': Result := read_achievements;
      'leaderboards': Result := read_leaderboards;
      'cloud': Result := read_cloud;
      'presence': Result := read_presence;
      'workshop': Result := read_workshop;
      'friends': Result := read_friends;
      'dlc': Result := read_dlc;
      'language': Result := read_language;
      'battery': Result := read_battery;
      'players': Result := read_players;
      else raise Exception.Create('Unknown lesson');
    end;
  finally
    Steam.Session.Shutdown();
  end;
end;
end.
