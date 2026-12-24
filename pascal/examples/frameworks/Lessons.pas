unit Lessons;
{$mode objfpc}{$H+}{$codepage utf8}
interface
function RunLesson(const Name: string): UTF8String;

implementation
uses SysUtils, OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

function read_player: UTF8String;
begin
  Result := '';
  Result := Result + 'Player: ' + UTF8String(ISteamFriends_GetPersonaName()) + LineEnding;
end;

function read_achievements: UTF8String;
var
  state: LongInt;
begin
  Result := '';
  Result := Result + 'Achievements: ' + IntToStr(ISteamUserStats_GetNumAchievements()) + LineEnding;
  state := AchievementState('ACH_WIN_ONE_GAME');
  Result := Result + 'State of ACH_WIN_ONE_GAME: ' + IntToStr(state) + LineEnding;
end;

function read_leaderboards: UTF8String;
var
  lookup: UInt64;
  board: UInt64;
begin
  Result := '';
  lookup := ISteamUserStats_FindLeaderboard('Quickest Win');
  board := WaitForLeaderboard(lookup, 10000);
  if board = 0 then
  begin
    Result := Result + 'Lookup failed: ' + UTF8String(OpenSteamworksNative.Error()) + LineEnding;
  end;
  if board <> 0 then
  begin
    Result := Result + 'Entries: ' + IntToStr(ISteamUserStats_GetLeaderboardEntryCount(board)) + LineEnding;
  end;
end;

function read_cloud: UTF8String;
var
  exists: Byte;
begin
  Result := '';
  Result := Result + 'Enabled for account: ' + IntToStr(ISteamRemoteStorage_IsCloudEnabledForAccount()) + LineEnding;
  Result := Result + 'Enabled for game: ' + IntToStr(ISteamRemoteStorage_IsCloudEnabledForApp()) + LineEnding;
  Result := Result + 'Files: ' + IntToStr(ISteamRemoteStorage_GetFileCount()) + LineEnding;
  exists := ISteamRemoteStorage_FileExists('opensteamworks-lesson.txt');
  Result := Result + 'Example save exists: ' + IntToStr(exists) + LineEnding;
  if exists <> 0 then
  begin
    Result := Result + 'Save: ' + UTF8String(CloudReadText('opensteamworks-lesson.txt')) + LineEnding;
  end;
end;

function read_presence: UTF8String;
var
  player: UInt64;
  keys: LongInt;
begin
  Result := '';
  player := ISteamUser_GetSteamID();
  keys := ISteamFriends_GetFriendRichPresenceKeyCount(player);
  Result := Result + 'Active keys: ' + IntToStr(keys) + LineEnding;
  Result := Result + 'Status: ' + UTF8String(ISteamFriends_GetFriendRichPresence(player, 'status')) + LineEnding;
end;

function read_workshop: UTF8String;
var
  count: Cardinal;
  item: UInt64;
begin
  Result := '';
  count := ISteamUGC_GetNumSubscribedItems(0);
  Result := Result + 'Subscriptions: ' + IntToStr(count) + LineEnding;
  if count > 0 then
  begin
    item := FirstSubscribedItem();
    if item <> 0 then
    begin
      Result := Result + 'Published file ID: ' + IntToStr(item) + LineEnding;
      Result := Result + 'State flags: ' + IntToStr(ISteamUGC_GetItemState(item)) + LineEnding;
    end;
  end;
end;

function read_friends: UTF8String;
var
  count: LongInt;
  friendId: UInt64;
begin
  Result := '';
  count := ISteamFriends_GetFriendCount(4);
  Result := Result + 'Friends: ' + IntToStr(count) + LineEnding;
  if count > 0 then
  begin
    friendId := ISteamFriends_GetFriendByIndex(0, 4);
    Result := Result + 'First friend: ' + UTF8String(ISteamFriends_GetFriendPersonaName(friendId)) + LineEnding;
  end;
end;

function read_dlc: UTF8String;
var
  count: LongInt;
  appId: Cardinal;
begin
  Result := '';
  count := ISteamApps_GetDLCCount();
  Result := Result + 'DLC entries: ' + IntToStr(count) + LineEnding;
  if count > 0 then
  begin
    appId := DlcAppIdAt(0);
    if appId <> 0 then
    begin
      Result := Result + 'First DLC App ID: ' + IntToStr(appId) + LineEnding;
      Result := Result + 'Installed: ' + IntToStr(ISteamApps_BIsDlcInstalled(appId)) + LineEnding;
    end;
  end;
end;

function read_language: UTF8String;
begin
  Result := '';
  Result := Result + 'Game language: ' + UTF8String(ISteamApps_GetCurrentGameLanguage()) + LineEnding;
  Result := Result + 'Steam language: ' + UTF8String(ISteamUtils_GetSteamUILanguage()) + LineEnding;
end;

function read_battery: UTF8String;
begin
  Result := '';
  Result := Result + 'Battery: ' + IntToStr(ISteamUtils_GetCurrentBatteryPower()) + LineEnding;
  Result := Result + 'Big Picture: ' + IntToStr(ISteamUtils_IsSteamInBigPictureMode()) + LineEnding;
end;

function read_players: UTF8String;
var
  requestId: UInt64;
begin
  Result := '';
  requestId := ISteamUserStats_GetNumberOfCurrentPlayers();
  Result := Result + 'Current players: ' + IntToStr(WaitForPlayerCount(requestId, 10000)) + LineEnding;
end;

function RunLesson(const Name: string): UTF8String;
var Session: TSteamSession;
begin
  if (Name = '') or (Name = 'version') then Exit(IntToStr(OpenSteamworksNative.Version()));
  if Name = 'time' then Exit(WebRequest(ISteamWebAPIUtil_GetServerInfo_v1));
  Session := TSteamSession.Create;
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
    Session.Free;
  end;
end;
end.
