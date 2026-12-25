extends RefCounted
const Bridge = preload("res://SteamBridge.cs")
const Protocol = preload("res://SteamProtocol.gd")
class Session:
    static func Version():
        return Bridge.new().Version()
    static func PumpFor(p0):
        Bridge.new().PumpFor(p0)
    static func Init():
        return Bridge.new().Init()
    static func InitServer(p0, p1, p2, p3, p4):
        return Bridge.new().InitServer(p0, p1, p2, p3, p4)
    static func Shutdown():
        Bridge.new().Shutdown()
    static func RestartAppIfNecessary(p0):
        return Bridge.new().RestartAppIfNecessary(p0)
    static func IsSteamRunning():
        return Bridge.new().IsSteamRunning()
    static func Error():
        return Bridge.new().Error()
    static func ReleaseCurrentThreadMemory():
        Bridge.new().ReleaseCurrentThreadMemory()
    static func ResponsesCreate():
        return Bridge.new().ResponsesCreate()
    static func ResponsesFree(p0):
        Bridge.new().ResponsesFree(p0)
    static func ResponsesInterface(p0, p1):
        return Bridge.new().ResponsesInterface(p0, p1)
    static func ResponsesNext(p0):
        return Bridge.new().ResponsesNext(p0)
    static func ResponseRequest(p0):
        return Bridge.new().ResponseRequest(p0)
    static func ResponseServer(p0):
        return Bridge.new().ResponseServer(p0)
    static func ResponseName(p0):
        return Bridge.new().ResponseName(p0)
    static func ResponseText(p0):
        return Bridge.new().ResponseText(p0)
    static func ResponseValue(p0):
        return Bridge.new().ResponseValue(p0)
    static func ResponseSeconds(p0):
        return Bridge.new().ResponseSeconds(p0)
    static func ResponseUser(p0):
        return Bridge.new().ResponseUser(p0)
    static func GetSteamInstallPath():
        return Bridge.new().GetSteamInstallPath()
    static func SetTryCatchCallbacks(p0):
        Bridge.new().SetTryCatchCallbacks(p0)
    static func WriteMiniDump(p0, p1, p2):
        Bridge.new().WriteMiniDump(p0, p1, p2)
    static func SetMiniDumpComment(p0):
        Bridge.new().SetMiniDumpComment(p0)
    static func Pipe():
        return Bridge.new().Pipe()
    static func UserHandle():
        return Bridge.new().UserHandle()
    static func RunCallbacks():
        Bridge.new().RunFrame()
    static func Poll():
        return Bridge.new().Poll()
    static func EventData():
        return Bridge.new().EventData()
    static func EventSize():
        return Bridge.new().EventSize()
    static func EventCall():
        return Bridge.new().EventCall()
    static func EventFailed():
        return Bridge.new().EventFailed()
    static func SizeOf(p0):
        return Bridge.new().SizeOf(p0)
    static func OffsetOf(p0, p1):
        return Bridge.new().OffsetOf(p0, p1)
    static func FieldSize(p0, p1):
        return Bridge.new().FieldSize(p0, p1)
    static func Constant(p0):
        return Bridge.new().Constant(p0)
    class Achievements:
        static func GetState(p0):
            return Bridge.new().AchievementState(p0)
        static func Unlock(p0):
            return Bridge.new().ISteamUserStats_SetAchievement(p0)
        static func Clear(p0):
            return Bridge.new().ISteamUserStats_ClearAchievement(p0)
        static func GetCount():
            return Bridge.new().ISteamUserStats_GetNumAchievements()
    class Stats:
        static func WaitForStored(p0):
            return Bridge.new().WaitForStatsStored(p0)
        static func WaitForPlayerCount(p0, p1):
            return Bridge.new().WaitForPlayerCount(p0, p1)
        static func GetStatInt32(p0, p1):
            return Bridge.new().ISteamUserStats_GetStatInt32(p0, p1)
        static func GetStatFloat(p0, p1):
            return Bridge.new().ISteamUserStats_GetStatFloat(p0, p1)
        static func SetStatInt32(p0, p1):
            return Bridge.new().ISteamUserStats_SetStatInt32(p0, p1)
        static func SetStatFloat(p0, p1):
            return Bridge.new().ISteamUserStats_SetStatFloat(p0, p1)
        static func UpdateAvgRateStat(p0, p1, p2):
            return Bridge.new().ISteamUserStats_UpdateAvgRateStat(p0, p1, p2)
        static func GetAchievement(p0, p1):
            return Bridge.new().ISteamUserStats_GetAchievement(p0, p1)
        static func GetAchievementAndUnlockTime(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetAchievementAndUnlockTime(p0, p1, p2)
        static func StoreStats():
            return Bridge.new().ISteamUserStats_StoreStats()
        static func GetAchievementIcon(p0):
            return Bridge.new().ISteamUserStats_GetAchievementIcon(p0)
        static func GetAchievementDisplayAttribute(p0, p1):
            return Bridge.new().ISteamUserStats_GetAchievementDisplayAttribute(p0, p1)
        static func IndicateAchievementProgress(p0, p1, p2):
            return Bridge.new().ISteamUserStats_IndicateAchievementProgress(p0, p1, p2)
        static func GetAchievementName(p0):
            return Bridge.new().ISteamUserStats_GetAchievementName(p0)
        static func RequestUserStats(p0):
            return Bridge.new().ISteamUserStats_RequestUserStats(p0)
        static func GetUserStatInt32(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetUserStatInt32(p0, p1, p2)
        static func GetUserStatFloat(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetUserStatFloat(p0, p1, p2)
        static func GetUserAchievement(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetUserAchievement(p0, p1, p2)
        static func GetUserAchievementAndUnlockTime(p0, p1, p2, p3):
            return Bridge.new().ISteamUserStats_GetUserAchievementAndUnlockTime(p0, p1, p2, p3)
        static func ResetAllStats(p0):
            return Bridge.new().ISteamUserStats_ResetAllStats(p0)
        static func FindOrCreateLeaderboard(p0, p1, p2):
            return Bridge.new().ISteamUserStats_FindOrCreateLeaderboard(p0, p1, p2)
        static func GetLeaderboardName(p0):
            return Bridge.new().ISteamUserStats_GetLeaderboardName(p0)
        static func GetLeaderboardSortMethod(p0):
            return Bridge.new().ISteamUserStats_GetLeaderboardSortMethod(p0)
        static func GetLeaderboardDisplayType(p0):
            return Bridge.new().ISteamUserStats_GetLeaderboardDisplayType(p0)
        static func DownloadLeaderboardEntries(p0, p1, p2, p3):
            return Bridge.new().ISteamUserStats_DownloadLeaderboardEntries(p0, p1, p2, p3)
        static func DownloadLeaderboardEntriesForUsers(p0, p1, p2):
            return Bridge.new().ISteamUserStats_DownloadLeaderboardEntriesForUsers(p0, p1, p2)
        static func GetDownloadedLeaderboardEntry(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUserStats_GetDownloadedLeaderboardEntry(p0, p1, p2, p3, p4)
        static func UploadLeaderboardScore(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUserStats_UploadLeaderboardScore(p0, p1, p2, p3, p4)
        static func AttachLeaderboardUGC(p0, p1):
            return Bridge.new().ISteamUserStats_AttachLeaderboardUGC(p0, p1)
        static func GetCurrentPlayers():
            return Bridge.new().ISteamUserStats_GetNumberOfCurrentPlayers()
        static func RequestGlobalAchievementPercentages():
            return Bridge.new().ISteamUserStats_RequestGlobalAchievementPercentages()
        static func GetMostAchievedAchievementInfo(p0, p1, p2, p3):
            return Bridge.new().ISteamUserStats_GetMostAchievedAchievementInfo(p0, p1, p2, p3)
        static func GetNextMostAchievedAchievementInfo(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUserStats_GetNextMostAchievedAchievementInfo(p0, p1, p2, p3, p4)
        static func GetAchievementAchievedPercent(p0, p1):
            return Bridge.new().ISteamUserStats_GetAchievementAchievedPercent(p0, p1)
        static func RequestGlobalStats(p0):
            return Bridge.new().ISteamUserStats_RequestGlobalStats(p0)
        static func GetGlobalStatInt64(p0, p1):
            return Bridge.new().ISteamUserStats_GetGlobalStatInt64(p0, p1)
        static func GetGlobalStatDouble(p0, p1):
            return Bridge.new().ISteamUserStats_GetGlobalStatDouble(p0, p1)
        static func GetGlobalStatHistoryInt64(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetGlobalStatHistoryInt64(p0, p1, p2)
        static func GetGlobalStatHistoryDouble(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetGlobalStatHistoryDouble(p0, p1, p2)
        static func GetAchievementProgressLimitsInt32(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetAchievementProgressLimitsInt32(p0, p1, p2)
        static func GetAchievementProgressLimitsFloat(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetAchievementProgressLimitsFloat(p0, p1, p2)
    class Leaderboards:
        static func WaitForHandle(p0, p1):
            return Bridge.new().WaitForLeaderboard(p0, p1)
        static func UploadBestScore(p0, p1):
            return Bridge.new().UploadBestScore(p0, p1)
        static func WaitForRank(p0, p1):
            return Bridge.new().WaitForLeaderboardRank(p0, p1)
        static func Find(p0):
            return Bridge.new().ISteamUserStats_FindLeaderboard(p0)
        static func GetEntryCount(p0):
            return Bridge.new().ISteamUserStats_GetLeaderboardEntryCount(p0)
    class Cloud:
        static func WriteNewText(p0, p1):
            return Bridge.new().CloudWriteNewText(p0, p1)
        static func ReadText(p0):
            return Bridge.new().CloudReadText(p0)
        static func WriteFile(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileWrite(p0, p1, p2)
        static func ReadFile(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileRead(p0, p1, p2)
        static func FileWriteAsync(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileWriteAsync(p0, p1, p2)
        static func FileReadAsync(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileReadAsync(p0, p1, p2)
        static func FileReadAsyncComplete(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileReadAsyncComplete(p0, p1, p2)
        static func FileForget(p0):
            return Bridge.new().ISteamRemoteStorage_FileForget(p0)
        static func FileDelete(p0):
            return Bridge.new().ISteamRemoteStorage_FileDelete(p0)
        static func FileShare(p0):
            return Bridge.new().ISteamRemoteStorage_FileShare(p0)
        static func SetSyncPlatforms(p0, p1):
            return Bridge.new().ISteamRemoteStorage_SetSyncPlatforms(p0, p1)
        static func FileWriteStreamOpen(p0):
            return Bridge.new().ISteamRemoteStorage_FileWriteStreamOpen(p0)
        static func FileWriteStreamWriteChunk(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileWriteStreamWriteChunk(p0, p1, p2)
        static func FileWriteStreamClose(p0):
            return Bridge.new().ISteamRemoteStorage_FileWriteStreamClose(p0)
        static func FileWriteStreamCancel(p0):
            return Bridge.new().ISteamRemoteStorage_FileWriteStreamCancel(p0)
        static func FileExists(p0):
            return Bridge.new().ISteamRemoteStorage_FileExists(p0)
        static func FilePersisted(p0):
            return Bridge.new().ISteamRemoteStorage_FilePersisted(p0)
        static func GetFileSize(p0):
            return Bridge.new().ISteamRemoteStorage_GetFileSize(p0)
        static func GetFileTimestamp(p0):
            return Bridge.new().ISteamRemoteStorage_GetFileTimestamp(p0)
        static func GetSyncPlatforms(p0):
            return Bridge.new().ISteamRemoteStorage_GetSyncPlatforms(p0)
        static func GetFileCount():
            return Bridge.new().ISteamRemoteStorage_GetFileCount()
        static func GetFileNameAndSize(p0, p1):
            return Bridge.new().ISteamRemoteStorage_GetFileNameAndSize(p0, p1)
        static func GetQuota(p0, p1):
            return Bridge.new().ISteamRemoteStorage_GetQuota(p0, p1)
        static func IsCloudEnabledForAccount():
            return Bridge.new().ISteamRemoteStorage_IsCloudEnabledForAccount()
        static func IsCloudEnabledForApp():
            return Bridge.new().ISteamRemoteStorage_IsCloudEnabledForApp()
        static func SetCloudEnabledForApp(p0):
            Bridge.new().ISteamRemoteStorage_SetCloudEnabledForApp(p0)
        static func UGCDownload(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UGCDownload(p0, p1)
        static func GetUGCDownloadProgress(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_GetUGCDownloadProgress(p0, p1, p2)
        static func GetUGCDetails(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamRemoteStorage_GetUGCDetails(p0, p1, p2, p3, p4)
        static func UGCRead(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamRemoteStorage_UGCRead(p0, p1, p2, p3, p4)
        static func GetCachedUGCCount():
            return Bridge.new().ISteamRemoteStorage_GetCachedUGCCount()
        static func GetCachedUGCHandle(p0):
            return Bridge.new().ISteamRemoteStorage_GetCachedUGCHandle(p0)
        static func PublishWorkshopFile(p0, p1, p2, p3, p4, p5, p6, p7):
            return Bridge.new().ISteamRemoteStorage_PublishWorkshopFile(p0, p1, p2, p3, p4, p5, p6, p7)
        static func CreatePublishedFileUpdateRequest(p0):
            return Bridge.new().ISteamRemoteStorage_CreatePublishedFileUpdateRequest(p0)
        static func UpdatePublishedFileFile(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileFile(p0, p1)
        static func UpdatePublishedFilePreviewFile(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFilePreviewFile(p0, p1)
        static func UpdatePublishedFileTitle(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileTitle(p0, p1)
        static func UpdatePublishedFileDescription(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileDescription(p0, p1)
        static func UpdatePublishedFileVisibility(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileVisibility(p0, p1)
        static func UpdatePublishedFileTags(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileTags(p0, p1)
        static func CommitPublishedFileUpdate(p0):
            return Bridge.new().ISteamRemoteStorage_CommitPublishedFileUpdate(p0)
        static func GetPublishedFileDetails(p0, p1):
            return Bridge.new().ISteamRemoteStorage_GetPublishedFileDetails(p0, p1)
        static func DeletePublishedFile(p0):
            return Bridge.new().ISteamRemoteStorage_DeletePublishedFile(p0)
        static func EnumerateUserPublishedFiles(p0):
            return Bridge.new().ISteamRemoteStorage_EnumerateUserPublishedFiles(p0)
        static func SubscribePublishedFile(p0):
            return Bridge.new().ISteamRemoteStorage_SubscribePublishedFile(p0)
        static func EnumerateUserSubscribedFiles(p0):
            return Bridge.new().ISteamRemoteStorage_EnumerateUserSubscribedFiles(p0)
        static func UnsubscribePublishedFile(p0):
            return Bridge.new().ISteamRemoteStorage_UnsubscribePublishedFile(p0)
        static func UpdatePublishedFileSetChangeDescription(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileSetChangeDescription(p0, p1)
        static func GetPublishedItemVoteDetails(p0):
            return Bridge.new().ISteamRemoteStorage_GetPublishedItemVoteDetails(p0)
        static func UpdateUserPublishedItemVote(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdateUserPublishedItemVote(p0, p1)
        static func GetUserPublishedItemVoteDetails(p0):
            return Bridge.new().ISteamRemoteStorage_GetUserPublishedItemVoteDetails(p0)
        static func EnumerateUserSharedWorkshopFiles(p0, p1, p2, p3):
            return Bridge.new().ISteamRemoteStorage_EnumerateUserSharedWorkshopFiles(p0, p1, p2, p3)
        static func PublishVideo(p0, p1, p2, p3, p4, p5, p6, p7, p8):
            return Bridge.new().ISteamRemoteStorage_PublishVideo(p0, p1, p2, p3, p4, p5, p6, p7, p8)
        static func SetUserPublishedFileAction(p0, p1):
            return Bridge.new().ISteamRemoteStorage_SetUserPublishedFileAction(p0, p1)
        static func EnumeratePublishedFilesByUserAction(p0, p1):
            return Bridge.new().ISteamRemoteStorage_EnumeratePublishedFilesByUserAction(p0, p1)
        static func EnumeratePublishedWorkshopFiles(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamRemoteStorage_EnumeratePublishedWorkshopFiles(p0, p1, p2, p3, p4, p5)
        static func UGCDownloadToLocation(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_UGCDownloadToLocation(p0, p1, p2)
        static func GetLocalFileChangeCount():
            return Bridge.new().ISteamRemoteStorage_GetLocalFileChangeCount()
        static func GetLocalFileChange(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_GetLocalFileChange(p0, p1, p2)
        static func BeginFileWriteBatch():
            return Bridge.new().ISteamRemoteStorage_BeginFileWriteBatch()
        static func EndFileWriteBatch():
            return Bridge.new().ISteamRemoteStorage_EndFileWriteBatch()
    class Workshop:
        static func FirstSubscribedItem():
            return Bridge.new().FirstSubscribedItem()
        static func CreateQueryUserUGCRequest(p0, p1, p2, p3, p4, p5, p6):
            return Bridge.new().ISteamUGC_CreateQueryUserUGCRequest(p0, p1, p2, p3, p4, p5, p6)
        static func CreateQueryAllUGCRequestPage(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_CreateQueryAllUGCRequestPage(p0, p1, p2, p3, p4)
        static func CreateQueryAllUGCRequestCursor(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_CreateQueryAllUGCRequestCursor(p0, p1, p2, p3, p4)
        static func CreateQueryUGCDetailsRequest(p0, p1):
            return Bridge.new().ISteamUGC_CreateQueryUGCDetailsRequest(p0, p1)
        static func SendQueryUGCRequest(p0):
            return Bridge.new().ISteamUGC_SendQueryUGCRequest(p0)
        static func GetQueryUGCResult(p0, p1, p2):
            return Bridge.new().ISteamUGC_GetQueryUGCResult(p0, p1, p2)
        static func GetQueryUGCNumTags(p0, p1):
            return Bridge.new().ISteamUGC_GetQueryUGCNumTags(p0, p1)
        static func GetQueryUGCTag(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_GetQueryUGCTag(p0, p1, p2, p3, p4)
        static func GetQueryUGCTagDisplayName(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_GetQueryUGCTagDisplayName(p0, p1, p2, p3, p4)
        static func GetQueryUGCPreviewURL(p0, p1, p2, p3):
            return Bridge.new().ISteamUGC_GetQueryUGCPreviewURL(p0, p1, p2, p3)
        static func GetQueryUGCMetadata(p0, p1, p2, p3):
            return Bridge.new().ISteamUGC_GetQueryUGCMetadata(p0, p1, p2, p3)
        static func GetQueryUGCChildren(p0, p1, p2, p3):
            return Bridge.new().ISteamUGC_GetQueryUGCChildren(p0, p1, p2, p3)
        static func GetQueryUGCStatistic(p0, p1, p2, p3):
            return Bridge.new().ISteamUGC_GetQueryUGCStatistic(p0, p1, p2, p3)
        static func GetQueryUGCNumAdditionalPreviews(p0, p1):
            return Bridge.new().ISteamUGC_GetQueryUGCNumAdditionalPreviews(p0, p1)
        static func GetQueryUGCAdditionalPreview(p0, p1, p2, p3, p4, p5, p6, p7):
            return Bridge.new().ISteamUGC_GetQueryUGCAdditionalPreview(p0, p1, p2, p3, p4, p5, p6, p7)
        static func GetQueryUGCNumKeyValueTags(p0, p1):
            return Bridge.new().ISteamUGC_GetQueryUGCNumKeyValueTags(p0, p1)
        static func GetQueryUGCKeyValueTag(p0, p1, p2, p3, p4, p5, p6):
            return Bridge.new().ISteamUGC_GetQueryUGCKeyValueTag(p0, p1, p2, p3, p4, p5, p6)
        static func GetQueryFirstUGCKeyValueTag(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_GetQueryFirstUGCKeyValueTag(p0, p1, p2, p3, p4)
        static func GetNumSupportedGameVersions(p0, p1):
            return Bridge.new().ISteamUGC_GetNumSupportedGameVersions(p0, p1)
        static func GetSupportedGameVersionData(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamUGC_GetSupportedGameVersionData(p0, p1, p2, p3, p4, p5)
        static func GetQueryUGCContentDescriptors(p0, p1, p2, p3):
            return Bridge.new().ISteamUGC_GetQueryUGCContentDescriptors(p0, p1, p2, p3)
        static func ReleaseQueryUGCRequest(p0):
            return Bridge.new().ISteamUGC_ReleaseQueryUGCRequest(p0)
        static func AddRequiredTag(p0, p1):
            return Bridge.new().ISteamUGC_AddRequiredTag(p0, p1)
        static func AddRequiredTagGroup(p0, p1):
            return Bridge.new().ISteamUGC_AddRequiredTagGroup(p0, p1)
        static func AddExcludedTag(p0, p1):
            return Bridge.new().ISteamUGC_AddExcludedTag(p0, p1)
        static func SetReturnOnlyIDs(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnOnlyIDs(p0, p1)
        static func SetReturnKeyValueTags(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnKeyValueTags(p0, p1)
        static func SetReturnLongDescription(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnLongDescription(p0, p1)
        static func SetReturnMetadata(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnMetadata(p0, p1)
        static func SetReturnChildren(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnChildren(p0, p1)
        static func SetReturnAdditionalPreviews(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnAdditionalPreviews(p0, p1)
        static func SetReturnTotalOnly(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnTotalOnly(p0, p1)
        static func SetReturnPlaytimeStats(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnPlaytimeStats(p0, p1)
        static func SetLanguage(p0, p1):
            return Bridge.new().ISteamUGC_SetLanguage(p0, p1)
        static func SetAllowCachedResponse(p0, p1):
            return Bridge.new().ISteamUGC_SetAllowCachedResponse(p0, p1)
        static func SetAdminQuery(p0, p1):
            return Bridge.new().ISteamUGC_SetAdminQuery(p0, p1)
        static func SetCloudFileNameFilter(p0, p1):
            return Bridge.new().ISteamUGC_SetCloudFileNameFilter(p0, p1)
        static func SetMatchAnyTag(p0, p1):
            return Bridge.new().ISteamUGC_SetMatchAnyTag(p0, p1)
        static func SetSearchText(p0, p1):
            return Bridge.new().ISteamUGC_SetSearchText(p0, p1)
        static func SetRankedByTrendDays(p0, p1):
            return Bridge.new().ISteamUGC_SetRankedByTrendDays(p0, p1)
        static func SetTimeCreatedDateRange(p0, p1, p2):
            return Bridge.new().ISteamUGC_SetTimeCreatedDateRange(p0, p1, p2)
        static func SetTimeUpdatedDateRange(p0, p1, p2):
            return Bridge.new().ISteamUGC_SetTimeUpdatedDateRange(p0, p1, p2)
        static func AddRequiredKeyValueTag(p0, p1, p2):
            return Bridge.new().ISteamUGC_AddRequiredKeyValueTag(p0, p1, p2)
        static func RequestUGCDetails(p0, p1):
            return Bridge.new().ISteamUGC_RequestUGCDetails(p0, p1)
        static func CreateItem(p0, p1):
            return Bridge.new().ISteamUGC_CreateItem(p0, p1)
        static func StartItemUpdate(p0, p1):
            return Bridge.new().ISteamUGC_StartItemUpdate(p0, p1)
        static func SetItemTitle(p0, p1):
            return Bridge.new().ISteamUGC_SetItemTitle(p0, p1)
        static func SetItemDescription(p0, p1):
            return Bridge.new().ISteamUGC_SetItemDescription(p0, p1)
        static func SetItemUpdateLanguage(p0, p1):
            return Bridge.new().ISteamUGC_SetItemUpdateLanguage(p0, p1)
        static func SetItemMetadata(p0, p1):
            return Bridge.new().ISteamUGC_SetItemMetadata(p0, p1)
        static func SetItemVisibility(p0, p1):
            return Bridge.new().ISteamUGC_SetItemVisibility(p0, p1)
        static func SetItemTags(p0, p1, p2):
            return Bridge.new().ISteamUGC_SetItemTags(p0, p1, p2)
        static func SetItemContent(p0, p1):
            return Bridge.new().ISteamUGC_SetItemContent(p0, p1)
        static func SetItemPreview(p0, p1):
            return Bridge.new().ISteamUGC_SetItemPreview(p0, p1)
        static func SetAllowLegacyUpload(p0, p1):
            return Bridge.new().ISteamUGC_SetAllowLegacyUpload(p0, p1)
        static func RemoveAllItemKeyValueTags(p0):
            return Bridge.new().ISteamUGC_RemoveAllItemKeyValueTags(p0)
        static func RemoveItemKeyValueTags(p0, p1):
            return Bridge.new().ISteamUGC_RemoveItemKeyValueTags(p0, p1)
        static func AddItemKeyValueTag(p0, p1, p2):
            return Bridge.new().ISteamUGC_AddItemKeyValueTag(p0, p1, p2)
        static func AddItemPreviewFile(p0, p1, p2):
            return Bridge.new().ISteamUGC_AddItemPreviewFile(p0, p1, p2)
        static func AddItemPreviewVideo(p0, p1):
            return Bridge.new().ISteamUGC_AddItemPreviewVideo(p0, p1)
        static func UpdateItemPreviewFile(p0, p1, p2):
            return Bridge.new().ISteamUGC_UpdateItemPreviewFile(p0, p1, p2)
        static func UpdateItemPreviewVideo(p0, p1, p2):
            return Bridge.new().ISteamUGC_UpdateItemPreviewVideo(p0, p1, p2)
        static func RemoveItemPreview(p0, p1):
            return Bridge.new().ISteamUGC_RemoveItemPreview(p0, p1)
        static func AddContentDescriptor(p0, p1):
            return Bridge.new().ISteamUGC_AddContentDescriptor(p0, p1)
        static func RemoveContentDescriptor(p0, p1):
            return Bridge.new().ISteamUGC_RemoveContentDescriptor(p0, p1)
        static func SetRequiredGameVersions(p0, p1, p2):
            return Bridge.new().ISteamUGC_SetRequiredGameVersions(p0, p1, p2)
        static func SubmitItemUpdate(p0, p1):
            return Bridge.new().ISteamUGC_SubmitItemUpdate(p0, p1)
        static func GetItemUpdateProgress(p0, p1, p2):
            return Bridge.new().ISteamUGC_GetItemUpdateProgress(p0, p1, p2)
        static func SetUserItemVote(p0, p1):
            return Bridge.new().ISteamUGC_SetUserItemVote(p0, p1)
        static func GetUserItemVote(p0):
            return Bridge.new().ISteamUGC_GetUserItemVote(p0)
        static func AddItemToFavorites(p0, p1):
            return Bridge.new().ISteamUGC_AddItemToFavorites(p0, p1)
        static func RemoveItemFromFavorites(p0, p1):
            return Bridge.new().ISteamUGC_RemoveItemFromFavorites(p0, p1)
        static func Subscribe(p0):
            return Bridge.new().ISteamUGC_SubscribeItem(p0)
        static func Unsubscribe(p0):
            return Bridge.new().ISteamUGC_UnsubscribeItem(p0)
        static func GetNumSubscribedItems(p0):
            return Bridge.new().ISteamUGC_GetNumSubscribedItems(p0)
        static func GetSubscribedItems(p0, p1, p2):
            return Bridge.new().ISteamUGC_GetSubscribedItems(p0, p1, p2)
        static func GetItemState(p0):
            return Bridge.new().ISteamUGC_GetItemState(p0)
        static func GetItemInstallInfo(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_GetItemInstallInfo(p0, p1, p2, p3, p4)
        static func GetItemDownloadInfo(p0, p1, p2):
            return Bridge.new().ISteamUGC_GetItemDownloadInfo(p0, p1, p2)
        static func DownloadItem(p0, p1):
            return Bridge.new().ISteamUGC_DownloadItem(p0, p1)
        static func BInitWorkshopForGameServer(p0, p1):
            return Bridge.new().ISteamUGC_BInitWorkshopForGameServer(p0, p1)
        static func SuspendDownloads(p0):
            Bridge.new().ISteamUGC_SuspendDownloads(p0)
        static func StartPlaytimeTracking(p0, p1):
            return Bridge.new().ISteamUGC_StartPlaytimeTracking(p0, p1)
        static func StopPlaytimeTracking(p0, p1):
            return Bridge.new().ISteamUGC_StopPlaytimeTracking(p0, p1)
        static func StopPlaytimeTrackingForAllItems():
            return Bridge.new().ISteamUGC_StopPlaytimeTrackingForAllItems()
        static func AddDependency(p0, p1):
            return Bridge.new().ISteamUGC_AddDependency(p0, p1)
        static func RemoveDependency(p0, p1):
            return Bridge.new().ISteamUGC_RemoveDependency(p0, p1)
        static func AddAppDependency(p0, p1):
            return Bridge.new().ISteamUGC_AddAppDependency(p0, p1)
        static func RemoveAppDependency(p0, p1):
            return Bridge.new().ISteamUGC_RemoveAppDependency(p0, p1)
        static func GetAppDependencies(p0):
            return Bridge.new().ISteamUGC_GetAppDependencies(p0)
        static func DeleteItem(p0):
            return Bridge.new().ISteamUGC_DeleteItem(p0)
        static func ShowWorkshopEULA():
            return Bridge.new().ISteamUGC_ShowWorkshopEULA()
        static func GetWorkshopEULAStatus():
            return Bridge.new().ISteamUGC_GetWorkshopEULAStatus()
        static func GetUserContentDescriptorPreferences(p0, p1):
            return Bridge.new().ISteamUGC_GetUserContentDescriptorPreferences(p0, p1)
        static func SetItemsDisabledLocally(p0, p1, p2):
            return Bridge.new().ISteamUGC_SetItemsDisabledLocally(p0, p1, p2)
        static func SetSubscriptionsLoadOrder(p0, p1):
            return Bridge.new().ISteamUGC_SetSubscriptionsLoadOrder(p0, p1)
        static func MarkDownloadedItemAsUnused(p0):
            return Bridge.new().ISteamUGC_MarkDownloadedItemAsUnused(p0)
        static func GetNumDownloadedItems():
            return Bridge.new().ISteamUGC_GetNumDownloadedItems()
        static func GetDownloadedItems(p0, p1):
            return Bridge.new().ISteamUGC_GetDownloadedItems(p0, p1)
    class Apps:
        static func GetDLCAppID(p0):
            return Bridge.new().DlcAppIdAt(p0)
        static func BIsSubscribed():
            return Bridge.new().ISteamApps_BIsSubscribed()
        static func BIsLowViolence():
            return Bridge.new().ISteamApps_BIsLowViolence()
        static func BIsCybercafe():
            return Bridge.new().ISteamApps_BIsCybercafe()
        static func BIsVACBanned():
            return Bridge.new().ISteamApps_BIsVACBanned()
        static func GetCurrentGameLanguage():
            return Bridge.new().ISteamApps_GetCurrentGameLanguage()
        static func GetAvailableGameLanguages():
            return Bridge.new().ISteamApps_GetAvailableGameLanguages()
        static func BIsSubscribedApp(p0):
            return Bridge.new().ISteamApps_BIsSubscribedApp(p0)
        static func IsDLCInstalled(p0):
            return Bridge.new().ISteamApps_BIsDlcInstalled(p0)
        static func GetEarliestPurchaseUnixTime(p0):
            return Bridge.new().ISteamApps_GetEarliestPurchaseUnixTime(p0)
        static func BIsSubscribedFromFreeWeekend():
            return Bridge.new().ISteamApps_BIsSubscribedFromFreeWeekend()
        static func GetDLCCount():
            return Bridge.new().ISteamApps_GetDLCCount()
        static func BGetDLCDataByIndex(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamApps_BGetDLCDataByIndex(p0, p1, p2, p3, p4)
        static func InstallDLC(p0):
            Bridge.new().ISteamApps_InstallDLC(p0)
        static func UninstallDLC(p0):
            Bridge.new().ISteamApps_UninstallDLC(p0)
        static func RequestAppProofOfPurchaseKey(p0):
            Bridge.new().ISteamApps_RequestAppProofOfPurchaseKey(p0)
        static func GetCurrentBetaName(p0, p1):
            return Bridge.new().ISteamApps_GetCurrentBetaName(p0, p1)
        static func MarkContentCorrupt(p0):
            return Bridge.new().ISteamApps_MarkContentCorrupt(p0)
        static func GetInstalledDepots(p0, p1, p2):
            return Bridge.new().ISteamApps_GetInstalledDepots(p0, p1, p2)
        static func GetAppInstallDir(p0, p1, p2):
            return Bridge.new().ISteamApps_GetAppInstallDir(p0, p1, p2)
        static func BIsAppInstalled(p0):
            return Bridge.new().ISteamApps_BIsAppInstalled(p0)
        static func GetAppOwner():
            return Bridge.new().ISteamApps_GetAppOwner()
        static func GetLaunchQueryParam(p0):
            return Bridge.new().ISteamApps_GetLaunchQueryParam(p0)
        static func GetDlcDownloadProgress(p0, p1, p2):
            return Bridge.new().ISteamApps_GetDlcDownloadProgress(p0, p1, p2)
        static func GetAppBuildId():
            return Bridge.new().ISteamApps_GetAppBuildId()
        static func RequestAllProofOfPurchaseKeys():
            Bridge.new().ISteamApps_RequestAllProofOfPurchaseKeys()
        static func GetFileDetails(p0):
            return Bridge.new().ISteamApps_GetFileDetails(p0)
        static func GetLaunchCommandLine(p0, p1):
            return Bridge.new().ISteamApps_GetLaunchCommandLine(p0, p1)
        static func BIsSubscribedFromFamilySharing():
            return Bridge.new().ISteamApps_BIsSubscribedFromFamilySharing()
        static func BIsTimedTrial(p0, p1):
            return Bridge.new().ISteamApps_BIsTimedTrial(p0, p1)
        static func SetDlcContext(p0):
            return Bridge.new().ISteamApps_SetDlcContext(p0)
        static func GetNumBetas(p0, p1):
            return Bridge.new().ISteamApps_GetNumBetas(p0, p1)
        static func GetBetaInfo(p0, p1, p2, p3, p4, p5, p6, p7):
            return Bridge.new().ISteamApps_GetBetaInfo(p0, p1, p2, p3, p4, p5, p6, p7)
        static func SetActiveBeta(p0):
            return Bridge.new().ISteamApps_SetActiveBeta(p0)
        static func SetGamePerformanceSetting(p0):
            Bridge.new().ISteamApps_SetGamePerformanceSetting(p0)
        static func SetGameRenderResolution(p0, p1):
            Bridge.new().ISteamApps_SetGameRenderResolution(p0, p1)
    class Raw:
        static func Version():
            return Bridge.new().Version()
        static func AchievementState(p0):
            return Bridge.new().AchievementState(p0)
        static func WaitForStatsStored(p0):
            return Bridge.new().WaitForStatsStored(p0)
        static func WaitForLeaderboard(p0, p1):
            return Bridge.new().WaitForLeaderboard(p0, p1)
        static func UploadBestScore(p0, p1):
            return Bridge.new().UploadBestScore(p0, p1)
        static func WaitForLeaderboardRank(p0, p1):
            return Bridge.new().WaitForLeaderboardRank(p0, p1)
        static func WaitForPlayerCount(p0, p1):
            return Bridge.new().WaitForPlayerCount(p0, p1)
        static func CloudWriteNewText(p0, p1):
            return Bridge.new().CloudWriteNewText(p0, p1)
        static func CloudReadText(p0):
            return Bridge.new().CloudReadText(p0)
        static func FirstSubscribedItem():
            return Bridge.new().FirstSubscribedItem()
        static func DlcAppIdAt(p0):
            return Bridge.new().DlcAppIdAt(p0)
        static func PumpFor(p0):
            Bridge.new().PumpFor(p0)
        static func Init():
            return Bridge.new().Init()
        static func InitServer(p0, p1, p2, p3, p4):
            return Bridge.new().InitServer(p0, p1, p2, p3, p4)
        static func Shutdown():
            Bridge.new().Shutdown()
        static func RestartAppIfNecessary(p0):
            return Bridge.new().RestartAppIfNecessary(p0)
        static func IsSteamRunning():
            return Bridge.new().IsSteamRunning()
        static func Error():
            return Bridge.new().Error()
        static func ReleaseCurrentThreadMemory():
            Bridge.new().ReleaseCurrentThreadMemory()
        static func ResponsesCreate():
            return Bridge.new().ResponsesCreate()
        static func ResponsesFree(p0):
            Bridge.new().ResponsesFree(p0)
        static func ResponsesInterface(p0, p1):
            return Bridge.new().ResponsesInterface(p0, p1)
        static func ResponsesNext(p0):
            return Bridge.new().ResponsesNext(p0)
        static func ResponseRequest(p0):
            return Bridge.new().ResponseRequest(p0)
        static func ResponseServer(p0):
            return Bridge.new().ResponseServer(p0)
        static func ResponseName(p0):
            return Bridge.new().ResponseName(p0)
        static func ResponseText(p0):
            return Bridge.new().ResponseText(p0)
        static func ResponseValue(p0):
            return Bridge.new().ResponseValue(p0)
        static func ResponseSeconds(p0):
            return Bridge.new().ResponseSeconds(p0)
        static func ResponseUser(p0):
            return Bridge.new().ResponseUser(p0)
        static func GetSteamInstallPath():
            return Bridge.new().GetSteamInstallPath()
        static func SetTryCatchCallbacks(p0):
            Bridge.new().SetTryCatchCallbacks(p0)
        static func WriteMiniDump(p0, p1, p2):
            Bridge.new().WriteMiniDump(p0, p1, p2)
        static func SetMiniDumpComment(p0):
            Bridge.new().SetMiniDumpComment(p0)
        static func GameServer_BSecure():
            return Bridge.new().GameServer_BSecure()
        static func GameServer_GetSteamID():
            return Bridge.new().GameServer_GetSteamID()
        static func Pipe():
            return Bridge.new().Pipe()
        static func UserHandle():
            return Bridge.new().UserHandle()
        static func RunFrame():
            Bridge.new().RunFrame()
        static func Poll():
            return Bridge.new().Poll()
        static func EventData():
            return Bridge.new().EventData()
        static func EventSize():
            return Bridge.new().EventSize()
        static func EventCall():
            return Bridge.new().EventCall()
        static func EventFailed():
            return Bridge.new().EventFailed()
        static func SizeOf(p0):
            return Bridge.new().SizeOf(p0)
        static func OffsetOf(p0, p1):
            return Bridge.new().OffsetOf(p0, p1)
        static func FieldSize(p0, p1):
            return Bridge.new().FieldSize(p0, p1)
        static func Constant(p0):
            return Bridge.new().Constant(p0)
        static func SteamUser_v023():
            return Bridge.new().SteamUser_v023()
        static func SteamFriends_v018():
            return Bridge.new().SteamFriends_v018()
        static func SteamUtils_v011():
            return Bridge.new().SteamUtils_v011()
        static func SteamGameServerUtils_v011():
            return Bridge.new().SteamGameServerUtils_v011()
        static func SteamMatchmaking_v009():
            return Bridge.new().SteamMatchmaking_v009()
        static func SteamMatchmakingServers_v003():
            return Bridge.new().SteamMatchmakingServers_v003()
        static func SteamParties_v002():
            return Bridge.new().SteamParties_v002()
        static func SteamRemoteStorage_v016():
            return Bridge.new().SteamRemoteStorage_v016()
        static func SteamUserStats_v013():
            return Bridge.new().SteamUserStats_v013()
        static func SteamApps_v009():
            return Bridge.new().SteamApps_v009()
        static func SteamNetworking_v006():
            return Bridge.new().SteamNetworking_v006()
        static func SteamGameServerNetworking_v006():
            return Bridge.new().SteamGameServerNetworking_v006()
        static func SteamScreenshots_v003():
            return Bridge.new().SteamScreenshots_v003()
        static func SteamMusic_v001():
            return Bridge.new().SteamMusic_v001()
        static func SteamHTTP_v003():
            return Bridge.new().SteamHTTP_v003()
        static func SteamGameServerHTTP_v003():
            return Bridge.new().SteamGameServerHTTP_v003()
        static func SteamInput_v007():
            return Bridge.new().SteamInput_v007()
        static func SteamController_v008():
            return Bridge.new().SteamController_v008()
        static func SteamUGC_v021():
            return Bridge.new().SteamUGC_v021()
        static func SteamGameServerUGC_v021():
            return Bridge.new().SteamGameServerUGC_v021()
        static func SteamHTMLSurface_v005():
            return Bridge.new().SteamHTMLSurface_v005()
        static func SteamInventory_v003():
            return Bridge.new().SteamInventory_v003()
        static func SteamGameServerInventory_v003():
            return Bridge.new().SteamGameServerInventory_v003()
        static func SteamTimeline_v004():
            return Bridge.new().SteamTimeline_v004()
        static func SteamVideo_v007():
            return Bridge.new().SteamVideo_v007()
        static func SteamParentalSettings_v001():
            return Bridge.new().SteamParentalSettings_v001()
        static func SteamRemotePlay_v004():
            return Bridge.new().SteamRemotePlay_v004()
        static func SteamNetworkingMessages_SteamAPI_v002():
            return Bridge.new().SteamNetworkingMessages_SteamAPI_v002()
        static func SteamGameServerNetworkingMessages_SteamAPI_v002():
            return Bridge.new().SteamGameServerNetworkingMessages_SteamAPI_v002()
        static func SteamNetworkingSockets_SteamAPI_v013():
            return Bridge.new().SteamNetworkingSockets_SteamAPI_v013()
        static func SteamGameServerNetworkingSockets_SteamAPI_v013():
            return Bridge.new().SteamGameServerNetworkingSockets_SteamAPI_v013()
        static func SteamNetworkingUtils_SteamAPI_v004():
            return Bridge.new().SteamNetworkingUtils_SteamAPI_v004()
        static func SteamGameServer_v015():
            return Bridge.new().SteamGameServer_v015()
        static func SteamGameServerStats_v001():
            return Bridge.new().SteamGameServerStats_v001()
        static func ISteamClient_CreateSteamPipe():
            return Bridge.new().ISteamClient_CreateSteamPipe()
        static func ISteamClient_BReleaseSteamPipe(p0):
            return Bridge.new().ISteamClient_BReleaseSteamPipe(p0)
        static func ISteamClient_ConnectToGlobalUser(p0):
            return Bridge.new().ISteamClient_ConnectToGlobalUser(p0)
        static func ISteamClient_CreateLocalUser(p0, p1):
            return Bridge.new().ISteamClient_CreateLocalUser(p0, p1)
        static func ISteamClient_ReleaseUser(p0, p1):
            Bridge.new().ISteamClient_ReleaseUser(p0, p1)
        static func ISteamClient_GetISteamUser(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamUser(p0, p1, p2)
        static func ISteamClient_GetISteamGameServer(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamGameServer(p0, p1, p2)
        static func ISteamClient_SetLocalIPBinding(p0, p1):
            Bridge.new().ISteamClient_SetLocalIPBinding(p0, p1)
        static func ISteamClient_GetISteamFriends(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamFriends(p0, p1, p2)
        static func ISteamClient_GetISteamUtils(p0, p1):
            return Bridge.new().ISteamClient_GetISteamUtils(p0, p1)
        static func ISteamClient_GetISteamMatchmaking(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamMatchmaking(p0, p1, p2)
        static func ISteamClient_GetISteamMatchmakingServers(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamMatchmakingServers(p0, p1, p2)
        static func ISteamClient_GetISteamGenericInterface(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamGenericInterface(p0, p1, p2)
        static func ISteamClient_GetISteamUserStats(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamUserStats(p0, p1, p2)
        static func ISteamClient_GetISteamGameServerStats(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamGameServerStats(p0, p1, p2)
        static func ISteamClient_GetISteamApps(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamApps(p0, p1, p2)
        static func ISteamClient_GetISteamNetworking(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamNetworking(p0, p1, p2)
        static func ISteamClient_GetISteamRemoteStorage(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamRemoteStorage(p0, p1, p2)
        static func ISteamClient_GetISteamScreenshots(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamScreenshots(p0, p1, p2)
        static func ISteamClient_GetIPCCallCount():
            return Bridge.new().ISteamClient_GetIPCCallCount()
        static func ISteamClient_SetWarningMessageHook(p0):
            Bridge.new().ISteamClient_SetWarningMessageHook(p0)
        static func ISteamClient_BShutdownIfAllPipesClosed():
            return Bridge.new().ISteamClient_BShutdownIfAllPipesClosed()
        static func ISteamClient_GetISteamHTTP(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamHTTP(p0, p1, p2)
        static func ISteamClient_GetISteamController(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamController(p0, p1, p2)
        static func ISteamClient_GetISteamUGC(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamUGC(p0, p1, p2)
        static func ISteamClient_GetISteamMusic(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamMusic(p0, p1, p2)
        static func ISteamClient_GetISteamHTMLSurface(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamHTMLSurface(p0, p1, p2)
        static func ISteamClient_GetISteamInventory(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamInventory(p0, p1, p2)
        static func ISteamClient_GetISteamVideo(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamVideo(p0, p1, p2)
        static func ISteamClient_GetISteamParentalSettings(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamParentalSettings(p0, p1, p2)
        static func ISteamClient_GetISteamInput(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamInput(p0, p1, p2)
        static func ISteamClient_GetISteamParties(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamParties(p0, p1, p2)
        static func ISteamClient_GetISteamRemotePlay(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamRemotePlay(p0, p1, p2)
        static func ISteamUser_GetHSteamUser():
            return Bridge.new().ISteamUser_GetHSteamUser()
        static func ISteamUser_BLoggedOn():
            return Bridge.new().ISteamUser_BLoggedOn()
        static func ISteamUser_GetSteamID():
            return Bridge.new().ISteamUser_GetSteamID()
        static func ISteamUser_InitiateGameConnection_DEPRECATED(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamUser_InitiateGameConnection_DEPRECATED(p0, p1, p2, p3, p4, p5)
        static func ISteamUser_TerminateGameConnection_DEPRECATED(p0, p1):
            Bridge.new().ISteamUser_TerminateGameConnection_DEPRECATED(p0, p1)
        static func ISteamUser_TrackAppUsageEvent(p0, p1, p2):
            Bridge.new().ISteamUser_TrackAppUsageEvent(p0, p1, p2)
        static func ISteamUser_GetUserDataFolder(p0, p1):
            return Bridge.new().ISteamUser_GetUserDataFolder(p0, p1)
        static func ISteamUser_StartVoiceRecording():
            Bridge.new().ISteamUser_StartVoiceRecording()
        static func ISteamUser_StopVoiceRecording():
            Bridge.new().ISteamUser_StopVoiceRecording()
        static func ISteamUser_GetAvailableVoice(p0, p1, p2):
            return Bridge.new().ISteamUser_GetAvailableVoice(p0, p1, p2)
        static func ISteamUser_GetVoice(p0, p1, p2, p3, p4, p5, p6, p7, p8):
            return Bridge.new().ISteamUser_GetVoice(p0, p1, p2, p3, p4, p5, p6, p7, p8)
        static func ISteamUser_DecompressVoice(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamUser_DecompressVoice(p0, p1, p2, p3, p4, p5)
        static func ISteamUser_GetVoiceOptimalSampleRate():
            return Bridge.new().ISteamUser_GetVoiceOptimalSampleRate()
        static func ISteamUser_GetAuthSessionTicket(p0, p1, p2, p3):
            return Bridge.new().ISteamUser_GetAuthSessionTicket(p0, p1, p2, p3)
        static func ISteamUser_GetAuthTicketForWebApi(p0):
            return Bridge.new().ISteamUser_GetAuthTicketForWebApi(p0)
        static func ISteamUser_BeginAuthSession(p0, p1, p2):
            return Bridge.new().ISteamUser_BeginAuthSession(p0, p1, p2)
        static func ISteamUser_EndAuthSession(p0):
            Bridge.new().ISteamUser_EndAuthSession(p0)
        static func ISteamUser_CancelAuthTicket(p0):
            Bridge.new().ISteamUser_CancelAuthTicket(p0)
        static func ISteamUser_UserHasLicenseForApp(p0, p1):
            return Bridge.new().ISteamUser_UserHasLicenseForApp(p0, p1)
        static func ISteamUser_BIsBehindNAT():
            return Bridge.new().ISteamUser_BIsBehindNAT()
        static func ISteamUser_AdvertiseGame(p0, p1, p2):
            Bridge.new().ISteamUser_AdvertiseGame(p0, p1, p2)
        static func ISteamUser_RequestEncryptedAppTicket(p0, p1):
            return Bridge.new().ISteamUser_RequestEncryptedAppTicket(p0, p1)
        static func ISteamUser_GetEncryptedAppTicket(p0, p1, p2):
            return Bridge.new().ISteamUser_GetEncryptedAppTicket(p0, p1, p2)
        static func ISteamUser_GetGameBadgeLevel(p0, p1):
            return Bridge.new().ISteamUser_GetGameBadgeLevel(p0, p1)
        static func ISteamUser_GetPlayerSteamLevel():
            return Bridge.new().ISteamUser_GetPlayerSteamLevel()
        static func ISteamUser_RequestStoreAuthURL(p0):
            return Bridge.new().ISteamUser_RequestStoreAuthURL(p0)
        static func ISteamUser_BIsPhoneVerified():
            return Bridge.new().ISteamUser_BIsPhoneVerified()
        static func ISteamUser_BIsTwoFactorEnabled():
            return Bridge.new().ISteamUser_BIsTwoFactorEnabled()
        static func ISteamUser_BIsPhoneIdentifying():
            return Bridge.new().ISteamUser_BIsPhoneIdentifying()
        static func ISteamUser_BIsPhoneRequiringVerification():
            return Bridge.new().ISteamUser_BIsPhoneRequiringVerification()
        static func ISteamUser_GetMarketEligibility():
            return Bridge.new().ISteamUser_GetMarketEligibility()
        static func ISteamUser_GetDurationControl():
            return Bridge.new().ISteamUser_GetDurationControl()
        static func ISteamUser_BSetDurationControlOnlineState(p0):
            return Bridge.new().ISteamUser_BSetDurationControlOnlineState(p0)
        static func ISteamFriends_GetPersonaName():
            return Bridge.new().ISteamFriends_GetPersonaName()
        static func ISteamFriends_GetPersonaState():
            return Bridge.new().ISteamFriends_GetPersonaState()
        static func ISteamFriends_GetFriendCount(p0):
            return Bridge.new().ISteamFriends_GetFriendCount(p0)
        static func ISteamFriends_GetFriendByIndex(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendByIndex(p0, p1)
        static func ISteamFriends_GetFriendRelationship(p0):
            return Bridge.new().ISteamFriends_GetFriendRelationship(p0)
        static func ISteamFriends_GetFriendPersonaState(p0):
            return Bridge.new().ISteamFriends_GetFriendPersonaState(p0)
        static func ISteamFriends_GetFriendPersonaName(p0):
            return Bridge.new().ISteamFriends_GetFriendPersonaName(p0)
        static func ISteamFriends_GetFriendGamePlayed(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendGamePlayed(p0, p1)
        static func ISteamFriends_GetFriendPersonaNameHistory(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendPersonaNameHistory(p0, p1)
        static func ISteamFriends_GetFriendSteamLevel(p0):
            return Bridge.new().ISteamFriends_GetFriendSteamLevel(p0)
        static func ISteamFriends_GetPlayerNickname(p0):
            return Bridge.new().ISteamFriends_GetPlayerNickname(p0)
        static func ISteamFriends_GetFriendsGroupCount():
            return Bridge.new().ISteamFriends_GetFriendsGroupCount()
        static func ISteamFriends_GetFriendsGroupIDByIndex(p0):
            return Bridge.new().ISteamFriends_GetFriendsGroupIDByIndex(p0)
        static func ISteamFriends_GetFriendsGroupName(p0):
            return Bridge.new().ISteamFriends_GetFriendsGroupName(p0)
        static func ISteamFriends_GetFriendsGroupMembersCount(p0):
            return Bridge.new().ISteamFriends_GetFriendsGroupMembersCount(p0)
        static func ISteamFriends_GetFriendsGroupMembersList(p0, p1, p2):
            Bridge.new().ISteamFriends_GetFriendsGroupMembersList(p0, p1, p2)
        static func ISteamFriends_HasFriend(p0, p1):
            return Bridge.new().ISteamFriends_HasFriend(p0, p1)
        static func ISteamFriends_GetClanCount():
            return Bridge.new().ISteamFriends_GetClanCount()
        static func ISteamFriends_GetClanByIndex(p0):
            return Bridge.new().ISteamFriends_GetClanByIndex(p0)
        static func ISteamFriends_GetClanName(p0):
            return Bridge.new().ISteamFriends_GetClanName(p0)
        static func ISteamFriends_GetClanTag(p0):
            return Bridge.new().ISteamFriends_GetClanTag(p0)
        static func ISteamFriends_GetClanActivityCounts(p0, p1, p2, p3):
            return Bridge.new().ISteamFriends_GetClanActivityCounts(p0, p1, p2, p3)
        static func ISteamFriends_DownloadClanActivityCounts(p0, p1):
            return Bridge.new().ISteamFriends_DownloadClanActivityCounts(p0, p1)
        static func ISteamFriends_GetFriendCountFromSource(p0):
            return Bridge.new().ISteamFriends_GetFriendCountFromSource(p0)
        static func ISteamFriends_GetFriendFromSourceByIndex(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendFromSourceByIndex(p0, p1)
        static func ISteamFriends_IsUserInSource(p0, p1):
            return Bridge.new().ISteamFriends_IsUserInSource(p0, p1)
        static func ISteamFriends_SetInGameVoiceSpeaking(p0, p1):
            Bridge.new().ISteamFriends_SetInGameVoiceSpeaking(p0, p1)
        static func ISteamFriends_ActivateGameOverlay(p0):
            Bridge.new().ISteamFriends_ActivateGameOverlay(p0)
        static func ISteamFriends_ActivateGameOverlayToUser(p0, p1):
            Bridge.new().ISteamFriends_ActivateGameOverlayToUser(p0, p1)
        static func ISteamFriends_ActivateGameOverlayToWebPage(p0, p1):
            Bridge.new().ISteamFriends_ActivateGameOverlayToWebPage(p0, p1)
        static func ISteamFriends_ActivateGameOverlayToStore(p0, p1):
            Bridge.new().ISteamFriends_ActivateGameOverlayToStore(p0, p1)
        static func ISteamFriends_SetPlayedWith(p0):
            Bridge.new().ISteamFriends_SetPlayedWith(p0)
        static func ISteamFriends_ActivateGameOverlayInviteDialog(p0):
            Bridge.new().ISteamFriends_ActivateGameOverlayInviteDialog(p0)
        static func ISteamFriends_GetSmallFriendAvatar(p0):
            return Bridge.new().ISteamFriends_GetSmallFriendAvatar(p0)
        static func ISteamFriends_GetMediumFriendAvatar(p0):
            return Bridge.new().ISteamFriends_GetMediumFriendAvatar(p0)
        static func ISteamFriends_GetLargeFriendAvatar(p0):
            return Bridge.new().ISteamFriends_GetLargeFriendAvatar(p0)
        static func ISteamFriends_RequestUserInformation(p0, p1):
            return Bridge.new().ISteamFriends_RequestUserInformation(p0, p1)
        static func ISteamFriends_RequestClanOfficerList(p0):
            return Bridge.new().ISteamFriends_RequestClanOfficerList(p0)
        static func ISteamFriends_GetClanOwner(p0):
            return Bridge.new().ISteamFriends_GetClanOwner(p0)
        static func ISteamFriends_GetClanOfficerCount(p0):
            return Bridge.new().ISteamFriends_GetClanOfficerCount(p0)
        static func ISteamFriends_GetClanOfficerByIndex(p0, p1):
            return Bridge.new().ISteamFriends_GetClanOfficerByIndex(p0, p1)
        static func ISteamFriends_SetRichPresence(p0, p1):
            return Bridge.new().ISteamFriends_SetRichPresence(p0, p1)
        static func ISteamFriends_ClearRichPresence():
            Bridge.new().ISteamFriends_ClearRichPresence()
        static func ISteamFriends_GetFriendRichPresence(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendRichPresence(p0, p1)
        static func ISteamFriends_GetFriendRichPresenceKeyCount(p0):
            return Bridge.new().ISteamFriends_GetFriendRichPresenceKeyCount(p0)
        static func ISteamFriends_GetFriendRichPresenceKeyByIndex(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendRichPresenceKeyByIndex(p0, p1)
        static func ISteamFriends_RequestFriendRichPresence(p0):
            Bridge.new().ISteamFriends_RequestFriendRichPresence(p0)
        static func ISteamFriends_InviteUserToGame(p0, p1):
            return Bridge.new().ISteamFriends_InviteUserToGame(p0, p1)
        static func ISteamFriends_GetCoplayFriendCount():
            return Bridge.new().ISteamFriends_GetCoplayFriendCount()
        static func ISteamFriends_GetCoplayFriend(p0):
            return Bridge.new().ISteamFriends_GetCoplayFriend(p0)
        static func ISteamFriends_GetFriendCoplayTime(p0):
            return Bridge.new().ISteamFriends_GetFriendCoplayTime(p0)
        static func ISteamFriends_GetFriendCoplayGame(p0):
            return Bridge.new().ISteamFriends_GetFriendCoplayGame(p0)
        static func ISteamFriends_JoinClanChatRoom(p0):
            return Bridge.new().ISteamFriends_JoinClanChatRoom(p0)
        static func ISteamFriends_LeaveClanChatRoom(p0):
            return Bridge.new().ISteamFriends_LeaveClanChatRoom(p0)
        static func ISteamFriends_GetClanChatMemberCount(p0):
            return Bridge.new().ISteamFriends_GetClanChatMemberCount(p0)
        static func ISteamFriends_GetChatMemberByIndex(p0, p1):
            return Bridge.new().ISteamFriends_GetChatMemberByIndex(p0, p1)
        static func ISteamFriends_SendClanChatMessage(p0, p1):
            return Bridge.new().ISteamFriends_SendClanChatMessage(p0, p1)
        static func ISteamFriends_GetClanChatMessage(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamFriends_GetClanChatMessage(p0, p1, p2, p3, p4, p5)
        static func ISteamFriends_IsClanChatAdmin(p0, p1):
            return Bridge.new().ISteamFriends_IsClanChatAdmin(p0, p1)
        static func ISteamFriends_IsClanChatWindowOpenInSteam(p0):
            return Bridge.new().ISteamFriends_IsClanChatWindowOpenInSteam(p0)
        static func ISteamFriends_OpenClanChatWindowInSteam(p0):
            return Bridge.new().ISteamFriends_OpenClanChatWindowInSteam(p0)
        static func ISteamFriends_CloseClanChatWindowInSteam(p0):
            return Bridge.new().ISteamFriends_CloseClanChatWindowInSteam(p0)
        static func ISteamFriends_SetListenForFriendsMessages(p0):
            return Bridge.new().ISteamFriends_SetListenForFriendsMessages(p0)
        static func ISteamFriends_ReplyToFriendMessage(p0, p1):
            return Bridge.new().ISteamFriends_ReplyToFriendMessage(p0, p1)
        static func ISteamFriends_GetFriendMessage(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamFriends_GetFriendMessage(p0, p1, p2, p3, p4)
        static func ISteamFriends_GetFollowerCount(p0):
            return Bridge.new().ISteamFriends_GetFollowerCount(p0)
        static func ISteamFriends_IsFollowing(p0):
            return Bridge.new().ISteamFriends_IsFollowing(p0)
        static func ISteamFriends_EnumerateFollowingList(p0):
            return Bridge.new().ISteamFriends_EnumerateFollowingList(p0)
        static func ISteamFriends_IsClanPublic(p0):
            return Bridge.new().ISteamFriends_IsClanPublic(p0)
        static func ISteamFriends_IsClanOfficialGameGroup(p0):
            return Bridge.new().ISteamFriends_IsClanOfficialGameGroup(p0)
        static func ISteamFriends_GetNumChatsWithUnreadPriorityMessages():
            return Bridge.new().ISteamFriends_GetNumChatsWithUnreadPriorityMessages()
        static func ISteamFriends_ActivateGameOverlayRemotePlayTogetherInviteDialog(p0):
            Bridge.new().ISteamFriends_ActivateGameOverlayRemotePlayTogetherInviteDialog(p0)
        static func ISteamFriends_RegisterProtocolInOverlayBrowser(p0):
            return Bridge.new().ISteamFriends_RegisterProtocolInOverlayBrowser(p0)
        static func ISteamFriends_ActivateGameOverlayInviteDialogConnectString(p0):
            Bridge.new().ISteamFriends_ActivateGameOverlayInviteDialogConnectString(p0)
        static func ISteamFriends_RequestEquippedProfileItems(p0):
            return Bridge.new().ISteamFriends_RequestEquippedProfileItems(p0)
        static func ISteamFriends_BHasEquippedProfileItem(p0, p1):
            return Bridge.new().ISteamFriends_BHasEquippedProfileItem(p0, p1)
        static func ISteamFriends_GetProfileItemPropertyString(p0, p1, p2):
            return Bridge.new().ISteamFriends_GetProfileItemPropertyString(p0, p1, p2)
        static func ISteamFriends_GetProfileItemPropertyUint(p0, p1, p2):
            return Bridge.new().ISteamFriends_GetProfileItemPropertyUint(p0, p1, p2)
        static func ISteamUtils_GetSecondsSinceAppActive():
            return Bridge.new().ISteamUtils_GetSecondsSinceAppActive()
        static func ISteamUtils_GetSecondsSinceComputerActive():
            return Bridge.new().ISteamUtils_GetSecondsSinceComputerActive()
        static func ISteamUtils_GetConnectedUniverse():
            return Bridge.new().ISteamUtils_GetConnectedUniverse()
        static func ISteamUtils_GetServerRealTime():
            return Bridge.new().ISteamUtils_GetServerRealTime()
        static func ISteamUtils_GetIPCountry():
            return Bridge.new().ISteamUtils_GetIPCountry()
        static func ISteamUtils_GetImageSize(p0, p1, p2):
            return Bridge.new().ISteamUtils_GetImageSize(p0, p1, p2)
        static func ISteamUtils_GetImageRGBA(p0, p1, p2):
            return Bridge.new().ISteamUtils_GetImageRGBA(p0, p1, p2)
        static func ISteamUtils_GetCurrentBatteryPower():
            return Bridge.new().ISteamUtils_GetCurrentBatteryPower()
        static func ISteamUtils_GetAppID():
            return Bridge.new().ISteamUtils_GetAppID()
        static func ISteamUtils_SetOverlayNotificationPosition(p0):
            Bridge.new().ISteamUtils_SetOverlayNotificationPosition(p0)
        static func ISteamUtils_IsAPICallCompleted(p0, p1):
            return Bridge.new().ISteamUtils_IsAPICallCompleted(p0, p1)
        static func ISteamUtils_GetAPICallFailureReason(p0):
            return Bridge.new().ISteamUtils_GetAPICallFailureReason(p0)
        static func ISteamUtils_GetAPICallResult(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUtils_GetAPICallResult(p0, p1, p2, p3, p4)
        static func ISteamUtils_GetIPCCallCount():
            return Bridge.new().ISteamUtils_GetIPCCallCount()
        static func ISteamUtils_SetWarningMessageHook(p0):
            Bridge.new().ISteamUtils_SetWarningMessageHook(p0)
        static func ISteamUtils_IsOverlayEnabled():
            return Bridge.new().ISteamUtils_IsOverlayEnabled()
        static func ISteamUtils_BOverlayNeedsPresent():
            return Bridge.new().ISteamUtils_BOverlayNeedsPresent()
        static func ISteamUtils_CheckFileSignature(p0):
            return Bridge.new().ISteamUtils_CheckFileSignature(p0)
        static func ISteamUtils_ShowGamepadTextInput(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUtils_ShowGamepadTextInput(p0, p1, p2, p3, p4)
        static func ISteamUtils_GetEnteredGamepadTextLength():
            return Bridge.new().ISteamUtils_GetEnteredGamepadTextLength()
        static func ISteamUtils_GetEnteredGamepadTextInput(p0, p1):
            return Bridge.new().ISteamUtils_GetEnteredGamepadTextInput(p0, p1)
        static func ISteamUtils_GetSteamUILanguage():
            return Bridge.new().ISteamUtils_GetSteamUILanguage()
        static func ISteamUtils_IsSteamRunningInVR():
            return Bridge.new().ISteamUtils_IsSteamRunningInVR()
        static func ISteamUtils_SetOverlayNotificationInset(p0, p1):
            Bridge.new().ISteamUtils_SetOverlayNotificationInset(p0, p1)
        static func ISteamUtils_IsSteamInBigPictureMode():
            return Bridge.new().ISteamUtils_IsSteamInBigPictureMode()
        static func ISteamUtils_StartVRDashboard():
            Bridge.new().ISteamUtils_StartVRDashboard()
        static func ISteamUtils_IsVRHeadsetStreamingEnabled():
            return Bridge.new().ISteamUtils_IsVRHeadsetStreamingEnabled()
        static func ISteamUtils_SetVRHeadsetStreamingEnabled(p0):
            Bridge.new().ISteamUtils_SetVRHeadsetStreamingEnabled(p0)
        static func ISteamUtils_IsSteamChinaLauncher():
            return Bridge.new().ISteamUtils_IsSteamChinaLauncher()
        static func ISteamUtils_InitFilterText(p0):
            return Bridge.new().ISteamUtils_InitFilterText(p0)
        static func ISteamUtils_FilterText(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUtils_FilterText(p0, p1, p2, p3, p4)
        static func ISteamUtils_GetIPv6ConnectivityState(p0):
            return Bridge.new().ISteamUtils_GetIPv6ConnectivityState(p0)
        static func ISteamUtils_ShowFloatingGamepadTextInput(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUtils_ShowFloatingGamepadTextInput(p0, p1, p2, p3, p4)
        static func ISteamUtils_SetGameLauncherMode(p0):
            Bridge.new().ISteamUtils_SetGameLauncherMode(p0)
        static func ISteamUtils_DismissFloatingGamepadTextInput():
            return Bridge.new().ISteamUtils_DismissFloatingGamepadTextInput()
        static func ISteamUtils_DismissGamepadTextInput():
            return Bridge.new().ISteamUtils_DismissGamepadTextInput()
        static func ISteamUtils_IsRunningOnSteamHardware():
            return Bridge.new().ISteamUtils_IsRunningOnSteamHardware()
        static func ISteamUtils_GetSteamHardwareDefaultConfig():
            return Bridge.new().ISteamUtils_GetSteamHardwareDefaultConfig()
        static func ISteamUtils_IsRunningUnderProton():
            return Bridge.new().ISteamUtils_IsRunningUnderProton()
        static func ISteamMatchmaking_GetFavoriteGameCount():
            return Bridge.new().ISteamMatchmaking_GetFavoriteGameCount()
        static func ISteamMatchmaking_GetFavoriteGame(p0, p1, p2, p3, p4, p5, p6):
            return Bridge.new().ISteamMatchmaking_GetFavoriteGame(p0, p1, p2, p3, p4, p5, p6)
        static func ISteamMatchmaking_AddFavoriteGame(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamMatchmaking_AddFavoriteGame(p0, p1, p2, p3, p4, p5)
        static func ISteamMatchmaking_RemoveFavoriteGame(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamMatchmaking_RemoveFavoriteGame(p0, p1, p2, p3, p4)
        static func ISteamMatchmaking_RequestLobbyList():
            return Bridge.new().ISteamMatchmaking_RequestLobbyList()
        static func ISteamMatchmaking_AddRequestLobbyListStringFilter(p0, p1, p2):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListStringFilter(p0, p1, p2)
        static func ISteamMatchmaking_AddRequestLobbyListNumericalFilter(p0, p1, p2):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListNumericalFilter(p0, p1, p2)
        static func ISteamMatchmaking_AddRequestLobbyListNearValueFilter(p0, p1):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListNearValueFilter(p0, p1)
        static func ISteamMatchmaking_AddRequestLobbyListFilterSlotsAvailable(p0):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListFilterSlotsAvailable(p0)
        static func ISteamMatchmaking_AddRequestLobbyListDistanceFilter(p0):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListDistanceFilter(p0)
        static func ISteamMatchmaking_AddRequestLobbyListResultCountFilter(p0):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListResultCountFilter(p0)
        static func ISteamMatchmaking_AddRequestLobbyListCompatibleMembersFilter(p0):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListCompatibleMembersFilter(p0)
        static func ISteamMatchmaking_GetLobbyByIndex(p0):
            return Bridge.new().ISteamMatchmaking_GetLobbyByIndex(p0)
        static func ISteamMatchmaking_CreateLobby(p0, p1):
            return Bridge.new().ISteamMatchmaking_CreateLobby(p0, p1)
        static func ISteamMatchmaking_JoinLobby(p0):
            return Bridge.new().ISteamMatchmaking_JoinLobby(p0)
        static func ISteamMatchmaking_LeaveLobby(p0):
            Bridge.new().ISteamMatchmaking_LeaveLobby(p0)
        static func ISteamMatchmaking_InviteUserToLobby(p0, p1):
            return Bridge.new().ISteamMatchmaking_InviteUserToLobby(p0, p1)
        static func ISteamMatchmaking_GetNumLobbyMembers(p0):
            return Bridge.new().ISteamMatchmaking_GetNumLobbyMembers(p0)
        static func ISteamMatchmaking_GetLobbyMemberByIndex(p0, p1):
            return Bridge.new().ISteamMatchmaking_GetLobbyMemberByIndex(p0, p1)
        static func ISteamMatchmaking_GetLobbyData(p0, p1):
            return Bridge.new().ISteamMatchmaking_GetLobbyData(p0, p1)
        static func ISteamMatchmaking_SetLobbyData(p0, p1, p2):
            return Bridge.new().ISteamMatchmaking_SetLobbyData(p0, p1, p2)
        static func ISteamMatchmaking_GetLobbyDataCount(p0):
            return Bridge.new().ISteamMatchmaking_GetLobbyDataCount(p0)
        static func ISteamMatchmaking_GetLobbyDataByIndex(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamMatchmaking_GetLobbyDataByIndex(p0, p1, p2, p3, p4, p5)
        static func ISteamMatchmaking_DeleteLobbyData(p0, p1):
            return Bridge.new().ISteamMatchmaking_DeleteLobbyData(p0, p1)
        static func ISteamMatchmaking_GetLobbyMemberData(p0, p1, p2):
            return Bridge.new().ISteamMatchmaking_GetLobbyMemberData(p0, p1, p2)
        static func ISteamMatchmaking_SetLobbyMemberData(p0, p1, p2):
            Bridge.new().ISteamMatchmaking_SetLobbyMemberData(p0, p1, p2)
        static func ISteamMatchmaking_SendLobbyChatMsg(p0, p1, p2):
            return Bridge.new().ISteamMatchmaking_SendLobbyChatMsg(p0, p1, p2)
        static func ISteamMatchmaking_GetLobbyChatEntry(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamMatchmaking_GetLobbyChatEntry(p0, p1, p2, p3, p4, p5)
        static func ISteamMatchmaking_RequestLobbyData(p0):
            return Bridge.new().ISteamMatchmaking_RequestLobbyData(p0)
        static func ISteamMatchmaking_SetLobbyGameServer(p0, p1, p2, p3):
            Bridge.new().ISteamMatchmaking_SetLobbyGameServer(p0, p1, p2, p3)
        static func ISteamMatchmaking_GetLobbyGameServer(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmaking_GetLobbyGameServer(p0, p1, p2, p3)
        static func ISteamMatchmaking_SetLobbyMemberLimit(p0, p1):
            return Bridge.new().ISteamMatchmaking_SetLobbyMemberLimit(p0, p1)
        static func ISteamMatchmaking_GetLobbyMemberLimit(p0):
            return Bridge.new().ISteamMatchmaking_GetLobbyMemberLimit(p0)
        static func ISteamMatchmaking_SetLobbyType(p0, p1):
            return Bridge.new().ISteamMatchmaking_SetLobbyType(p0, p1)
        static func ISteamMatchmaking_SetLobbyJoinable(p0, p1):
            return Bridge.new().ISteamMatchmaking_SetLobbyJoinable(p0, p1)
        static func ISteamMatchmaking_GetLobbyOwner(p0):
            return Bridge.new().ISteamMatchmaking_GetLobbyOwner(p0)
        static func ISteamMatchmaking_SetLobbyOwner(p0, p1):
            return Bridge.new().ISteamMatchmaking_SetLobbyOwner(p0, p1)
        static func ISteamMatchmaking_SetLinkedLobby(p0, p1):
            return Bridge.new().ISteamMatchmaking_SetLinkedLobby(p0, p1)
        static func ISteamMatchmakingServerListResponse_ServerResponded(p0, p1, p2):
            Bridge.new().ISteamMatchmakingServerListResponse_ServerResponded(p0, p1, p2)
        static func ISteamMatchmakingServerListResponse_ServerFailedToRespond(p0, p1, p2):
            Bridge.new().ISteamMatchmakingServerListResponse_ServerFailedToRespond(p0, p1, p2)
        static func ISteamMatchmakingServerListResponse_RefreshComplete(p0, p1, p2):
            Bridge.new().ISteamMatchmakingServerListResponse_RefreshComplete(p0, p1, p2)
        static func ISteamMatchmakingPingResponse_ServerResponded(p0, p1):
            Bridge.new().ISteamMatchmakingPingResponse_ServerResponded(p0, p1)
        static func ISteamMatchmakingPingResponse_ServerFailedToRespond(p0):
            Bridge.new().ISteamMatchmakingPingResponse_ServerFailedToRespond(p0)
        static func ISteamMatchmakingPlayersResponse_AddPlayerToList(p0, p1, p2, p3):
            Bridge.new().ISteamMatchmakingPlayersResponse_AddPlayerToList(p0, p1, p2, p3)
        static func ISteamMatchmakingPlayersResponse_PlayersFailedToRespond(p0):
            Bridge.new().ISteamMatchmakingPlayersResponse_PlayersFailedToRespond(p0)
        static func ISteamMatchmakingPlayersResponse_PlayersRefreshComplete(p0):
            Bridge.new().ISteamMatchmakingPlayersResponse_PlayersRefreshComplete(p0)
        static func ISteamMatchmakingRulesResponse_RulesResponded(p0, p1, p2):
            Bridge.new().ISteamMatchmakingRulesResponse_RulesResponded(p0, p1, p2)
        static func ISteamMatchmakingRulesResponse_RulesFailedToRespond(p0):
            Bridge.new().ISteamMatchmakingRulesResponse_RulesFailedToRespond(p0)
        static func ISteamMatchmakingRulesResponse_RulesRefreshComplete(p0):
            Bridge.new().ISteamMatchmakingRulesResponse_RulesRefreshComplete(p0)
        static func ISteamMatchmakingServerFriendsResponse_AddFriendToList(p0, p1, p2, p3):
            Bridge.new().ISteamMatchmakingServerFriendsResponse_AddFriendToList(p0, p1, p2, p3)
        static func ISteamMatchmakingServerFriendsResponse_FriendsFailedToRespond(p0):
            Bridge.new().ISteamMatchmakingServerFriendsResponse_FriendsFailedToRespond(p0)
        static func ISteamMatchmakingServerFriendsResponse_FriendsRefreshComplete(p0):
            Bridge.new().ISteamMatchmakingServerFriendsResponse_FriendsRefreshComplete(p0)
        static func ISteamMatchmakingServers_RequestInternetServerList(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmakingServers_RequestInternetServerList(p0, p1, p2, p3)
        static func ISteamMatchmakingServers_RequestLANServerList(p0, p1):
            return Bridge.new().ISteamMatchmakingServers_RequestLANServerList(p0, p1)
        static func ISteamMatchmakingServers_RequestFriendsServerList(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmakingServers_RequestFriendsServerList(p0, p1, p2, p3)
        static func ISteamMatchmakingServers_RequestFavoritesServerList(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmakingServers_RequestFavoritesServerList(p0, p1, p2, p3)
        static func ISteamMatchmakingServers_RequestHistoryServerList(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmakingServers_RequestHistoryServerList(p0, p1, p2, p3)
        static func ISteamMatchmakingServers_RequestSpectatorServerList(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmakingServers_RequestSpectatorServerList(p0, p1, p2, p3)
        static func ISteamMatchmakingServers_ReleaseRequest(p0):
            Bridge.new().ISteamMatchmakingServers_ReleaseRequest(p0)
        static func ISteamMatchmakingServers_GetServerDetails(p0, p1):
            return Bridge.new().ISteamMatchmakingServers_GetServerDetails(p0, p1)
        static func ISteamMatchmakingServers_CancelQuery(p0):
            Bridge.new().ISteamMatchmakingServers_CancelQuery(p0)
        static func ISteamMatchmakingServers_RefreshQuery(p0):
            Bridge.new().ISteamMatchmakingServers_RefreshQuery(p0)
        static func ISteamMatchmakingServers_IsRefreshing(p0):
            return Bridge.new().ISteamMatchmakingServers_IsRefreshing(p0)
        static func ISteamMatchmakingServers_GetServerCount(p0):
            return Bridge.new().ISteamMatchmakingServers_GetServerCount(p0)
        static func ISteamMatchmakingServers_RefreshServer(p0, p1):
            Bridge.new().ISteamMatchmakingServers_RefreshServer(p0, p1)
        static func ISteamMatchmakingServers_PingServer(p0, p1, p2):
            return Bridge.new().ISteamMatchmakingServers_PingServer(p0, p1, p2)
        static func ISteamMatchmakingServers_PlayerDetails(p0, p1, p2):
            return Bridge.new().ISteamMatchmakingServers_PlayerDetails(p0, p1, p2)
        static func ISteamMatchmakingServers_ServerRules(p0, p1, p2):
            return Bridge.new().ISteamMatchmakingServers_ServerRules(p0, p1, p2)
        static func ISteamMatchmakingServers_ServerFriends(p0, p1, p2):
            return Bridge.new().ISteamMatchmakingServers_ServerFriends(p0, p1, p2)
        static func ISteamMatchmakingServers_CancelServerQuery(p0):
            Bridge.new().ISteamMatchmakingServers_CancelServerQuery(p0)
        static func ISteamParties_GetNumActiveBeacons():
            return Bridge.new().ISteamParties_GetNumActiveBeacons()
        static func ISteamParties_GetBeaconByIndex(p0):
            return Bridge.new().ISteamParties_GetBeaconByIndex(p0)
        static func ISteamParties_GetBeaconDetails(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamParties_GetBeaconDetails(p0, p1, p2, p3, p4)
        static func ISteamParties_JoinParty(p0):
            return Bridge.new().ISteamParties_JoinParty(p0)
        static func ISteamParties_GetNumAvailableBeaconLocations(p0):
            return Bridge.new().ISteamParties_GetNumAvailableBeaconLocations(p0)
        static func ISteamParties_GetAvailableBeaconLocations(p0, p1):
            return Bridge.new().ISteamParties_GetAvailableBeaconLocations(p0, p1)
        static func ISteamParties_CreateBeacon(p0, p1, p2, p3):
            return Bridge.new().ISteamParties_CreateBeacon(p0, p1, p2, p3)
        static func ISteamParties_OnReservationCompleted(p0, p1):
            Bridge.new().ISteamParties_OnReservationCompleted(p0, p1)
        static func ISteamParties_CancelReservation(p0, p1):
            Bridge.new().ISteamParties_CancelReservation(p0, p1)
        static func ISteamParties_ChangeNumOpenSlots(p0, p1):
            return Bridge.new().ISteamParties_ChangeNumOpenSlots(p0, p1)
        static func ISteamParties_DestroyBeacon(p0):
            return Bridge.new().ISteamParties_DestroyBeacon(p0)
        static func ISteamParties_GetBeaconLocationData(p0, p1, p2, p3):
            return Bridge.new().ISteamParties_GetBeaconLocationData(p0, p1, p2, p3)
        static func ISteamRemoteStorage_FileWrite(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileWrite(p0, p1, p2)
        static func ISteamRemoteStorage_FileRead(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileRead(p0, p1, p2)
        static func ISteamRemoteStorage_FileWriteAsync(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileWriteAsync(p0, p1, p2)
        static func ISteamRemoteStorage_FileReadAsync(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileReadAsync(p0, p1, p2)
        static func ISteamRemoteStorage_FileReadAsyncComplete(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileReadAsyncComplete(p0, p1, p2)
        static func ISteamRemoteStorage_FileForget(p0):
            return Bridge.new().ISteamRemoteStorage_FileForget(p0)
        static func ISteamRemoteStorage_FileDelete(p0):
            return Bridge.new().ISteamRemoteStorage_FileDelete(p0)
        static func ISteamRemoteStorage_FileShare(p0):
            return Bridge.new().ISteamRemoteStorage_FileShare(p0)
        static func ISteamRemoteStorage_SetSyncPlatforms(p0, p1):
            return Bridge.new().ISteamRemoteStorage_SetSyncPlatforms(p0, p1)
        static func ISteamRemoteStorage_FileWriteStreamOpen(p0):
            return Bridge.new().ISteamRemoteStorage_FileWriteStreamOpen(p0)
        static func ISteamRemoteStorage_FileWriteStreamWriteChunk(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_FileWriteStreamWriteChunk(p0, p1, p2)
        static func ISteamRemoteStorage_FileWriteStreamClose(p0):
            return Bridge.new().ISteamRemoteStorage_FileWriteStreamClose(p0)
        static func ISteamRemoteStorage_FileWriteStreamCancel(p0):
            return Bridge.new().ISteamRemoteStorage_FileWriteStreamCancel(p0)
        static func ISteamRemoteStorage_FileExists(p0):
            return Bridge.new().ISteamRemoteStorage_FileExists(p0)
        static func ISteamRemoteStorage_FilePersisted(p0):
            return Bridge.new().ISteamRemoteStorage_FilePersisted(p0)
        static func ISteamRemoteStorage_GetFileSize(p0):
            return Bridge.new().ISteamRemoteStorage_GetFileSize(p0)
        static func ISteamRemoteStorage_GetFileTimestamp(p0):
            return Bridge.new().ISteamRemoteStorage_GetFileTimestamp(p0)
        static func ISteamRemoteStorage_GetSyncPlatforms(p0):
            return Bridge.new().ISteamRemoteStorage_GetSyncPlatforms(p0)
        static func ISteamRemoteStorage_GetFileCount():
            return Bridge.new().ISteamRemoteStorage_GetFileCount()
        static func ISteamRemoteStorage_GetFileNameAndSize(p0, p1):
            return Bridge.new().ISteamRemoteStorage_GetFileNameAndSize(p0, p1)
        static func ISteamRemoteStorage_GetQuota(p0, p1):
            return Bridge.new().ISteamRemoteStorage_GetQuota(p0, p1)
        static func ISteamRemoteStorage_IsCloudEnabledForAccount():
            return Bridge.new().ISteamRemoteStorage_IsCloudEnabledForAccount()
        static func ISteamRemoteStorage_IsCloudEnabledForApp():
            return Bridge.new().ISteamRemoteStorage_IsCloudEnabledForApp()
        static func ISteamRemoteStorage_SetCloudEnabledForApp(p0):
            Bridge.new().ISteamRemoteStorage_SetCloudEnabledForApp(p0)
        static func ISteamRemoteStorage_UGCDownload(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UGCDownload(p0, p1)
        static func ISteamRemoteStorage_GetUGCDownloadProgress(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_GetUGCDownloadProgress(p0, p1, p2)
        static func ISteamRemoteStorage_GetUGCDetails(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamRemoteStorage_GetUGCDetails(p0, p1, p2, p3, p4)
        static func ISteamRemoteStorage_UGCRead(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamRemoteStorage_UGCRead(p0, p1, p2, p3, p4)
        static func ISteamRemoteStorage_GetCachedUGCCount():
            return Bridge.new().ISteamRemoteStorage_GetCachedUGCCount()
        static func ISteamRemoteStorage_GetCachedUGCHandle(p0):
            return Bridge.new().ISteamRemoteStorage_GetCachedUGCHandle(p0)
        static func ISteamRemoteStorage_PublishWorkshopFile(p0, p1, p2, p3, p4, p5, p6, p7):
            return Bridge.new().ISteamRemoteStorage_PublishWorkshopFile(p0, p1, p2, p3, p4, p5, p6, p7)
        static func ISteamRemoteStorage_CreatePublishedFileUpdateRequest(p0):
            return Bridge.new().ISteamRemoteStorage_CreatePublishedFileUpdateRequest(p0)
        static func ISteamRemoteStorage_UpdatePublishedFileFile(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileFile(p0, p1)
        static func ISteamRemoteStorage_UpdatePublishedFilePreviewFile(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFilePreviewFile(p0, p1)
        static func ISteamRemoteStorage_UpdatePublishedFileTitle(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileTitle(p0, p1)
        static func ISteamRemoteStorage_UpdatePublishedFileDescription(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileDescription(p0, p1)
        static func ISteamRemoteStorage_UpdatePublishedFileVisibility(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileVisibility(p0, p1)
        static func ISteamRemoteStorage_UpdatePublishedFileTags(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileTags(p0, p1)
        static func ISteamRemoteStorage_CommitPublishedFileUpdate(p0):
            return Bridge.new().ISteamRemoteStorage_CommitPublishedFileUpdate(p0)
        static func ISteamRemoteStorage_GetPublishedFileDetails(p0, p1):
            return Bridge.new().ISteamRemoteStorage_GetPublishedFileDetails(p0, p1)
        static func ISteamRemoteStorage_DeletePublishedFile(p0):
            return Bridge.new().ISteamRemoteStorage_DeletePublishedFile(p0)
        static func ISteamRemoteStorage_EnumerateUserPublishedFiles(p0):
            return Bridge.new().ISteamRemoteStorage_EnumerateUserPublishedFiles(p0)
        static func ISteamRemoteStorage_SubscribePublishedFile(p0):
            return Bridge.new().ISteamRemoteStorage_SubscribePublishedFile(p0)
        static func ISteamRemoteStorage_EnumerateUserSubscribedFiles(p0):
            return Bridge.new().ISteamRemoteStorage_EnumerateUserSubscribedFiles(p0)
        static func ISteamRemoteStorage_UnsubscribePublishedFile(p0):
            return Bridge.new().ISteamRemoteStorage_UnsubscribePublishedFile(p0)
        static func ISteamRemoteStorage_UpdatePublishedFileSetChangeDescription(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdatePublishedFileSetChangeDescription(p0, p1)
        static func ISteamRemoteStorage_GetPublishedItemVoteDetails(p0):
            return Bridge.new().ISteamRemoteStorage_GetPublishedItemVoteDetails(p0)
        static func ISteamRemoteStorage_UpdateUserPublishedItemVote(p0, p1):
            return Bridge.new().ISteamRemoteStorage_UpdateUserPublishedItemVote(p0, p1)
        static func ISteamRemoteStorage_GetUserPublishedItemVoteDetails(p0):
            return Bridge.new().ISteamRemoteStorage_GetUserPublishedItemVoteDetails(p0)
        static func ISteamRemoteStorage_EnumerateUserSharedWorkshopFiles(p0, p1, p2, p3):
            return Bridge.new().ISteamRemoteStorage_EnumerateUserSharedWorkshopFiles(p0, p1, p2, p3)
        static func ISteamRemoteStorage_PublishVideo(p0, p1, p2, p3, p4, p5, p6, p7, p8):
            return Bridge.new().ISteamRemoteStorage_PublishVideo(p0, p1, p2, p3, p4, p5, p6, p7, p8)
        static func ISteamRemoteStorage_SetUserPublishedFileAction(p0, p1):
            return Bridge.new().ISteamRemoteStorage_SetUserPublishedFileAction(p0, p1)
        static func ISteamRemoteStorage_EnumeratePublishedFilesByUserAction(p0, p1):
            return Bridge.new().ISteamRemoteStorage_EnumeratePublishedFilesByUserAction(p0, p1)
        static func ISteamRemoteStorage_EnumeratePublishedWorkshopFiles(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamRemoteStorage_EnumeratePublishedWorkshopFiles(p0, p1, p2, p3, p4, p5)
        static func ISteamRemoteStorage_UGCDownloadToLocation(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_UGCDownloadToLocation(p0, p1, p2)
        static func ISteamRemoteStorage_GetLocalFileChangeCount():
            return Bridge.new().ISteamRemoteStorage_GetLocalFileChangeCount()
        static func ISteamRemoteStorage_GetLocalFileChange(p0, p1, p2):
            return Bridge.new().ISteamRemoteStorage_GetLocalFileChange(p0, p1, p2)
        static func ISteamRemoteStorage_BeginFileWriteBatch():
            return Bridge.new().ISteamRemoteStorage_BeginFileWriteBatch()
        static func ISteamRemoteStorage_EndFileWriteBatch():
            return Bridge.new().ISteamRemoteStorage_EndFileWriteBatch()
        static func ISteamUserStats_GetStatInt32(p0, p1):
            return Bridge.new().ISteamUserStats_GetStatInt32(p0, p1)
        static func ISteamUserStats_GetStatFloat(p0, p1):
            return Bridge.new().ISteamUserStats_GetStatFloat(p0, p1)
        static func ISteamUserStats_SetStatInt32(p0, p1):
            return Bridge.new().ISteamUserStats_SetStatInt32(p0, p1)
        static func ISteamUserStats_SetStatFloat(p0, p1):
            return Bridge.new().ISteamUserStats_SetStatFloat(p0, p1)
        static func ISteamUserStats_UpdateAvgRateStat(p0, p1, p2):
            return Bridge.new().ISteamUserStats_UpdateAvgRateStat(p0, p1, p2)
        static func ISteamUserStats_GetAchievement(p0, p1):
            return Bridge.new().ISteamUserStats_GetAchievement(p0, p1)
        static func ISteamUserStats_SetAchievement(p0):
            return Bridge.new().ISteamUserStats_SetAchievement(p0)
        static func ISteamUserStats_ClearAchievement(p0):
            return Bridge.new().ISteamUserStats_ClearAchievement(p0)
        static func ISteamUserStats_GetAchievementAndUnlockTime(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetAchievementAndUnlockTime(p0, p1, p2)
        static func ISteamUserStats_StoreStats():
            return Bridge.new().ISteamUserStats_StoreStats()
        static func ISteamUserStats_GetAchievementIcon(p0):
            return Bridge.new().ISteamUserStats_GetAchievementIcon(p0)
        static func ISteamUserStats_GetAchievementDisplayAttribute(p0, p1):
            return Bridge.new().ISteamUserStats_GetAchievementDisplayAttribute(p0, p1)
        static func ISteamUserStats_IndicateAchievementProgress(p0, p1, p2):
            return Bridge.new().ISteamUserStats_IndicateAchievementProgress(p0, p1, p2)
        static func ISteamUserStats_GetNumAchievements():
            return Bridge.new().ISteamUserStats_GetNumAchievements()
        static func ISteamUserStats_GetAchievementName(p0):
            return Bridge.new().ISteamUserStats_GetAchievementName(p0)
        static func ISteamUserStats_RequestUserStats(p0):
            return Bridge.new().ISteamUserStats_RequestUserStats(p0)
        static func ISteamUserStats_GetUserStatInt32(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetUserStatInt32(p0, p1, p2)
        static func ISteamUserStats_GetUserStatFloat(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetUserStatFloat(p0, p1, p2)
        static func ISteamUserStats_GetUserAchievement(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetUserAchievement(p0, p1, p2)
        static func ISteamUserStats_GetUserAchievementAndUnlockTime(p0, p1, p2, p3):
            return Bridge.new().ISteamUserStats_GetUserAchievementAndUnlockTime(p0, p1, p2, p3)
        static func ISteamUserStats_ResetAllStats(p0):
            return Bridge.new().ISteamUserStats_ResetAllStats(p0)
        static func ISteamUserStats_FindOrCreateLeaderboard(p0, p1, p2):
            return Bridge.new().ISteamUserStats_FindOrCreateLeaderboard(p0, p1, p2)
        static func ISteamUserStats_FindLeaderboard(p0):
            return Bridge.new().ISteamUserStats_FindLeaderboard(p0)
        static func ISteamUserStats_GetLeaderboardName(p0):
            return Bridge.new().ISteamUserStats_GetLeaderboardName(p0)
        static func ISteamUserStats_GetLeaderboardEntryCount(p0):
            return Bridge.new().ISteamUserStats_GetLeaderboardEntryCount(p0)
        static func ISteamUserStats_GetLeaderboardSortMethod(p0):
            return Bridge.new().ISteamUserStats_GetLeaderboardSortMethod(p0)
        static func ISteamUserStats_GetLeaderboardDisplayType(p0):
            return Bridge.new().ISteamUserStats_GetLeaderboardDisplayType(p0)
        static func ISteamUserStats_DownloadLeaderboardEntries(p0, p1, p2, p3):
            return Bridge.new().ISteamUserStats_DownloadLeaderboardEntries(p0, p1, p2, p3)
        static func ISteamUserStats_DownloadLeaderboardEntriesForUsers(p0, p1, p2):
            return Bridge.new().ISteamUserStats_DownloadLeaderboardEntriesForUsers(p0, p1, p2)
        static func ISteamUserStats_GetDownloadedLeaderboardEntry(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUserStats_GetDownloadedLeaderboardEntry(p0, p1, p2, p3, p4)
        static func ISteamUserStats_UploadLeaderboardScore(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUserStats_UploadLeaderboardScore(p0, p1, p2, p3, p4)
        static func ISteamUserStats_AttachLeaderboardUGC(p0, p1):
            return Bridge.new().ISteamUserStats_AttachLeaderboardUGC(p0, p1)
        static func ISteamUserStats_GetNumberOfCurrentPlayers():
            return Bridge.new().ISteamUserStats_GetNumberOfCurrentPlayers()
        static func ISteamUserStats_RequestGlobalAchievementPercentages():
            return Bridge.new().ISteamUserStats_RequestGlobalAchievementPercentages()
        static func ISteamUserStats_GetMostAchievedAchievementInfo(p0, p1, p2, p3):
            return Bridge.new().ISteamUserStats_GetMostAchievedAchievementInfo(p0, p1, p2, p3)
        static func ISteamUserStats_GetNextMostAchievedAchievementInfo(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUserStats_GetNextMostAchievedAchievementInfo(p0, p1, p2, p3, p4)
        static func ISteamUserStats_GetAchievementAchievedPercent(p0, p1):
            return Bridge.new().ISteamUserStats_GetAchievementAchievedPercent(p0, p1)
        static func ISteamUserStats_RequestGlobalStats(p0):
            return Bridge.new().ISteamUserStats_RequestGlobalStats(p0)
        static func ISteamUserStats_GetGlobalStatInt64(p0, p1):
            return Bridge.new().ISteamUserStats_GetGlobalStatInt64(p0, p1)
        static func ISteamUserStats_GetGlobalStatDouble(p0, p1):
            return Bridge.new().ISteamUserStats_GetGlobalStatDouble(p0, p1)
        static func ISteamUserStats_GetGlobalStatHistoryInt64(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetGlobalStatHistoryInt64(p0, p1, p2)
        static func ISteamUserStats_GetGlobalStatHistoryDouble(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetGlobalStatHistoryDouble(p0, p1, p2)
        static func ISteamUserStats_GetAchievementProgressLimitsInt32(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetAchievementProgressLimitsInt32(p0, p1, p2)
        static func ISteamUserStats_GetAchievementProgressLimitsFloat(p0, p1, p2):
            return Bridge.new().ISteamUserStats_GetAchievementProgressLimitsFloat(p0, p1, p2)
        static func ISteamApps_BIsSubscribed():
            return Bridge.new().ISteamApps_BIsSubscribed()
        static func ISteamApps_BIsLowViolence():
            return Bridge.new().ISteamApps_BIsLowViolence()
        static func ISteamApps_BIsCybercafe():
            return Bridge.new().ISteamApps_BIsCybercafe()
        static func ISteamApps_BIsVACBanned():
            return Bridge.new().ISteamApps_BIsVACBanned()
        static func ISteamApps_GetCurrentGameLanguage():
            return Bridge.new().ISteamApps_GetCurrentGameLanguage()
        static func ISteamApps_GetAvailableGameLanguages():
            return Bridge.new().ISteamApps_GetAvailableGameLanguages()
        static func ISteamApps_BIsSubscribedApp(p0):
            return Bridge.new().ISteamApps_BIsSubscribedApp(p0)
        static func ISteamApps_BIsDlcInstalled(p0):
            return Bridge.new().ISteamApps_BIsDlcInstalled(p0)
        static func ISteamApps_GetEarliestPurchaseUnixTime(p0):
            return Bridge.new().ISteamApps_GetEarliestPurchaseUnixTime(p0)
        static func ISteamApps_BIsSubscribedFromFreeWeekend():
            return Bridge.new().ISteamApps_BIsSubscribedFromFreeWeekend()
        static func ISteamApps_GetDLCCount():
            return Bridge.new().ISteamApps_GetDLCCount()
        static func ISteamApps_BGetDLCDataByIndex(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamApps_BGetDLCDataByIndex(p0, p1, p2, p3, p4)
        static func ISteamApps_InstallDLC(p0):
            Bridge.new().ISteamApps_InstallDLC(p0)
        static func ISteamApps_UninstallDLC(p0):
            Bridge.new().ISteamApps_UninstallDLC(p0)
        static func ISteamApps_RequestAppProofOfPurchaseKey(p0):
            Bridge.new().ISteamApps_RequestAppProofOfPurchaseKey(p0)
        static func ISteamApps_GetCurrentBetaName(p0, p1):
            return Bridge.new().ISteamApps_GetCurrentBetaName(p0, p1)
        static func ISteamApps_MarkContentCorrupt(p0):
            return Bridge.new().ISteamApps_MarkContentCorrupt(p0)
        static func ISteamApps_GetInstalledDepots(p0, p1, p2):
            return Bridge.new().ISteamApps_GetInstalledDepots(p0, p1, p2)
        static func ISteamApps_GetAppInstallDir(p0, p1, p2):
            return Bridge.new().ISteamApps_GetAppInstallDir(p0, p1, p2)
        static func ISteamApps_BIsAppInstalled(p0):
            return Bridge.new().ISteamApps_BIsAppInstalled(p0)
        static func ISteamApps_GetAppOwner():
            return Bridge.new().ISteamApps_GetAppOwner()
        static func ISteamApps_GetLaunchQueryParam(p0):
            return Bridge.new().ISteamApps_GetLaunchQueryParam(p0)
        static func ISteamApps_GetDlcDownloadProgress(p0, p1, p2):
            return Bridge.new().ISteamApps_GetDlcDownloadProgress(p0, p1, p2)
        static func ISteamApps_GetAppBuildId():
            return Bridge.new().ISteamApps_GetAppBuildId()
        static func ISteamApps_RequestAllProofOfPurchaseKeys():
            Bridge.new().ISteamApps_RequestAllProofOfPurchaseKeys()
        static func ISteamApps_GetFileDetails(p0):
            return Bridge.new().ISteamApps_GetFileDetails(p0)
        static func ISteamApps_GetLaunchCommandLine(p0, p1):
            return Bridge.new().ISteamApps_GetLaunchCommandLine(p0, p1)
        static func ISteamApps_BIsSubscribedFromFamilySharing():
            return Bridge.new().ISteamApps_BIsSubscribedFromFamilySharing()
        static func ISteamApps_BIsTimedTrial(p0, p1):
            return Bridge.new().ISteamApps_BIsTimedTrial(p0, p1)
        static func ISteamApps_SetDlcContext(p0):
            return Bridge.new().ISteamApps_SetDlcContext(p0)
        static func ISteamApps_GetNumBetas(p0, p1):
            return Bridge.new().ISteamApps_GetNumBetas(p0, p1)
        static func ISteamApps_GetBetaInfo(p0, p1, p2, p3, p4, p5, p6, p7):
            return Bridge.new().ISteamApps_GetBetaInfo(p0, p1, p2, p3, p4, p5, p6, p7)
        static func ISteamApps_SetActiveBeta(p0):
            return Bridge.new().ISteamApps_SetActiveBeta(p0)
        static func ISteamApps_SetGamePerformanceSetting(p0):
            Bridge.new().ISteamApps_SetGamePerformanceSetting(p0)
        static func ISteamApps_SetGameRenderResolution(p0, p1):
            Bridge.new().ISteamApps_SetGameRenderResolution(p0, p1)
        static func ISteamNetworking_SendP2PPacket(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworking_SendP2PPacket(p0, p1, p2, p3, p4)
        static func ISteamNetworking_IsP2PPacketAvailable(p0, p1):
            return Bridge.new().ISteamNetworking_IsP2PPacketAvailable(p0, p1)
        static func ISteamNetworking_ReadP2PPacket(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworking_ReadP2PPacket(p0, p1, p2, p3, p4)
        static func ISteamNetworking_AcceptP2PSessionWithUser(p0):
            return Bridge.new().ISteamNetworking_AcceptP2PSessionWithUser(p0)
        static func ISteamNetworking_CloseP2PSessionWithUser(p0):
            return Bridge.new().ISteamNetworking_CloseP2PSessionWithUser(p0)
        static func ISteamNetworking_CloseP2PChannelWithUser(p0, p1):
            return Bridge.new().ISteamNetworking_CloseP2PChannelWithUser(p0, p1)
        static func ISteamNetworking_GetP2PSessionState(p0, p1):
            return Bridge.new().ISteamNetworking_GetP2PSessionState(p0, p1)
        static func ISteamNetworking_AllowP2PPacketRelay(p0):
            return Bridge.new().ISteamNetworking_AllowP2PPacketRelay(p0)
        static func ISteamNetworking_CreateListenSocket(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworking_CreateListenSocket(p0, p1, p2, p3)
        static func ISteamNetworking_CreateP2PConnectionSocket(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworking_CreateP2PConnectionSocket(p0, p1, p2, p3)
        static func ISteamNetworking_CreateConnectionSocket(p0, p1, p2):
            return Bridge.new().ISteamNetworking_CreateConnectionSocket(p0, p1, p2)
        static func ISteamNetworking_DestroySocket(p0, p1):
            return Bridge.new().ISteamNetworking_DestroySocket(p0, p1)
        static func ISteamNetworking_DestroyListenSocket(p0, p1):
            return Bridge.new().ISteamNetworking_DestroyListenSocket(p0, p1)
        static func ISteamNetworking_SendDataOnSocket(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworking_SendDataOnSocket(p0, p1, p2, p3)
        static func ISteamNetworking_IsDataAvailableOnSocket(p0, p1):
            return Bridge.new().ISteamNetworking_IsDataAvailableOnSocket(p0, p1)
        static func ISteamNetworking_RetrieveDataFromSocket(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworking_RetrieveDataFromSocket(p0, p1, p2, p3)
        static func ISteamNetworking_IsDataAvailable(p0, p1, p2):
            return Bridge.new().ISteamNetworking_IsDataAvailable(p0, p1, p2)
        static func ISteamNetworking_RetrieveData(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworking_RetrieveData(p0, p1, p2, p3, p4)
        static func ISteamNetworking_GetSocketInfo(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworking_GetSocketInfo(p0, p1, p2, p3, p4)
        static func ISteamNetworking_GetListenSocketInfo(p0, p1, p2):
            return Bridge.new().ISteamNetworking_GetListenSocketInfo(p0, p1, p2)
        static func ISteamNetworking_GetSocketConnectionType(p0):
            return Bridge.new().ISteamNetworking_GetSocketConnectionType(p0)
        static func ISteamNetworking_GetMaxPacketSize(p0):
            return Bridge.new().ISteamNetworking_GetMaxPacketSize(p0)
        static func ISteamScreenshots_WriteScreenshot(p0, p1, p2, p3):
            return Bridge.new().ISteamScreenshots_WriteScreenshot(p0, p1, p2, p3)
        static func ISteamScreenshots_AddScreenshotToLibrary(p0, p1, p2, p3):
            return Bridge.new().ISteamScreenshots_AddScreenshotToLibrary(p0, p1, p2, p3)
        static func ISteamScreenshots_TriggerScreenshot():
            Bridge.new().ISteamScreenshots_TriggerScreenshot()
        static func ISteamScreenshots_HookScreenshots(p0):
            Bridge.new().ISteamScreenshots_HookScreenshots(p0)
        static func ISteamScreenshots_SetLocation(p0, p1):
            return Bridge.new().ISteamScreenshots_SetLocation(p0, p1)
        static func ISteamScreenshots_TagUser(p0, p1):
            return Bridge.new().ISteamScreenshots_TagUser(p0, p1)
        static func ISteamScreenshots_TagPublishedFile(p0, p1):
            return Bridge.new().ISteamScreenshots_TagPublishedFile(p0, p1)
        static func ISteamScreenshots_IsScreenshotsHooked():
            return Bridge.new().ISteamScreenshots_IsScreenshotsHooked()
        static func ISteamScreenshots_AddVRScreenshotToLibrary(p0, p1, p2):
            return Bridge.new().ISteamScreenshots_AddVRScreenshotToLibrary(p0, p1, p2)
        static func ISteamMusic_BIsEnabled():
            return Bridge.new().ISteamMusic_BIsEnabled()
        static func ISteamMusic_BIsPlaying():
            return Bridge.new().ISteamMusic_BIsPlaying()
        static func ISteamMusic_GetPlaybackStatus():
            return Bridge.new().ISteamMusic_GetPlaybackStatus()
        static func ISteamMusic_Play():
            Bridge.new().ISteamMusic_Play()
        static func ISteamMusic_Pause():
            Bridge.new().ISteamMusic_Pause()
        static func ISteamMusic_PlayPrevious():
            Bridge.new().ISteamMusic_PlayPrevious()
        static func ISteamMusic_PlayNext():
            Bridge.new().ISteamMusic_PlayNext()
        static func ISteamMusic_SetVolume(p0):
            Bridge.new().ISteamMusic_SetVolume(p0)
        static func ISteamMusic_GetVolume():
            return Bridge.new().ISteamMusic_GetVolume()
        static func ISteamHTTP_CreateHTTPRequest(p0, p1):
            return Bridge.new().ISteamHTTP_CreateHTTPRequest(p0, p1)
        static func ISteamHTTP_SetHTTPRequestContextValue(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestContextValue(p0, p1)
        static func ISteamHTTP_SetHTTPRequestNetworkActivityTimeout(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestNetworkActivityTimeout(p0, p1)
        static func ISteamHTTP_SetHTTPRequestHeaderValue(p0, p1, p2):
            return Bridge.new().ISteamHTTP_SetHTTPRequestHeaderValue(p0, p1, p2)
        static func ISteamHTTP_SetHTTPRequestGetOrPostParameter(p0, p1, p2):
            return Bridge.new().ISteamHTTP_SetHTTPRequestGetOrPostParameter(p0, p1, p2)
        static func ISteamHTTP_SendHTTPRequest(p0, p1):
            return Bridge.new().ISteamHTTP_SendHTTPRequest(p0, p1)
        static func ISteamHTTP_SendHTTPRequestAndStreamResponse(p0, p1):
            return Bridge.new().ISteamHTTP_SendHTTPRequestAndStreamResponse(p0, p1)
        static func ISteamHTTP_DeferHTTPRequest(p0):
            return Bridge.new().ISteamHTTP_DeferHTTPRequest(p0)
        static func ISteamHTTP_PrioritizeHTTPRequest(p0):
            return Bridge.new().ISteamHTTP_PrioritizeHTTPRequest(p0)
        static func ISteamHTTP_GetHTTPResponseHeaderSize(p0, p1, p2):
            return Bridge.new().ISteamHTTP_GetHTTPResponseHeaderSize(p0, p1, p2)
        static func ISteamHTTP_GetHTTPResponseHeaderValue(p0, p1, p2, p3):
            return Bridge.new().ISteamHTTP_GetHTTPResponseHeaderValue(p0, p1, p2, p3)
        static func ISteamHTTP_GetHTTPResponseBodySize(p0, p1):
            return Bridge.new().ISteamHTTP_GetHTTPResponseBodySize(p0, p1)
        static func ISteamHTTP_GetHTTPResponseBodyData(p0, p1, p2):
            return Bridge.new().ISteamHTTP_GetHTTPResponseBodyData(p0, p1, p2)
        static func ISteamHTTP_GetHTTPStreamingResponseBodyData(p0, p1, p2, p3):
            return Bridge.new().ISteamHTTP_GetHTTPStreamingResponseBodyData(p0, p1, p2, p3)
        static func ISteamHTTP_ReleaseHTTPRequest(p0):
            return Bridge.new().ISteamHTTP_ReleaseHTTPRequest(p0)
        static func ISteamHTTP_GetHTTPDownloadProgressPct(p0, p1):
            return Bridge.new().ISteamHTTP_GetHTTPDownloadProgressPct(p0, p1)
        static func ISteamHTTP_SetHTTPRequestRawPostBody(p0, p1, p2, p3):
            return Bridge.new().ISteamHTTP_SetHTTPRequestRawPostBody(p0, p1, p2, p3)
        static func ISteamHTTP_CreateCookieContainer(p0):
            return Bridge.new().ISteamHTTP_CreateCookieContainer(p0)
        static func ISteamHTTP_ReleaseCookieContainer(p0):
            return Bridge.new().ISteamHTTP_ReleaseCookieContainer(p0)
        static func ISteamHTTP_SetCookie(p0, p1, p2, p3):
            return Bridge.new().ISteamHTTP_SetCookie(p0, p1, p2, p3)
        static func ISteamHTTP_SetHTTPRequestCookieContainer(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestCookieContainer(p0, p1)
        static func ISteamHTTP_SetHTTPRequestUserAgentInfo(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestUserAgentInfo(p0, p1)
        static func ISteamHTTP_SetHTTPRequestRequiresVerifiedCertificate(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestRequiresVerifiedCertificate(p0, p1)
        static func ISteamHTTP_SetHTTPRequestAbsoluteTimeoutMS(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestAbsoluteTimeoutMS(p0, p1)
        static func ISteamHTTP_GetHTTPRequestWasTimedOut(p0, p1):
            return Bridge.new().ISteamHTTP_GetHTTPRequestWasTimedOut(p0, p1)
        static func ISteamInput_Init(p0):
            return Bridge.new().ISteamInput_Init(p0)
        static func ISteamInput_Shutdown():
            return Bridge.new().ISteamInput_Shutdown()
        static func ISteamInput_SetInputActionManifestFilePath(p0):
            return Bridge.new().ISteamInput_SetInputActionManifestFilePath(p0)
        static func ISteamInput_RunFrame(p0):
            Bridge.new().ISteamInput_RunFrame(p0)
        static func ISteamInput_BWaitForData(p0, p1):
            return Bridge.new().ISteamInput_BWaitForData(p0, p1)
        static func ISteamInput_BNewDataAvailable():
            return Bridge.new().ISteamInput_BNewDataAvailable()
        static func ISteamInput_GetConnectedControllers(p0):
            return Bridge.new().ISteamInput_GetConnectedControllers(p0)
        static func ISteamInput_EnableDeviceCallbacks():
            Bridge.new().ISteamInput_EnableDeviceCallbacks()
        static func ISteamInput_EnableActionEventCallbacks(p0):
            Bridge.new().ISteamInput_EnableActionEventCallbacks(p0)
        static func ISteamInput_GetActionSetHandle(p0):
            return Bridge.new().ISteamInput_GetActionSetHandle(p0)
        static func ISteamInput_ActivateActionSet(p0, p1):
            Bridge.new().ISteamInput_ActivateActionSet(p0, p1)
        static func ISteamInput_GetCurrentActionSet(p0):
            return Bridge.new().ISteamInput_GetCurrentActionSet(p0)
        static func ISteamInput_ActivateActionSetLayer(p0, p1):
            Bridge.new().ISteamInput_ActivateActionSetLayer(p0, p1)
        static func ISteamInput_DeactivateActionSetLayer(p0, p1):
            Bridge.new().ISteamInput_DeactivateActionSetLayer(p0, p1)
        static func ISteamInput_DeactivateAllActionSetLayers(p0):
            Bridge.new().ISteamInput_DeactivateAllActionSetLayers(p0)
        static func ISteamInput_GetActiveActionSetLayers(p0, p1):
            return Bridge.new().ISteamInput_GetActiveActionSetLayers(p0, p1)
        static func ISteamInput_GetDigitalActionHandle(p0):
            return Bridge.new().ISteamInput_GetDigitalActionHandle(p0)
        static func ISteamInput_GetDigitalActionData(p0, p1, p2):
            Bridge.new().ISteamInput_GetDigitalActionData(p0, p1, p2)
        static func ISteamInput_GetDigitalActionOrigins(p0, p1, p2, p3):
            return Bridge.new().ISteamInput_GetDigitalActionOrigins(p0, p1, p2, p3)
        static func ISteamInput_GetStringForDigitalActionName(p0):
            return Bridge.new().ISteamInput_GetStringForDigitalActionName(p0)
        static func ISteamInput_GetAnalogActionHandle(p0):
            return Bridge.new().ISteamInput_GetAnalogActionHandle(p0)
        static func ISteamInput_GetAnalogActionData(p0, p1, p2):
            Bridge.new().ISteamInput_GetAnalogActionData(p0, p1, p2)
        static func ISteamInput_GetAnalogActionOrigins(p0, p1, p2, p3):
            return Bridge.new().ISteamInput_GetAnalogActionOrigins(p0, p1, p2, p3)
        static func ISteamInput_GetGlyphPNGForActionOrigin(p0, p1, p2):
            return Bridge.new().ISteamInput_GetGlyphPNGForActionOrigin(p0, p1, p2)
        static func ISteamInput_GetGlyphSVGForActionOrigin(p0, p1):
            return Bridge.new().ISteamInput_GetGlyphSVGForActionOrigin(p0, p1)
        static func ISteamInput_GetGlyphForActionOrigin_Legacy(p0):
            return Bridge.new().ISteamInput_GetGlyphForActionOrigin_Legacy(p0)
        static func ISteamInput_GetStringForActionOrigin(p0):
            return Bridge.new().ISteamInput_GetStringForActionOrigin(p0)
        static func ISteamInput_GetStringForAnalogActionName(p0):
            return Bridge.new().ISteamInput_GetStringForAnalogActionName(p0)
        static func ISteamInput_StopAnalogActionMomentum(p0, p1):
            Bridge.new().ISteamInput_StopAnalogActionMomentum(p0, p1)
        static func ISteamInput_GetMotionData(p0, p1):
            Bridge.new().ISteamInput_GetMotionData(p0, p1)
        static func ISteamInput_TriggerVibration(p0, p1, p2):
            Bridge.new().ISteamInput_TriggerVibration(p0, p1, p2)
        static func ISteamInput_TriggerVibrationExtended(p0, p1, p2, p3, p4):
            Bridge.new().ISteamInput_TriggerVibrationExtended(p0, p1, p2, p3, p4)
        static func ISteamInput_TriggerSimpleHapticEvent(p0, p1, p2, p3, p4, p5):
            Bridge.new().ISteamInput_TriggerSimpleHapticEvent(p0, p1, p2, p3, p4, p5)
        static func ISteamInput_SetLEDColor(p0, p1, p2, p3, p4):
            Bridge.new().ISteamInput_SetLEDColor(p0, p1, p2, p3, p4)
        static func ISteamInput_Legacy_TriggerHapticPulse(p0, p1, p2):
            Bridge.new().ISteamInput_Legacy_TriggerHapticPulse(p0, p1, p2)
        static func ISteamInput_Legacy_TriggerRepeatedHapticPulse(p0, p1, p2, p3, p4, p5):
            Bridge.new().ISteamInput_Legacy_TriggerRepeatedHapticPulse(p0, p1, p2, p3, p4, p5)
        static func ISteamInput_ShowBindingPanel(p0):
            return Bridge.new().ISteamInput_ShowBindingPanel(p0)
        static func ISteamInput_GetInputTypeForHandle(p0):
            return Bridge.new().ISteamInput_GetInputTypeForHandle(p0)
        static func ISteamInput_GetControllerForGamepadIndex(p0):
            return Bridge.new().ISteamInput_GetControllerForGamepadIndex(p0)
        static func ISteamInput_GetGamepadIndexForController(p0):
            return Bridge.new().ISteamInput_GetGamepadIndexForController(p0)
        static func ISteamInput_GetStringForXboxOrigin(p0):
            return Bridge.new().ISteamInput_GetStringForXboxOrigin(p0)
        static func ISteamInput_GetGlyphForXboxOrigin(p0):
            return Bridge.new().ISteamInput_GetGlyphForXboxOrigin(p0)
        static func ISteamInput_GetActionOriginFromXboxOrigin(p0, p1):
            return Bridge.new().ISteamInput_GetActionOriginFromXboxOrigin(p0, p1)
        static func ISteamInput_TranslateActionOrigin(p0, p1):
            return Bridge.new().ISteamInput_TranslateActionOrigin(p0, p1)
        static func ISteamInput_GetDeviceBindingRevision(p0, p1, p2):
            return Bridge.new().ISteamInput_GetDeviceBindingRevision(p0, p1, p2)
        static func ISteamInput_GetRemotePlaySessionID(p0):
            return Bridge.new().ISteamInput_GetRemotePlaySessionID(p0)
        static func ISteamInput_GetSessionInputConfigurationSettings():
            return Bridge.new().ISteamInput_GetSessionInputConfigurationSettings()
        static func ISteamInput_SetDualSenseTriggerEffect(p0, p1):
            Bridge.new().ISteamInput_SetDualSenseTriggerEffect(p0, p1)
        static func ISteamController_Init():
            return Bridge.new().ISteamController_Init()
        static func ISteamController_Shutdown():
            return Bridge.new().ISteamController_Shutdown()
        static func ISteamController_RunFrame():
            Bridge.new().ISteamController_RunFrame()
        static func ISteamController_GetConnectedControllers(p0):
            return Bridge.new().ISteamController_GetConnectedControllers(p0)
        static func ISteamController_GetActionSetHandle(p0):
            return Bridge.new().ISteamController_GetActionSetHandle(p0)
        static func ISteamController_ActivateActionSet(p0, p1):
            Bridge.new().ISteamController_ActivateActionSet(p0, p1)
        static func ISteamController_GetCurrentActionSet(p0):
            return Bridge.new().ISteamController_GetCurrentActionSet(p0)
        static func ISteamController_ActivateActionSetLayer(p0, p1):
            Bridge.new().ISteamController_ActivateActionSetLayer(p0, p1)
        static func ISteamController_DeactivateActionSetLayer(p0, p1):
            Bridge.new().ISteamController_DeactivateActionSetLayer(p0, p1)
        static func ISteamController_DeactivateAllActionSetLayers(p0):
            Bridge.new().ISteamController_DeactivateAllActionSetLayers(p0)
        static func ISteamController_GetActiveActionSetLayers(p0, p1):
            return Bridge.new().ISteamController_GetActiveActionSetLayers(p0, p1)
        static func ISteamController_GetDigitalActionHandle(p0):
            return Bridge.new().ISteamController_GetDigitalActionHandle(p0)
        static func ISteamController_GetDigitalActionData(p0, p1, p2):
            Bridge.new().ISteamController_GetDigitalActionData(p0, p1, p2)
        static func ISteamController_GetDigitalActionOrigins(p0, p1, p2, p3):
            return Bridge.new().ISteamController_GetDigitalActionOrigins(p0, p1, p2, p3)
        static func ISteamController_GetAnalogActionHandle(p0):
            return Bridge.new().ISteamController_GetAnalogActionHandle(p0)
        static func ISteamController_GetAnalogActionData(p0, p1, p2):
            Bridge.new().ISteamController_GetAnalogActionData(p0, p1, p2)
        static func ISteamController_GetAnalogActionOrigins(p0, p1, p2, p3):
            return Bridge.new().ISteamController_GetAnalogActionOrigins(p0, p1, p2, p3)
        static func ISteamController_GetGlyphForActionOrigin(p0):
            return Bridge.new().ISteamController_GetGlyphForActionOrigin(p0)
        static func ISteamController_GetStringForActionOrigin(p0):
            return Bridge.new().ISteamController_GetStringForActionOrigin(p0)
        static func ISteamController_StopAnalogActionMomentum(p0, p1):
            Bridge.new().ISteamController_StopAnalogActionMomentum(p0, p1)
        static func ISteamController_GetMotionData(p0, p1):
            Bridge.new().ISteamController_GetMotionData(p0, p1)
        static func ISteamController_TriggerHapticPulse(p0, p1, p2):
            Bridge.new().ISteamController_TriggerHapticPulse(p0, p1, p2)
        static func ISteamController_TriggerRepeatedHapticPulse(p0, p1, p2, p3, p4, p5):
            Bridge.new().ISteamController_TriggerRepeatedHapticPulse(p0, p1, p2, p3, p4, p5)
        static func ISteamController_TriggerVibration(p0, p1, p2):
            Bridge.new().ISteamController_TriggerVibration(p0, p1, p2)
        static func ISteamController_SetLEDColor(p0, p1, p2, p3, p4):
            Bridge.new().ISteamController_SetLEDColor(p0, p1, p2, p3, p4)
        static func ISteamController_ShowBindingPanel(p0):
            return Bridge.new().ISteamController_ShowBindingPanel(p0)
        static func ISteamController_GetInputTypeForHandle(p0):
            return Bridge.new().ISteamController_GetInputTypeForHandle(p0)
        static func ISteamController_GetControllerForGamepadIndex(p0):
            return Bridge.new().ISteamController_GetControllerForGamepadIndex(p0)
        static func ISteamController_GetGamepadIndexForController(p0):
            return Bridge.new().ISteamController_GetGamepadIndexForController(p0)
        static func ISteamController_GetStringForXboxOrigin(p0):
            return Bridge.new().ISteamController_GetStringForXboxOrigin(p0)
        static func ISteamController_GetGlyphForXboxOrigin(p0):
            return Bridge.new().ISteamController_GetGlyphForXboxOrigin(p0)
        static func ISteamController_GetActionOriginFromXboxOrigin(p0, p1):
            return Bridge.new().ISteamController_GetActionOriginFromXboxOrigin(p0, p1)
        static func ISteamController_TranslateActionOrigin(p0, p1):
            return Bridge.new().ISteamController_TranslateActionOrigin(p0, p1)
        static func ISteamController_GetControllerBindingRevision(p0, p1, p2):
            return Bridge.new().ISteamController_GetControllerBindingRevision(p0, p1, p2)
        static func ISteamUGC_CreateQueryUserUGCRequest(p0, p1, p2, p3, p4, p5, p6):
            return Bridge.new().ISteamUGC_CreateQueryUserUGCRequest(p0, p1, p2, p3, p4, p5, p6)
        static func ISteamUGC_CreateQueryAllUGCRequestPage(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_CreateQueryAllUGCRequestPage(p0, p1, p2, p3, p4)
        static func ISteamUGC_CreateQueryAllUGCRequestCursor(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_CreateQueryAllUGCRequestCursor(p0, p1, p2, p3, p4)
        static func ISteamUGC_CreateQueryUGCDetailsRequest(p0, p1):
            return Bridge.new().ISteamUGC_CreateQueryUGCDetailsRequest(p0, p1)
        static func ISteamUGC_SendQueryUGCRequest(p0):
            return Bridge.new().ISteamUGC_SendQueryUGCRequest(p0)
        static func ISteamUGC_GetQueryUGCResult(p0, p1, p2):
            return Bridge.new().ISteamUGC_GetQueryUGCResult(p0, p1, p2)
        static func ISteamUGC_GetQueryUGCNumTags(p0, p1):
            return Bridge.new().ISteamUGC_GetQueryUGCNumTags(p0, p1)
        static func ISteamUGC_GetQueryUGCTag(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_GetQueryUGCTag(p0, p1, p2, p3, p4)
        static func ISteamUGC_GetQueryUGCTagDisplayName(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_GetQueryUGCTagDisplayName(p0, p1, p2, p3, p4)
        static func ISteamUGC_GetQueryUGCPreviewURL(p0, p1, p2, p3):
            return Bridge.new().ISteamUGC_GetQueryUGCPreviewURL(p0, p1, p2, p3)
        static func ISteamUGC_GetQueryUGCMetadata(p0, p1, p2, p3):
            return Bridge.new().ISteamUGC_GetQueryUGCMetadata(p0, p1, p2, p3)
        static func ISteamUGC_GetQueryUGCChildren(p0, p1, p2, p3):
            return Bridge.new().ISteamUGC_GetQueryUGCChildren(p0, p1, p2, p3)
        static func ISteamUGC_GetQueryUGCStatistic(p0, p1, p2, p3):
            return Bridge.new().ISteamUGC_GetQueryUGCStatistic(p0, p1, p2, p3)
        static func ISteamUGC_GetQueryUGCNumAdditionalPreviews(p0, p1):
            return Bridge.new().ISteamUGC_GetQueryUGCNumAdditionalPreviews(p0, p1)
        static func ISteamUGC_GetQueryUGCAdditionalPreview(p0, p1, p2, p3, p4, p5, p6, p7):
            return Bridge.new().ISteamUGC_GetQueryUGCAdditionalPreview(p0, p1, p2, p3, p4, p5, p6, p7)
        static func ISteamUGC_GetQueryUGCNumKeyValueTags(p0, p1):
            return Bridge.new().ISteamUGC_GetQueryUGCNumKeyValueTags(p0, p1)
        static func ISteamUGC_GetQueryUGCKeyValueTag(p0, p1, p2, p3, p4, p5, p6):
            return Bridge.new().ISteamUGC_GetQueryUGCKeyValueTag(p0, p1, p2, p3, p4, p5, p6)
        static func ISteamUGC_GetQueryFirstUGCKeyValueTag(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_GetQueryFirstUGCKeyValueTag(p0, p1, p2, p3, p4)
        static func ISteamUGC_GetNumSupportedGameVersions(p0, p1):
            return Bridge.new().ISteamUGC_GetNumSupportedGameVersions(p0, p1)
        static func ISteamUGC_GetSupportedGameVersionData(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamUGC_GetSupportedGameVersionData(p0, p1, p2, p3, p4, p5)
        static func ISteamUGC_GetQueryUGCContentDescriptors(p0, p1, p2, p3):
            return Bridge.new().ISteamUGC_GetQueryUGCContentDescriptors(p0, p1, p2, p3)
        static func ISteamUGC_ReleaseQueryUGCRequest(p0):
            return Bridge.new().ISteamUGC_ReleaseQueryUGCRequest(p0)
        static func ISteamUGC_AddRequiredTag(p0, p1):
            return Bridge.new().ISteamUGC_AddRequiredTag(p0, p1)
        static func ISteamUGC_AddRequiredTagGroup(p0, p1):
            return Bridge.new().ISteamUGC_AddRequiredTagGroup(p0, p1)
        static func ISteamUGC_AddExcludedTag(p0, p1):
            return Bridge.new().ISteamUGC_AddExcludedTag(p0, p1)
        static func ISteamUGC_SetReturnOnlyIDs(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnOnlyIDs(p0, p1)
        static func ISteamUGC_SetReturnKeyValueTags(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnKeyValueTags(p0, p1)
        static func ISteamUGC_SetReturnLongDescription(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnLongDescription(p0, p1)
        static func ISteamUGC_SetReturnMetadata(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnMetadata(p0, p1)
        static func ISteamUGC_SetReturnChildren(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnChildren(p0, p1)
        static func ISteamUGC_SetReturnAdditionalPreviews(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnAdditionalPreviews(p0, p1)
        static func ISteamUGC_SetReturnTotalOnly(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnTotalOnly(p0, p1)
        static func ISteamUGC_SetReturnPlaytimeStats(p0, p1):
            return Bridge.new().ISteamUGC_SetReturnPlaytimeStats(p0, p1)
        static func ISteamUGC_SetLanguage(p0, p1):
            return Bridge.new().ISteamUGC_SetLanguage(p0, p1)
        static func ISteamUGC_SetAllowCachedResponse(p0, p1):
            return Bridge.new().ISteamUGC_SetAllowCachedResponse(p0, p1)
        static func ISteamUGC_SetAdminQuery(p0, p1):
            return Bridge.new().ISteamUGC_SetAdminQuery(p0, p1)
        static func ISteamUGC_SetCloudFileNameFilter(p0, p1):
            return Bridge.new().ISteamUGC_SetCloudFileNameFilter(p0, p1)
        static func ISteamUGC_SetMatchAnyTag(p0, p1):
            return Bridge.new().ISteamUGC_SetMatchAnyTag(p0, p1)
        static func ISteamUGC_SetSearchText(p0, p1):
            return Bridge.new().ISteamUGC_SetSearchText(p0, p1)
        static func ISteamUGC_SetRankedByTrendDays(p0, p1):
            return Bridge.new().ISteamUGC_SetRankedByTrendDays(p0, p1)
        static func ISteamUGC_SetTimeCreatedDateRange(p0, p1, p2):
            return Bridge.new().ISteamUGC_SetTimeCreatedDateRange(p0, p1, p2)
        static func ISteamUGC_SetTimeUpdatedDateRange(p0, p1, p2):
            return Bridge.new().ISteamUGC_SetTimeUpdatedDateRange(p0, p1, p2)
        static func ISteamUGC_AddRequiredKeyValueTag(p0, p1, p2):
            return Bridge.new().ISteamUGC_AddRequiredKeyValueTag(p0, p1, p2)
        static func ISteamUGC_RequestUGCDetails(p0, p1):
            return Bridge.new().ISteamUGC_RequestUGCDetails(p0, p1)
        static func ISteamUGC_CreateItem(p0, p1):
            return Bridge.new().ISteamUGC_CreateItem(p0, p1)
        static func ISteamUGC_StartItemUpdate(p0, p1):
            return Bridge.new().ISteamUGC_StartItemUpdate(p0, p1)
        static func ISteamUGC_SetItemTitle(p0, p1):
            return Bridge.new().ISteamUGC_SetItemTitle(p0, p1)
        static func ISteamUGC_SetItemDescription(p0, p1):
            return Bridge.new().ISteamUGC_SetItemDescription(p0, p1)
        static func ISteamUGC_SetItemUpdateLanguage(p0, p1):
            return Bridge.new().ISteamUGC_SetItemUpdateLanguage(p0, p1)
        static func ISteamUGC_SetItemMetadata(p0, p1):
            return Bridge.new().ISteamUGC_SetItemMetadata(p0, p1)
        static func ISteamUGC_SetItemVisibility(p0, p1):
            return Bridge.new().ISteamUGC_SetItemVisibility(p0, p1)
        static func ISteamUGC_SetItemTags(p0, p1, p2):
            return Bridge.new().ISteamUGC_SetItemTags(p0, p1, p2)
        static func ISteamUGC_SetItemContent(p0, p1):
            return Bridge.new().ISteamUGC_SetItemContent(p0, p1)
        static func ISteamUGC_SetItemPreview(p0, p1):
            return Bridge.new().ISteamUGC_SetItemPreview(p0, p1)
        static func ISteamUGC_SetAllowLegacyUpload(p0, p1):
            return Bridge.new().ISteamUGC_SetAllowLegacyUpload(p0, p1)
        static func ISteamUGC_RemoveAllItemKeyValueTags(p0):
            return Bridge.new().ISteamUGC_RemoveAllItemKeyValueTags(p0)
        static func ISteamUGC_RemoveItemKeyValueTags(p0, p1):
            return Bridge.new().ISteamUGC_RemoveItemKeyValueTags(p0, p1)
        static func ISteamUGC_AddItemKeyValueTag(p0, p1, p2):
            return Bridge.new().ISteamUGC_AddItemKeyValueTag(p0, p1, p2)
        static func ISteamUGC_AddItemPreviewFile(p0, p1, p2):
            return Bridge.new().ISteamUGC_AddItemPreviewFile(p0, p1, p2)
        static func ISteamUGC_AddItemPreviewVideo(p0, p1):
            return Bridge.new().ISteamUGC_AddItemPreviewVideo(p0, p1)
        static func ISteamUGC_UpdateItemPreviewFile(p0, p1, p2):
            return Bridge.new().ISteamUGC_UpdateItemPreviewFile(p0, p1, p2)
        static func ISteamUGC_UpdateItemPreviewVideo(p0, p1, p2):
            return Bridge.new().ISteamUGC_UpdateItemPreviewVideo(p0, p1, p2)
        static func ISteamUGC_RemoveItemPreview(p0, p1):
            return Bridge.new().ISteamUGC_RemoveItemPreview(p0, p1)
        static func ISteamUGC_AddContentDescriptor(p0, p1):
            return Bridge.new().ISteamUGC_AddContentDescriptor(p0, p1)
        static func ISteamUGC_RemoveContentDescriptor(p0, p1):
            return Bridge.new().ISteamUGC_RemoveContentDescriptor(p0, p1)
        static func ISteamUGC_SetRequiredGameVersions(p0, p1, p2):
            return Bridge.new().ISteamUGC_SetRequiredGameVersions(p0, p1, p2)
        static func ISteamUGC_SubmitItemUpdate(p0, p1):
            return Bridge.new().ISteamUGC_SubmitItemUpdate(p0, p1)
        static func ISteamUGC_GetItemUpdateProgress(p0, p1, p2):
            return Bridge.new().ISteamUGC_GetItemUpdateProgress(p0, p1, p2)
        static func ISteamUGC_SetUserItemVote(p0, p1):
            return Bridge.new().ISteamUGC_SetUserItemVote(p0, p1)
        static func ISteamUGC_GetUserItemVote(p0):
            return Bridge.new().ISteamUGC_GetUserItemVote(p0)
        static func ISteamUGC_AddItemToFavorites(p0, p1):
            return Bridge.new().ISteamUGC_AddItemToFavorites(p0, p1)
        static func ISteamUGC_RemoveItemFromFavorites(p0, p1):
            return Bridge.new().ISteamUGC_RemoveItemFromFavorites(p0, p1)
        static func ISteamUGC_SubscribeItem(p0):
            return Bridge.new().ISteamUGC_SubscribeItem(p0)
        static func ISteamUGC_UnsubscribeItem(p0):
            return Bridge.new().ISteamUGC_UnsubscribeItem(p0)
        static func ISteamUGC_GetNumSubscribedItems(p0):
            return Bridge.new().ISteamUGC_GetNumSubscribedItems(p0)
        static func ISteamUGC_GetSubscribedItems(p0, p1, p2):
            return Bridge.new().ISteamUGC_GetSubscribedItems(p0, p1, p2)
        static func ISteamUGC_GetItemState(p0):
            return Bridge.new().ISteamUGC_GetItemState(p0)
        static func ISteamUGC_GetItemInstallInfo(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUGC_GetItemInstallInfo(p0, p1, p2, p3, p4)
        static func ISteamUGC_GetItemDownloadInfo(p0, p1, p2):
            return Bridge.new().ISteamUGC_GetItemDownloadInfo(p0, p1, p2)
        static func ISteamUGC_DownloadItem(p0, p1):
            return Bridge.new().ISteamUGC_DownloadItem(p0, p1)
        static func ISteamUGC_BInitWorkshopForGameServer(p0, p1):
            return Bridge.new().ISteamUGC_BInitWorkshopForGameServer(p0, p1)
        static func ISteamUGC_SuspendDownloads(p0):
            Bridge.new().ISteamUGC_SuspendDownloads(p0)
        static func ISteamUGC_StartPlaytimeTracking(p0, p1):
            return Bridge.new().ISteamUGC_StartPlaytimeTracking(p0, p1)
        static func ISteamUGC_StopPlaytimeTracking(p0, p1):
            return Bridge.new().ISteamUGC_StopPlaytimeTracking(p0, p1)
        static func ISteamUGC_StopPlaytimeTrackingForAllItems():
            return Bridge.new().ISteamUGC_StopPlaytimeTrackingForAllItems()
        static func ISteamUGC_AddDependency(p0, p1):
            return Bridge.new().ISteamUGC_AddDependency(p0, p1)
        static func ISteamUGC_RemoveDependency(p0, p1):
            return Bridge.new().ISteamUGC_RemoveDependency(p0, p1)
        static func ISteamUGC_AddAppDependency(p0, p1):
            return Bridge.new().ISteamUGC_AddAppDependency(p0, p1)
        static func ISteamUGC_RemoveAppDependency(p0, p1):
            return Bridge.new().ISteamUGC_RemoveAppDependency(p0, p1)
        static func ISteamUGC_GetAppDependencies(p0):
            return Bridge.new().ISteamUGC_GetAppDependencies(p0)
        static func ISteamUGC_DeleteItem(p0):
            return Bridge.new().ISteamUGC_DeleteItem(p0)
        static func ISteamUGC_ShowWorkshopEULA():
            return Bridge.new().ISteamUGC_ShowWorkshopEULA()
        static func ISteamUGC_GetWorkshopEULAStatus():
            return Bridge.new().ISteamUGC_GetWorkshopEULAStatus()
        static func ISteamUGC_GetUserContentDescriptorPreferences(p0, p1):
            return Bridge.new().ISteamUGC_GetUserContentDescriptorPreferences(p0, p1)
        static func ISteamUGC_SetItemsDisabledLocally(p0, p1, p2):
            return Bridge.new().ISteamUGC_SetItemsDisabledLocally(p0, p1, p2)
        static func ISteamUGC_SetSubscriptionsLoadOrder(p0, p1):
            return Bridge.new().ISteamUGC_SetSubscriptionsLoadOrder(p0, p1)
        static func ISteamUGC_MarkDownloadedItemAsUnused(p0):
            return Bridge.new().ISteamUGC_MarkDownloadedItemAsUnused(p0)
        static func ISteamUGC_GetNumDownloadedItems():
            return Bridge.new().ISteamUGC_GetNumDownloadedItems()
        static func ISteamUGC_GetDownloadedItems(p0, p1):
            return Bridge.new().ISteamUGC_GetDownloadedItems(p0, p1)
        static func ISteamHTMLSurface_Init():
            return Bridge.new().ISteamHTMLSurface_Init()
        static func ISteamHTMLSurface_Shutdown():
            return Bridge.new().ISteamHTMLSurface_Shutdown()
        static func ISteamHTMLSurface_CreateBrowser(p0, p1):
            return Bridge.new().ISteamHTMLSurface_CreateBrowser(p0, p1)
        static func ISteamHTMLSurface_RemoveBrowser(p0):
            Bridge.new().ISteamHTMLSurface_RemoveBrowser(p0)
        static func ISteamHTMLSurface_LoadURL(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_LoadURL(p0, p1, p2)
        static func ISteamHTMLSurface_SetSize(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_SetSize(p0, p1, p2)
        static func ISteamHTMLSurface_StopLoad(p0):
            Bridge.new().ISteamHTMLSurface_StopLoad(p0)
        static func ISteamHTMLSurface_Reload(p0):
            Bridge.new().ISteamHTMLSurface_Reload(p0)
        static func ISteamHTMLSurface_GoBack(p0):
            Bridge.new().ISteamHTMLSurface_GoBack(p0)
        static func ISteamHTMLSurface_GoForward(p0):
            Bridge.new().ISteamHTMLSurface_GoForward(p0)
        static func ISteamHTMLSurface_AddHeader(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_AddHeader(p0, p1, p2)
        static func ISteamHTMLSurface_ExecuteJavascript(p0, p1):
            Bridge.new().ISteamHTMLSurface_ExecuteJavascript(p0, p1)
        static func ISteamHTMLSurface_MouseUp(p0, p1):
            Bridge.new().ISteamHTMLSurface_MouseUp(p0, p1)
        static func ISteamHTMLSurface_MouseDown(p0, p1):
            Bridge.new().ISteamHTMLSurface_MouseDown(p0, p1)
        static func ISteamHTMLSurface_MouseDoubleClick(p0, p1):
            Bridge.new().ISteamHTMLSurface_MouseDoubleClick(p0, p1)
        static func ISteamHTMLSurface_MouseMove(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_MouseMove(p0, p1, p2)
        static func ISteamHTMLSurface_MouseWheel(p0, p1):
            Bridge.new().ISteamHTMLSurface_MouseWheel(p0, p1)
        static func ISteamHTMLSurface_KeyDown(p0, p1, p2, p3):
            Bridge.new().ISteamHTMLSurface_KeyDown(p0, p1, p2, p3)
        static func ISteamHTMLSurface_KeyUp(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_KeyUp(p0, p1, p2)
        static func ISteamHTMLSurface_KeyChar(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_KeyChar(p0, p1, p2)
        static func ISteamHTMLSurface_SetHorizontalScroll(p0, p1):
            Bridge.new().ISteamHTMLSurface_SetHorizontalScroll(p0, p1)
        static func ISteamHTMLSurface_SetVerticalScroll(p0, p1):
            Bridge.new().ISteamHTMLSurface_SetVerticalScroll(p0, p1)
        static func ISteamHTMLSurface_SetKeyFocus(p0, p1):
            Bridge.new().ISteamHTMLSurface_SetKeyFocus(p0, p1)
        static func ISteamHTMLSurface_ViewSource(p0):
            Bridge.new().ISteamHTMLSurface_ViewSource(p0)
        static func ISteamHTMLSurface_CopyToClipboard(p0):
            Bridge.new().ISteamHTMLSurface_CopyToClipboard(p0)
        static func ISteamHTMLSurface_PasteFromClipboard(p0):
            Bridge.new().ISteamHTMLSurface_PasteFromClipboard(p0)
        static func ISteamHTMLSurface_Find(p0, p1, p2, p3):
            Bridge.new().ISteamHTMLSurface_Find(p0, p1, p2, p3)
        static func ISteamHTMLSurface_StopFind(p0):
            Bridge.new().ISteamHTMLSurface_StopFind(p0)
        static func ISteamHTMLSurface_GetLinkAtPosition(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_GetLinkAtPosition(p0, p1, p2)
        static func ISteamHTMLSurface_SetCookie(p0, p1, p2, p3, p4, p5, p6):
            Bridge.new().ISteamHTMLSurface_SetCookie(p0, p1, p2, p3, p4, p5, p6)
        static func ISteamHTMLSurface_SetPageScaleFactor(p0, p1, p2, p3):
            Bridge.new().ISteamHTMLSurface_SetPageScaleFactor(p0, p1, p2, p3)
        static func ISteamHTMLSurface_SetBackgroundMode(p0, p1):
            Bridge.new().ISteamHTMLSurface_SetBackgroundMode(p0, p1)
        static func ISteamHTMLSurface_SetDPIScalingFactor(p0, p1):
            Bridge.new().ISteamHTMLSurface_SetDPIScalingFactor(p0, p1)
        static func ISteamHTMLSurface_OpenDeveloperTools(p0):
            Bridge.new().ISteamHTMLSurface_OpenDeveloperTools(p0)
        static func ISteamHTMLSurface_AllowStartRequest(p0, p1):
            Bridge.new().ISteamHTMLSurface_AllowStartRequest(p0, p1)
        static func ISteamHTMLSurface_JSDialogResponse(p0, p1):
            Bridge.new().ISteamHTMLSurface_JSDialogResponse(p0, p1)
        static func ISteamHTMLSurface_FileLoadDialogResponse(p0, p1):
            Bridge.new().ISteamHTMLSurface_FileLoadDialogResponse(p0, p1)
        static func ISteamInventory_GetResultStatus(p0):
            return Bridge.new().ISteamInventory_GetResultStatus(p0)
        static func ISteamInventory_GetResultItems(p0, p1, p2):
            return Bridge.new().ISteamInventory_GetResultItems(p0, p1, p2)
        static func ISteamInventory_GetResultItemProperty(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamInventory_GetResultItemProperty(p0, p1, p2, p3, p4)
        static func ISteamInventory_GetResultTimestamp(p0):
            return Bridge.new().ISteamInventory_GetResultTimestamp(p0)
        static func ISteamInventory_CheckResultSteamID(p0, p1):
            return Bridge.new().ISteamInventory_CheckResultSteamID(p0, p1)
        static func ISteamInventory_DestroyResult(p0):
            Bridge.new().ISteamInventory_DestroyResult(p0)
        static func ISteamInventory_GetAllItems(p0):
            return Bridge.new().ISteamInventory_GetAllItems(p0)
        static func ISteamInventory_GetItemsByID(p0, p1, p2):
            return Bridge.new().ISteamInventory_GetItemsByID(p0, p1, p2)
        static func ISteamInventory_SerializeResult(p0, p1, p2):
            return Bridge.new().ISteamInventory_SerializeResult(p0, p1, p2)
        static func ISteamInventory_DeserializeResult(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_DeserializeResult(p0, p1, p2, p3)
        static func ISteamInventory_GenerateItems(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_GenerateItems(p0, p1, p2, p3)
        static func ISteamInventory_GrantPromoItems(p0):
            return Bridge.new().ISteamInventory_GrantPromoItems(p0)
        static func ISteamInventory_AddPromoItem(p0, p1):
            return Bridge.new().ISteamInventory_AddPromoItem(p0, p1)
        static func ISteamInventory_AddPromoItems(p0, p1, p2):
            return Bridge.new().ISteamInventory_AddPromoItems(p0, p1, p2)
        static func ISteamInventory_ConsumeItem(p0, p1, p2):
            return Bridge.new().ISteamInventory_ConsumeItem(p0, p1, p2)
        static func ISteamInventory_ExchangeItems(p0, p1, p2, p3, p4, p5, p6):
            return Bridge.new().ISteamInventory_ExchangeItems(p0, p1, p2, p3, p4, p5, p6)
        static func ISteamInventory_TransferItemQuantity(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_TransferItemQuantity(p0, p1, p2, p3)
        static func ISteamInventory_SendItemDropHeartbeat():
            Bridge.new().ISteamInventory_SendItemDropHeartbeat()
        static func ISteamInventory_TriggerItemDrop(p0, p1):
            return Bridge.new().ISteamInventory_TriggerItemDrop(p0, p1)
        static func ISteamInventory_TradeItems(p0, p1, p2, p3, p4, p5, p6, p7):
            return Bridge.new().ISteamInventory_TradeItems(p0, p1, p2, p3, p4, p5, p6, p7)
        static func ISteamInventory_LoadItemDefinitions():
            return Bridge.new().ISteamInventory_LoadItemDefinitions()
        static func ISteamInventory_GetItemDefinitionIDs(p0, p1):
            return Bridge.new().ISteamInventory_GetItemDefinitionIDs(p0, p1)
        static func ISteamInventory_GetItemDefinitionProperty(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_GetItemDefinitionProperty(p0, p1, p2, p3)
        static func ISteamInventory_RequestEligiblePromoItemDefinitionsIDs(p0):
            return Bridge.new().ISteamInventory_RequestEligiblePromoItemDefinitionsIDs(p0)
        static func ISteamInventory_GetEligiblePromoItemDefinitionIDs(p0, p1, p2):
            return Bridge.new().ISteamInventory_GetEligiblePromoItemDefinitionIDs(p0, p1, p2)
        static func ISteamInventory_StartPurchase(p0, p1, p2):
            return Bridge.new().ISteamInventory_StartPurchase(p0, p1, p2)
        static func ISteamInventory_RequestPrices():
            return Bridge.new().ISteamInventory_RequestPrices()
        static func ISteamInventory_GetNumItemsWithPrices():
            return Bridge.new().ISteamInventory_GetNumItemsWithPrices()
        static func ISteamInventory_GetItemsWithPrices(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_GetItemsWithPrices(p0, p1, p2, p3)
        static func ISteamInventory_GetItemPrice(p0, p1, p2):
            return Bridge.new().ISteamInventory_GetItemPrice(p0, p1, p2)
        static func ISteamInventory_StartUpdateProperties():
            return Bridge.new().ISteamInventory_StartUpdateProperties()
        static func ISteamInventory_RemoveProperty(p0, p1, p2):
            return Bridge.new().ISteamInventory_RemoveProperty(p0, p1, p2)
        static func ISteamInventory_SetPropertyString(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_SetPropertyString(p0, p1, p2, p3)
        static func ISteamInventory_SetPropertyBool(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_SetPropertyBool(p0, p1, p2, p3)
        static func ISteamInventory_SetPropertyInt64(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_SetPropertyInt64(p0, p1, p2, p3)
        static func ISteamInventory_SetPropertyFloat(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_SetPropertyFloat(p0, p1, p2, p3)
        static func ISteamInventory_SubmitUpdateProperties(p0, p1):
            return Bridge.new().ISteamInventory_SubmitUpdateProperties(p0, p1)
        static func ISteamInventory_InspectItem(p0, p1):
            return Bridge.new().ISteamInventory_InspectItem(p0, p1)
        static func ISteamTimeline_SetTimelineTooltip(p0, p1):
            Bridge.new().ISteamTimeline_SetTimelineTooltip(p0, p1)
        static func ISteamTimeline_ClearTimelineTooltip(p0):
            Bridge.new().ISteamTimeline_ClearTimelineTooltip(p0)
        static func ISteamTimeline_SetTimelineGameMode(p0):
            Bridge.new().ISteamTimeline_SetTimelineGameMode(p0)
        static func ISteamTimeline_AddInstantaneousTimelineEvent(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamTimeline_AddInstantaneousTimelineEvent(p0, p1, p2, p3, p4, p5)
        static func ISteamTimeline_AddRangeTimelineEvent(p0, p1, p2, p3, p4, p5, p6):
            return Bridge.new().ISteamTimeline_AddRangeTimelineEvent(p0, p1, p2, p3, p4, p5, p6)
        static func ISteamTimeline_StartRangeTimelineEvent(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamTimeline_StartRangeTimelineEvent(p0, p1, p2, p3, p4, p5)
        static func ISteamTimeline_UpdateRangeTimelineEvent(p0, p1, p2, p3, p4, p5):
            Bridge.new().ISteamTimeline_UpdateRangeTimelineEvent(p0, p1, p2, p3, p4, p5)
        static func ISteamTimeline_EndRangeTimelineEvent(p0, p1):
            Bridge.new().ISteamTimeline_EndRangeTimelineEvent(p0, p1)
        static func ISteamTimeline_RemoveTimelineEvent(p0):
            Bridge.new().ISteamTimeline_RemoveTimelineEvent(p0)
        static func ISteamTimeline_DoesEventRecordingExist(p0):
            return Bridge.new().ISteamTimeline_DoesEventRecordingExist(p0)
        static func ISteamTimeline_StartGamePhase():
            Bridge.new().ISteamTimeline_StartGamePhase()
        static func ISteamTimeline_EndGamePhase():
            Bridge.new().ISteamTimeline_EndGamePhase()
        static func ISteamTimeline_SetGamePhaseID(p0):
            Bridge.new().ISteamTimeline_SetGamePhaseID(p0)
        static func ISteamTimeline_DoesGamePhaseRecordingExist(p0):
            return Bridge.new().ISteamTimeline_DoesGamePhaseRecordingExist(p0)
        static func ISteamTimeline_AddGamePhaseTag(p0, p1, p2, p3):
            Bridge.new().ISteamTimeline_AddGamePhaseTag(p0, p1, p2, p3)
        static func ISteamTimeline_SetGamePhaseAttribute(p0, p1, p2):
            Bridge.new().ISteamTimeline_SetGamePhaseAttribute(p0, p1, p2)
        static func ISteamTimeline_OpenOverlayToGamePhase(p0):
            Bridge.new().ISteamTimeline_OpenOverlayToGamePhase(p0)
        static func ISteamTimeline_OpenOverlayToTimelineEvent(p0):
            Bridge.new().ISteamTimeline_OpenOverlayToTimelineEvent(p0)
        static func ISteamVideo_GetVideoURL(p0):
            Bridge.new().ISteamVideo_GetVideoURL(p0)
        static func ISteamVideo_IsBroadcasting(p0):
            return Bridge.new().ISteamVideo_IsBroadcasting(p0)
        static func ISteamVideo_GetOPFSettings(p0):
            Bridge.new().ISteamVideo_GetOPFSettings(p0)
        static func ISteamVideo_GetOPFStringForApp(p0, p1, p2):
            return Bridge.new().ISteamVideo_GetOPFStringForApp(p0, p1, p2)
        static func ISteamParentalSettings_BIsParentalLockEnabled():
            return Bridge.new().ISteamParentalSettings_BIsParentalLockEnabled()
        static func ISteamParentalSettings_BIsParentalLockLocked():
            return Bridge.new().ISteamParentalSettings_BIsParentalLockLocked()
        static func ISteamParentalSettings_BIsAppBlocked(p0):
            return Bridge.new().ISteamParentalSettings_BIsAppBlocked(p0)
        static func ISteamParentalSettings_BIsAppInBlockList(p0):
            return Bridge.new().ISteamParentalSettings_BIsAppInBlockList(p0)
        static func ISteamParentalSettings_BIsFeatureBlocked(p0):
            return Bridge.new().ISteamParentalSettings_BIsFeatureBlocked(p0)
        static func ISteamParentalSettings_BIsFeatureInBlockList(p0):
            return Bridge.new().ISteamParentalSettings_BIsFeatureInBlockList(p0)
        static func ISteamRemotePlay_GetSessionCount():
            return Bridge.new().ISteamRemotePlay_GetSessionCount()
        static func ISteamRemotePlay_GetSessionID(p0):
            return Bridge.new().ISteamRemotePlay_GetSessionID(p0)
        static func ISteamRemotePlay_BSessionRemotePlayTogether(p0):
            return Bridge.new().ISteamRemotePlay_BSessionRemotePlayTogether(p0)
        static func ISteamRemotePlay_GetSessionSteamID(p0):
            return Bridge.new().ISteamRemotePlay_GetSessionSteamID(p0)
        static func ISteamRemotePlay_GetSessionGuestID(p0):
            return Bridge.new().ISteamRemotePlay_GetSessionGuestID(p0)
        static func ISteamRemotePlay_GetSmallSessionAvatar(p0):
            return Bridge.new().ISteamRemotePlay_GetSmallSessionAvatar(p0)
        static func ISteamRemotePlay_GetMediumSessionAvatar(p0):
            return Bridge.new().ISteamRemotePlay_GetMediumSessionAvatar(p0)
        static func ISteamRemotePlay_GetLargeSessionAvatar(p0):
            return Bridge.new().ISteamRemotePlay_GetLargeSessionAvatar(p0)
        static func ISteamRemotePlay_GetSessionClientName(p0):
            return Bridge.new().ISteamRemotePlay_GetSessionClientName(p0)
        static func ISteamRemotePlay_GetSessionClientFormFactor(p0):
            return Bridge.new().ISteamRemotePlay_GetSessionClientFormFactor(p0)
        static func ISteamRemotePlay_BGetSessionClientResolution(p0, p1, p2):
            return Bridge.new().ISteamRemotePlay_BGetSessionClientResolution(p0, p1, p2)
        static func ISteamRemotePlay_ShowRemotePlayTogetherUI():
            return Bridge.new().ISteamRemotePlay_ShowRemotePlayTogetherUI()
        static func ISteamRemotePlay_BSendRemotePlayTogetherInvite(p0):
            return Bridge.new().ISteamRemotePlay_BSendRemotePlayTogetherInvite(p0)
        static func ISteamRemotePlay_BEnableRemotePlayTogetherDirectInput():
            return Bridge.new().ISteamRemotePlay_BEnableRemotePlayTogetherDirectInput()
        static func ISteamRemotePlay_DisableRemotePlayTogetherDirectInput():
            Bridge.new().ISteamRemotePlay_DisableRemotePlayTogetherDirectInput()
        static func ISteamRemotePlay_GetInput(p0, p1):
            return Bridge.new().ISteamRemotePlay_GetInput(p0, p1)
        static func ISteamRemotePlay_SetMouseVisibility(p0, p1):
            Bridge.new().ISteamRemotePlay_SetMouseVisibility(p0, p1)
        static func ISteamRemotePlay_SetMousePosition(p0, p1, p2):
            Bridge.new().ISteamRemotePlay_SetMousePosition(p0, p1, p2)
        static func ISteamRemotePlay_CreateMouseCursor(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamRemotePlay_CreateMouseCursor(p0, p1, p2, p3, p4, p5)
        static func ISteamRemotePlay_SetMouseCursor(p0, p1):
            Bridge.new().ISteamRemotePlay_SetMouseCursor(p0, p1)
        static func ISteamNetworkingMessages_SendMessageToUser(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingMessages_SendMessageToUser(p0, p1, p2, p3, p4)
        static func ISteamNetworkingMessages_ReceiveMessagesOnChannel(p0, p1, p2):
            return Bridge.new().ISteamNetworkingMessages_ReceiveMessagesOnChannel(p0, p1, p2)
        static func ISteamNetworkingMessages_AcceptSessionWithUser(p0):
            return Bridge.new().ISteamNetworkingMessages_AcceptSessionWithUser(p0)
        static func ISteamNetworkingMessages_CloseSessionWithUser(p0):
            return Bridge.new().ISteamNetworkingMessages_CloseSessionWithUser(p0)
        static func ISteamNetworkingMessages_CloseChannelWithUser(p0, p1):
            return Bridge.new().ISteamNetworkingMessages_CloseChannelWithUser(p0, p1)
        static func ISteamNetworkingMessages_GetSessionConnectionInfo(p0, p1, p2):
            return Bridge.new().ISteamNetworkingMessages_GetSessionConnectionInfo(p0, p1, p2)
        static func ISteamNetworkingSockets_CreateListenSocketIP(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_CreateListenSocketIP(p0, p1, p2)
        static func ISteamNetworkingSockets_ConnectByIPAddress(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_ConnectByIPAddress(p0, p1, p2)
        static func ISteamNetworkingSockets_CreateListenSocketP2P(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_CreateListenSocketP2P(p0, p1, p2)
        static func ISteamNetworkingSockets_ConnectP2P(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworkingSockets_ConnectP2P(p0, p1, p2, p3)
        static func ISteamNetworkingSockets_AcceptConnection(p0):
            return Bridge.new().ISteamNetworkingSockets_AcceptConnection(p0)
        static func ISteamNetworkingSockets_CloseConnection(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworkingSockets_CloseConnection(p0, p1, p2, p3)
        static func ISteamNetworkingSockets_CloseListenSocket(p0):
            return Bridge.new().ISteamNetworkingSockets_CloseListenSocket(p0)
        static func ISteamNetworkingSockets_SetConnectionUserData(p0, p1):
            return Bridge.new().ISteamNetworkingSockets_SetConnectionUserData(p0, p1)
        static func ISteamNetworkingSockets_GetConnectionUserData(p0):
            return Bridge.new().ISteamNetworkingSockets_GetConnectionUserData(p0)
        static func ISteamNetworkingSockets_SetConnectionName(p0, p1):
            Bridge.new().ISteamNetworkingSockets_SetConnectionName(p0, p1)
        static func ISteamNetworkingSockets_GetConnectionName(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_GetConnectionName(p0, p1, p2)
        static func ISteamNetworkingSockets_SendMessageToConnection(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingSockets_SendMessageToConnection(p0, p1, p2, p3, p4)
        static func ISteamNetworkingSockets_SendMessages(p0, p1, p2, p3):
            Bridge.new().ISteamNetworkingSockets_SendMessages(p0, p1, p2, p3)
        static func ISteamNetworkingSockets_FlushMessagesOnConnection(p0):
            return Bridge.new().ISteamNetworkingSockets_FlushMessagesOnConnection(p0)
        static func ISteamNetworkingSockets_ReceiveMessagesOnConnection(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_ReceiveMessagesOnConnection(p0, p1, p2)
        static func ISteamNetworkingSockets_GetConnectionInfo(p0, p1):
            return Bridge.new().ISteamNetworkingSockets_GetConnectionInfo(p0, p1)
        static func ISteamNetworkingSockets_GetConnectionRealTimeStatus(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworkingSockets_GetConnectionRealTimeStatus(p0, p1, p2, p3)
        static func ISteamNetworkingSockets_GetDetailedConnectionStatus(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_GetDetailedConnectionStatus(p0, p1, p2)
        static func ISteamNetworkingSockets_GetListenSocketAddress(p0, p1):
            return Bridge.new().ISteamNetworkingSockets_GetListenSocketAddress(p0, p1)
        static func ISteamNetworkingSockets_CreateSocketPair(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingSockets_CreateSocketPair(p0, p1, p2, p3, p4)
        static func ISteamNetworkingSockets_ConfigureConnectionLanes(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworkingSockets_ConfigureConnectionLanes(p0, p1, p2, p3)
        static func ISteamNetworkingSockets_GetIdentity(p0):
            return Bridge.new().ISteamNetworkingSockets_GetIdentity(p0)
        static func ISteamNetworkingSockets_InitAuthentication():
            return Bridge.new().ISteamNetworkingSockets_InitAuthentication()
        static func ISteamNetworkingSockets_GetAuthenticationStatus(p0):
            return Bridge.new().ISteamNetworkingSockets_GetAuthenticationStatus(p0)
        static func ISteamNetworkingSockets_CreatePollGroup():
            return Bridge.new().ISteamNetworkingSockets_CreatePollGroup()
        static func ISteamNetworkingSockets_DestroyPollGroup(p0):
            return Bridge.new().ISteamNetworkingSockets_DestroyPollGroup(p0)
        static func ISteamNetworkingSockets_SetConnectionPollGroup(p0, p1):
            return Bridge.new().ISteamNetworkingSockets_SetConnectionPollGroup(p0, p1)
        static func ISteamNetworkingSockets_ReceiveMessagesOnPollGroup(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_ReceiveMessagesOnPollGroup(p0, p1, p2)
        static func ISteamNetworkingSockets_ReceivedRelayAuthTicket(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_ReceivedRelayAuthTicket(p0, p1, p2)
        static func ISteamNetworkingSockets_FindRelayAuthTicketForServer(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_FindRelayAuthTicketForServer(p0, p1, p2)
        static func ISteamNetworkingSockets_ConnectToHostedDedicatedServer(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworkingSockets_ConnectToHostedDedicatedServer(p0, p1, p2, p3)
        static func ISteamNetworkingSockets_GetHostedDedicatedServerPort():
            return Bridge.new().ISteamNetworkingSockets_GetHostedDedicatedServerPort()
        static func ISteamNetworkingSockets_GetHostedDedicatedServerPOPID():
            return Bridge.new().ISteamNetworkingSockets_GetHostedDedicatedServerPOPID()
        static func ISteamNetworkingSockets_GetHostedDedicatedServerAddress(p0):
            return Bridge.new().ISteamNetworkingSockets_GetHostedDedicatedServerAddress(p0)
        static func ISteamNetworkingSockets_CreateHostedDedicatedServerListenSocket(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_CreateHostedDedicatedServerListenSocket(p0, p1, p2)
        static func ISteamNetworkingSockets_GetGameCoordinatorServerLogin(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_GetGameCoordinatorServerLogin(p0, p1, p2)
        static func ISteamNetworkingSockets_ConnectP2PCustomSignaling(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingSockets_ConnectP2PCustomSignaling(p0, p1, p2, p3, p4)
        static func ISteamNetworkingSockets_ReceivedP2PCustomSignal(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_ReceivedP2PCustomSignal(p0, p1, p2)
        static func ISteamNetworkingSockets_GetCertificateRequest(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_GetCertificateRequest(p0, p1, p2)
        static func ISteamNetworkingSockets_SetCertificate(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_SetCertificate(p0, p1, p2)
        static func ISteamNetworkingSockets_ResetIdentity(p0):
            Bridge.new().ISteamNetworkingSockets_ResetIdentity(p0)
        static func ISteamNetworkingSockets_RunCallbacks():
            Bridge.new().ISteamNetworkingSockets_RunCallbacks()
        static func ISteamNetworkingSockets_BeginAsyncRequestFakeIP(p0):
            return Bridge.new().ISteamNetworkingSockets_BeginAsyncRequestFakeIP(p0)
        static func ISteamNetworkingSockets_GetFakeIP(p0, p1):
            Bridge.new().ISteamNetworkingSockets_GetFakeIP(p0, p1)
        static func ISteamNetworkingSockets_CreateListenSocketP2PFakeIP(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_CreateListenSocketP2PFakeIP(p0, p1, p2)
        static func ISteamNetworkingSockets_GetRemoteFakeIPForConnection(p0, p1):
            return Bridge.new().ISteamNetworkingSockets_GetRemoteFakeIPForConnection(p0, p1)
        static func ISteamNetworkingSockets_CreateFakeUDPPort(p0):
            return Bridge.new().ISteamNetworkingSockets_CreateFakeUDPPort(p0)
        static func ISteamNetworkingUtils_AllocateMessage(p0):
            return Bridge.new().ISteamNetworkingUtils_AllocateMessage(p0)
        static func ISteamNetworkingUtils_InitRelayNetworkAccess():
            Bridge.new().ISteamNetworkingUtils_InitRelayNetworkAccess()
        static func ISteamNetworkingUtils_GetRelayNetworkStatus(p0):
            return Bridge.new().ISteamNetworkingUtils_GetRelayNetworkStatus(p0)
        static func ISteamNetworkingUtils_GetLocalPingLocation(p0):
            return Bridge.new().ISteamNetworkingUtils_GetLocalPingLocation(p0)
        static func ISteamNetworkingUtils_EstimatePingTimeBetweenTwoLocations(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_EstimatePingTimeBetweenTwoLocations(p0, p1)
        static func ISteamNetworkingUtils_EstimatePingTimeFromLocalHost(p0):
            return Bridge.new().ISteamNetworkingUtils_EstimatePingTimeFromLocalHost(p0)
        static func ISteamNetworkingUtils_ConvertPingLocationToString(p0, p1, p2):
            Bridge.new().ISteamNetworkingUtils_ConvertPingLocationToString(p0, p1, p2)
        static func ISteamNetworkingUtils_ParsePingLocationString(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_ParsePingLocationString(p0, p1)
        static func ISteamNetworkingUtils_CheckPingDataUpToDate(p0):
            return Bridge.new().ISteamNetworkingUtils_CheckPingDataUpToDate(p0)
        static func ISteamNetworkingUtils_GetPingToDataCenter(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_GetPingToDataCenter(p0, p1)
        static func ISteamNetworkingUtils_GetDirectPingToPOP(p0):
            return Bridge.new().ISteamNetworkingUtils_GetDirectPingToPOP(p0)
        static func ISteamNetworkingUtils_GetPOPCount():
            return Bridge.new().ISteamNetworkingUtils_GetPOPCount()
        static func ISteamNetworkingUtils_GetPOPList(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_GetPOPList(p0, p1)
        static func ISteamNetworkingUtils_GetLocalTimestamp():
            return Bridge.new().ISteamNetworkingUtils_GetLocalTimestamp()
        static func ISteamNetworkingUtils_SetDebugOutputFunction(p0, p1):
            Bridge.new().ISteamNetworkingUtils_SetDebugOutputFunction(p0, p1)
        static func ISteamNetworkingUtils_IsFakeIPv4(p0):
            return Bridge.new().ISteamNetworkingUtils_IsFakeIPv4(p0)
        static func ISteamNetworkingUtils_GetIPv4FakeIPType(p0):
            return Bridge.new().ISteamNetworkingUtils_GetIPv4FakeIPType(p0)
        static func ISteamNetworkingUtils_GetRealIdentityForFakeIP(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_GetRealIdentityForFakeIP(p0, p1)
        static func ISteamNetworkingUtils_SetGlobalConfigValueInt32(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalConfigValueInt32(p0, p1)
        static func ISteamNetworkingUtils_SetGlobalConfigValueFloat(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalConfigValueFloat(p0, p1)
        static func ISteamNetworkingUtils_SetGlobalConfigValueString(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalConfigValueString(p0, p1)
        static func ISteamNetworkingUtils_SetGlobalConfigValuePtr(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalConfigValuePtr(p0, p1)
        static func ISteamNetworkingUtils_SetConnectionConfigValueInt32(p0, p1, p2):
            return Bridge.new().ISteamNetworkingUtils_SetConnectionConfigValueInt32(p0, p1, p2)
        static func ISteamNetworkingUtils_SetConnectionConfigValueFloat(p0, p1, p2):
            return Bridge.new().ISteamNetworkingUtils_SetConnectionConfigValueFloat(p0, p1, p2)
        static func ISteamNetworkingUtils_SetConnectionConfigValueString(p0, p1, p2):
            return Bridge.new().ISteamNetworkingUtils_SetConnectionConfigValueString(p0, p1, p2)
        static func ISteamNetworkingUtils_SetGlobalCallback_SteamNetConnectionStatusChanged(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_SteamNetConnectionStatusChanged(p0)
        static func ISteamNetworkingUtils_SetGlobalCallback_SteamNetAuthenticationStatusChanged(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_SteamNetAuthenticationStatusChanged(p0)
        static func ISteamNetworkingUtils_SetGlobalCallback_SteamRelayNetworkStatusChanged(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_SteamRelayNetworkStatusChanged(p0)
        static func ISteamNetworkingUtils_SetGlobalCallback_FakeIPResult(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_FakeIPResult(p0)
        static func ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionRequest(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionRequest(p0)
        static func ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionFailed(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionFailed(p0)
        static func ISteamNetworkingUtils_SetConfigValue(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingUtils_SetConfigValue(p0, p1, p2, p3, p4)
        static func ISteamNetworkingUtils_SetConfigValueStruct(p0, p1, p2):
            return Bridge.new().ISteamNetworkingUtils_SetConfigValueStruct(p0, p1, p2)
        static func ISteamNetworkingUtils_GetConfigValue(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamNetworkingUtils_GetConfigValue(p0, p1, p2, p3, p4, p5)
        static func ISteamNetworkingUtils_GetConfigValueInfo(p0, p1, p2):
            return Bridge.new().ISteamNetworkingUtils_GetConfigValueInfo(p0, p1, p2)
        static func ISteamNetworkingUtils_IterateGenericEditableConfigValues(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_IterateGenericEditableConfigValues(p0, p1)
        static func ISteamNetworkingUtils_SteamNetworkingIPAddr_ToString(p0, p1, p2, p3):
            Bridge.new().ISteamNetworkingUtils_SteamNetworkingIPAddr_ToString(p0, p1, p2, p3)
        static func ISteamNetworkingUtils_SteamNetworkingIPAddr_ParseString(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SteamNetworkingIPAddr_ParseString(p0, p1)
        static func ISteamNetworkingUtils_SteamNetworkingIPAddr_GetFakeIPType(p0):
            return Bridge.new().ISteamNetworkingUtils_SteamNetworkingIPAddr_GetFakeIPType(p0)
        static func ISteamNetworkingUtils_SteamNetworkingIdentity_ToString(p0, p1, p2):
            Bridge.new().ISteamNetworkingUtils_SteamNetworkingIdentity_ToString(p0, p1, p2)
        static func ISteamNetworkingUtils_SteamNetworkingIdentity_ParseString(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SteamNetworkingIdentity_ParseString(p0, p1)
        static func ISteamGameServer_SetProduct(p0):
            Bridge.new().ISteamGameServer_SetProduct(p0)
        static func ISteamGameServer_SetGameDescription(p0):
            Bridge.new().ISteamGameServer_SetGameDescription(p0)
        static func ISteamGameServer_SetModDir(p0):
            Bridge.new().ISteamGameServer_SetModDir(p0)
        static func ISteamGameServer_SetDedicatedServer(p0):
            Bridge.new().ISteamGameServer_SetDedicatedServer(p0)
        static func ISteamGameServer_LogOn(p0):
            Bridge.new().ISteamGameServer_LogOn(p0)
        static func ISteamGameServer_LogOnAnonymous():
            Bridge.new().ISteamGameServer_LogOnAnonymous()
        static func ISteamGameServer_LogOff():
            Bridge.new().ISteamGameServer_LogOff()
        static func ISteamGameServer_BLoggedOn():
            return Bridge.new().ISteamGameServer_BLoggedOn()
        static func ISteamGameServer_BSecure():
            return Bridge.new().ISteamGameServer_BSecure()
        static func ISteamGameServer_GetSteamID():
            return Bridge.new().ISteamGameServer_GetSteamID()
        static func ISteamGameServer_WasRestartRequested():
            return Bridge.new().ISteamGameServer_WasRestartRequested()
        static func ISteamGameServer_SetMaxPlayerCount(p0):
            Bridge.new().ISteamGameServer_SetMaxPlayerCount(p0)
        static func ISteamGameServer_SetBotPlayerCount(p0):
            Bridge.new().ISteamGameServer_SetBotPlayerCount(p0)
        static func ISteamGameServer_SetServerName(p0):
            Bridge.new().ISteamGameServer_SetServerName(p0)
        static func ISteamGameServer_SetMapName(p0):
            Bridge.new().ISteamGameServer_SetMapName(p0)
        static func ISteamGameServer_SetPasswordProtected(p0):
            Bridge.new().ISteamGameServer_SetPasswordProtected(p0)
        static func ISteamGameServer_SetSpectatorPort(p0):
            Bridge.new().ISteamGameServer_SetSpectatorPort(p0)
        static func ISteamGameServer_SetSpectatorServerName(p0):
            Bridge.new().ISteamGameServer_SetSpectatorServerName(p0)
        static func ISteamGameServer_ClearAllKeyValues():
            Bridge.new().ISteamGameServer_ClearAllKeyValues()
        static func ISteamGameServer_SetKeyValue(p0, p1):
            Bridge.new().ISteamGameServer_SetKeyValue(p0, p1)
        static func ISteamGameServer_SetGameTags(p0):
            Bridge.new().ISteamGameServer_SetGameTags(p0)
        static func ISteamGameServer_SetGameData(p0):
            Bridge.new().ISteamGameServer_SetGameData(p0)
        static func ISteamGameServer_SetRegion(p0):
            Bridge.new().ISteamGameServer_SetRegion(p0)
        static func ISteamGameServer_SetAdvertiseServerActive(p0):
            Bridge.new().ISteamGameServer_SetAdvertiseServerActive(p0)
        static func ISteamGameServer_GetAuthSessionTicket(p0, p1, p2, p3):
            return Bridge.new().ISteamGameServer_GetAuthSessionTicket(p0, p1, p2, p3)
        static func ISteamGameServer_BeginAuthSession(p0, p1, p2):
            return Bridge.new().ISteamGameServer_BeginAuthSession(p0, p1, p2)
        static func ISteamGameServer_EndAuthSession(p0):
            Bridge.new().ISteamGameServer_EndAuthSession(p0)
        static func ISteamGameServer_CancelAuthTicket(p0):
            Bridge.new().ISteamGameServer_CancelAuthTicket(p0)
        static func ISteamGameServer_UserHasLicenseForApp(p0, p1):
            return Bridge.new().ISteamGameServer_UserHasLicenseForApp(p0, p1)
        static func ISteamGameServer_RequestUserGroupStatus(p0, p1):
            return Bridge.new().ISteamGameServer_RequestUserGroupStatus(p0, p1)
        static func ISteamGameServer_GetGameplayStats():
            Bridge.new().ISteamGameServer_GetGameplayStats()
        static func ISteamGameServer_GetServerReputation():
            return Bridge.new().ISteamGameServer_GetServerReputation()
        static func ISteamGameServer_GetPublicIP(p0):
            Bridge.new().ISteamGameServer_GetPublicIP(p0)
        static func ISteamGameServer_HandleIncomingPacket(p0, p1, p2, p3):
            return Bridge.new().ISteamGameServer_HandleIncomingPacket(p0, p1, p2, p3)
        static func ISteamGameServer_GetNextOutgoingPacket(p0, p1, p2, p3):
            return Bridge.new().ISteamGameServer_GetNextOutgoingPacket(p0, p1, p2, p3)
        static func ISteamGameServer_AssociateWithClan(p0):
            return Bridge.new().ISteamGameServer_AssociateWithClan(p0)
        static func ISteamGameServer_ComputeNewPlayerCompatibility(p0):
            return Bridge.new().ISteamGameServer_ComputeNewPlayerCompatibility(p0)
        static func ISteamGameServer_SendUserConnectAndAuthenticate_DEPRECATED(p0, p1, p2, p3):
            return Bridge.new().ISteamGameServer_SendUserConnectAndAuthenticate_DEPRECATED(p0, p1, p2, p3)
        static func ISteamGameServer_CreateUnauthenticatedUserConnection():
            return Bridge.new().ISteamGameServer_CreateUnauthenticatedUserConnection()
        static func ISteamGameServer_SendUserDisconnect_DEPRECATED(p0):
            Bridge.new().ISteamGameServer_SendUserDisconnect_DEPRECATED(p0)
        static func ISteamGameServer_BUpdateUserData(p0, p1, p2):
            return Bridge.new().ISteamGameServer_BUpdateUserData(p0, p1, p2)
        static func ISteamGameServerStats_RequestUserStats(p0):
            return Bridge.new().ISteamGameServerStats_RequestUserStats(p0)
        static func ISteamGameServerStats_GetUserStatInt32(p0, p1, p2):
            return Bridge.new().ISteamGameServerStats_GetUserStatInt32(p0, p1, p2)
        static func ISteamGameServerStats_GetUserStatFloat(p0, p1, p2):
            return Bridge.new().ISteamGameServerStats_GetUserStatFloat(p0, p1, p2)
        static func ISteamGameServerStats_GetUserAchievement(p0, p1, p2):
            return Bridge.new().ISteamGameServerStats_GetUserAchievement(p0, p1, p2)
        static func ISteamGameServerStats_SetUserStatInt32(p0, p1, p2):
            return Bridge.new().ISteamGameServerStats_SetUserStatInt32(p0, p1, p2)
        static func ISteamGameServerStats_SetUserStatFloat(p0, p1, p2):
            return Bridge.new().ISteamGameServerStats_SetUserStatFloat(p0, p1, p2)
        static func ISteamGameServerStats_UpdateUserAvgRateStat(p0, p1, p2, p3):
            return Bridge.new().ISteamGameServerStats_UpdateUserAvgRateStat(p0, p1, p2, p3)
        static func ISteamGameServerStats_SetUserAchievement(p0, p1):
            return Bridge.new().ISteamGameServerStats_SetUserAchievement(p0, p1)
        static func ISteamGameServerStats_ClearUserAchievement(p0, p1):
            return Bridge.new().ISteamGameServerStats_ClearUserAchievement(p0, p1)
        static func ISteamGameServerStats_StoreUserStats(p0):
            return Bridge.new().ISteamGameServerStats_StoreUserStats(p0)
        static func ISteamNetworkingFakeUDPPort_DestroyFakeUDPPort(p0):
            Bridge.new().ISteamNetworkingFakeUDPPort_DestroyFakeUDPPort(p0)
        static func ISteamNetworkingFakeUDPPort_SendMessageToFakeIP(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingFakeUDPPort_SendMessageToFakeIP(p0, p1, p2, p3, p4)
        static func ISteamNetworkingFakeUDPPort_ReceiveMessages(p0, p1, p2):
            return Bridge.new().ISteamNetworkingFakeUDPPort_ReceiveMessages(p0, p1, p2)
        static func ISteamNetworkingFakeUDPPort_ScheduleCleanup(p0, p1):
            Bridge.new().ISteamNetworkingFakeUDPPort_ScheduleCleanup(p0, p1)
        static func SteamIPAddress_t_IsSet(p0):
            return Bridge.new().SteamIPAddress_t_IsSet(p0)
        static func MatchMakingKeyValuePair_t_Construct(p0):
            Bridge.new().MatchMakingKeyValuePair_t_Construct(p0)
        static func servernetadr_t_Construct(p0):
            Bridge.new().servernetadr_t_Construct(p0)
        static func servernetadr_t_Init(p0, p1, p2, p3):
            Bridge.new().servernetadr_t_Init(p0, p1, p2, p3)
        static func servernetadr_t_GetQueryPort(p0):
            return Bridge.new().servernetadr_t_GetQueryPort(p0)
        static func servernetadr_t_SetQueryPort(p0, p1):
            Bridge.new().servernetadr_t_SetQueryPort(p0, p1)
        static func servernetadr_t_GetConnectionPort(p0):
            return Bridge.new().servernetadr_t_GetConnectionPort(p0)
        static func servernetadr_t_SetConnectionPort(p0, p1):
            Bridge.new().servernetadr_t_SetConnectionPort(p0, p1)
        static func servernetadr_t_GetIP(p0):
            return Bridge.new().servernetadr_t_GetIP(p0)
        static func servernetadr_t_SetIP(p0, p1):
            Bridge.new().servernetadr_t_SetIP(p0, p1)
        static func servernetadr_t_GetConnectionAddressString(p0):
            return Bridge.new().servernetadr_t_GetConnectionAddressString(p0)
        static func servernetadr_t_GetQueryAddressString(p0):
            return Bridge.new().servernetadr_t_GetQueryAddressString(p0)
        static func servernetadr_t_IsLessThan(p0, p1):
            return Bridge.new().servernetadr_t_IsLessThan(p0, p1)
        static func servernetadr_t_Assign(p0, p1):
            Bridge.new().servernetadr_t_Assign(p0, p1)
        static func servernetadr_t_IsEqualTo(p0, p1):
            return Bridge.new().servernetadr_t_IsEqualTo(p0, p1)
        static func gameserveritem_t_Construct(p0):
            Bridge.new().gameserveritem_t_Construct(p0)
        static func gameserveritem_t_GetName(p0):
            return Bridge.new().gameserveritem_t_GetName(p0)
        static func gameserveritem_t_SetName(p0, p1):
            Bridge.new().gameserveritem_t_SetName(p0, p1)
        static func gameserveritem_t_IsEqualTo(p0, p1):
            return Bridge.new().gameserveritem_t_IsEqualTo(p0, p1)
        static func SteamNetworkingIPAddr_Clear(p0):
            Bridge.new().SteamNetworkingIPAddr_Clear(p0)
        static func SteamNetworkingIPAddr_IsIPv6AllZeros(p0):
            return Bridge.new().SteamNetworkingIPAddr_IsIPv6AllZeros(p0)
        static func SteamNetworkingIPAddr_SetIPv6(p0, p1, p2):
            Bridge.new().SteamNetworkingIPAddr_SetIPv6(p0, p1, p2)
        static func SteamNetworkingIPAddr_SetIPv4(p0, p1, p2):
            Bridge.new().SteamNetworkingIPAddr_SetIPv4(p0, p1, p2)
        static func SteamNetworkingIPAddr_IsIPv4(p0):
            return Bridge.new().SteamNetworkingIPAddr_IsIPv4(p0)
        static func SteamNetworkingIPAddr_GetIPv4(p0):
            return Bridge.new().SteamNetworkingIPAddr_GetIPv4(p0)
        static func SteamNetworkingIPAddr_SetIPv6LocalHost(p0, p1):
            Bridge.new().SteamNetworkingIPAddr_SetIPv6LocalHost(p0, p1)
        static func SteamNetworkingIPAddr_IsLocalHost(p0):
            return Bridge.new().SteamNetworkingIPAddr_IsLocalHost(p0)
        static func SteamNetworkingIPAddr_ToString(p0, p1, p2, p3):
            Bridge.new().SteamNetworkingIPAddr_ToString(p0, p1, p2, p3)
        static func SteamNetworkingIPAddr_ParseString(p0, p1):
            return Bridge.new().SteamNetworkingIPAddr_ParseString(p0, p1)
        static func SteamNetworkingIPAddr_IsEqualTo(p0, p1):
            return Bridge.new().SteamNetworkingIPAddr_IsEqualTo(p0, p1)
        static func SteamNetworkingIPAddr_GetFakeIPType(p0):
            return Bridge.new().SteamNetworkingIPAddr_GetFakeIPType(p0)
        static func SteamNetworkingIPAddr_IsFakeIP(p0):
            return Bridge.new().SteamNetworkingIPAddr_IsFakeIP(p0)
        static func SteamNetworkingIdentity_Clear(p0):
            Bridge.new().SteamNetworkingIdentity_Clear(p0)
        static func SteamNetworkingIdentity_IsInvalid(p0):
            return Bridge.new().SteamNetworkingIdentity_IsInvalid(p0)
        static func SteamNetworkingIdentity_SetSteamID(p0, p1):
            Bridge.new().SteamNetworkingIdentity_SetSteamID(p0, p1)
        static func SteamNetworkingIdentity_GetSteamID(p0):
            return Bridge.new().SteamNetworkingIdentity_GetSteamID(p0)
        static func SteamNetworkingIdentity_SetSteamID64(p0, p1):
            Bridge.new().SteamNetworkingIdentity_SetSteamID64(p0, p1)
        static func SteamNetworkingIdentity_GetSteamID64(p0):
            return Bridge.new().SteamNetworkingIdentity_GetSteamID64(p0)
        static func SteamNetworkingIdentity_SetXboxPairwiseID(p0, p1):
            return Bridge.new().SteamNetworkingIdentity_SetXboxPairwiseID(p0, p1)
        static func SteamNetworkingIdentity_GetXboxPairwiseID(p0):
            return Bridge.new().SteamNetworkingIdentity_GetXboxPairwiseID(p0)
        static func SteamNetworkingIdentity_SetPSNID(p0, p1):
            Bridge.new().SteamNetworkingIdentity_SetPSNID(p0, p1)
        static func SteamNetworkingIdentity_GetPSNID(p0):
            return Bridge.new().SteamNetworkingIdentity_GetPSNID(p0)
        static func SteamNetworkingIdentity_SetIPAddr(p0, p1):
            Bridge.new().SteamNetworkingIdentity_SetIPAddr(p0, p1)
        static func SteamNetworkingIdentity_GetIPAddr(p0):
            return Bridge.new().SteamNetworkingIdentity_GetIPAddr(p0)
        static func SteamNetworkingIdentity_SetIPv4Addr(p0, p1, p2):
            Bridge.new().SteamNetworkingIdentity_SetIPv4Addr(p0, p1, p2)
        static func SteamNetworkingIdentity_GetIPv4(p0):
            return Bridge.new().SteamNetworkingIdentity_GetIPv4(p0)
        static func SteamNetworkingIdentity_GetFakeIPType(p0):
            return Bridge.new().SteamNetworkingIdentity_GetFakeIPType(p0)
        static func SteamNetworkingIdentity_IsFakeIP(p0):
            return Bridge.new().SteamNetworkingIdentity_IsFakeIP(p0)
        static func SteamNetworkingIdentity_SetLocalHost(p0):
            Bridge.new().SteamNetworkingIdentity_SetLocalHost(p0)
        static func SteamNetworkingIdentity_IsLocalHost(p0):
            return Bridge.new().SteamNetworkingIdentity_IsLocalHost(p0)
        static func SteamNetworkingIdentity_SetGenericString(p0, p1):
            return Bridge.new().SteamNetworkingIdentity_SetGenericString(p0, p1)
        static func SteamNetworkingIdentity_GetGenericString(p0):
            return Bridge.new().SteamNetworkingIdentity_GetGenericString(p0)
        static func SteamNetworkingIdentity_SetGenericBytes(p0, p1, p2):
            return Bridge.new().SteamNetworkingIdentity_SetGenericBytes(p0, p1, p2)
        static func SteamNetworkingIdentity_GetGenericBytes(p0, p1):
            return Bridge.new().SteamNetworkingIdentity_GetGenericBytes(p0, p1)
        static func SteamNetworkingIdentity_IsEqualTo(p0, p1):
            return Bridge.new().SteamNetworkingIdentity_IsEqualTo(p0, p1)
        static func SteamNetworkingIdentity_ToString(p0, p1, p2):
            Bridge.new().SteamNetworkingIdentity_ToString(p0, p1, p2)
        static func SteamNetworkingIdentity_ParseString(p0, p1):
            return Bridge.new().SteamNetworkingIdentity_ParseString(p0, p1)
        static func SteamNetworkingMessage_t_Release(p0):
            Bridge.new().SteamNetworkingMessage_t_Release(p0)
        static func SteamNetworkingConfigValue_t_SetInt32(p0, p1, p2):
            Bridge.new().SteamNetworkingConfigValue_t_SetInt32(p0, p1, p2)
        static func SteamNetworkingConfigValue_t_SetInt64(p0, p1, p2):
            Bridge.new().SteamNetworkingConfigValue_t_SetInt64(p0, p1, p2)
        static func SteamNetworkingConfigValue_t_SetFloat(p0, p1, p2):
            Bridge.new().SteamNetworkingConfigValue_t_SetFloat(p0, p1, p2)
        static func SteamNetworkingConfigValue_t_SetPtr(p0, p1, p2):
            Bridge.new().SteamNetworkingConfigValue_t_SetPtr(p0, p1, p2)
        static func SteamNetworkingConfigValue_t_SetString(p0, p1, p2):
            Bridge.new().SteamNetworkingConfigValue_t_SetString(p0, p1, p2)
        static func SteamDatagramHostedAddress_Clear(p0):
            Bridge.new().SteamDatagramHostedAddress_Clear(p0)
        static func SteamDatagramHostedAddress_GetPopID(p0):
            return Bridge.new().SteamDatagramHostedAddress_GetPopID(p0)
        static func SteamDatagramHostedAddress_SetDevAddress(p0, p1, p2, p3):
            Bridge.new().SteamDatagramHostedAddress_SetDevAddress(p0, p1, p2, p3)
    class Client:
        static func CreateSteamPipe():
            return Bridge.new().ISteamClient_CreateSteamPipe()
        static func BReleaseSteamPipe(p0):
            return Bridge.new().ISteamClient_BReleaseSteamPipe(p0)
        static func ConnectToGlobalUser(p0):
            return Bridge.new().ISteamClient_ConnectToGlobalUser(p0)
        static func CreateLocalUser(p0, p1):
            return Bridge.new().ISteamClient_CreateLocalUser(p0, p1)
        static func ReleaseUser(p0, p1):
            Bridge.new().ISteamClient_ReleaseUser(p0, p1)
        static func GetISteamUser(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamUser(p0, p1, p2)
        static func GetISteamGameServer(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamGameServer(p0, p1, p2)
        static func SetLocalIPBinding(p0, p1):
            Bridge.new().ISteamClient_SetLocalIPBinding(p0, p1)
        static func GetISteamFriends(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamFriends(p0, p1, p2)
        static func GetISteamUtils(p0, p1):
            return Bridge.new().ISteamClient_GetISteamUtils(p0, p1)
        static func GetISteamMatchmaking(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamMatchmaking(p0, p1, p2)
        static func GetISteamMatchmakingServers(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamMatchmakingServers(p0, p1, p2)
        static func GetISteamGenericInterface(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamGenericInterface(p0, p1, p2)
        static func GetISteamUserStats(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamUserStats(p0, p1, p2)
        static func GetISteamGameServerStats(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamGameServerStats(p0, p1, p2)
        static func GetISteamApps(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamApps(p0, p1, p2)
        static func GetISteamNetworking(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamNetworking(p0, p1, p2)
        static func GetISteamRemoteStorage(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamRemoteStorage(p0, p1, p2)
        static func GetISteamScreenshots(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamScreenshots(p0, p1, p2)
        static func GetIPCCallCount():
            return Bridge.new().ISteamClient_GetIPCCallCount()
        static func SetWarningMessageHook(p0):
            Bridge.new().ISteamClient_SetWarningMessageHook(p0)
        static func BShutdownIfAllPipesClosed():
            return Bridge.new().ISteamClient_BShutdownIfAllPipesClosed()
        static func GetISteamHTTP(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamHTTP(p0, p1, p2)
        static func GetISteamController(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamController(p0, p1, p2)
        static func GetISteamUGC(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamUGC(p0, p1, p2)
        static func GetISteamMusic(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamMusic(p0, p1, p2)
        static func GetISteamHTMLSurface(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamHTMLSurface(p0, p1, p2)
        static func GetISteamInventory(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamInventory(p0, p1, p2)
        static func GetISteamVideo(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamVideo(p0, p1, p2)
        static func GetISteamParentalSettings(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamParentalSettings(p0, p1, p2)
        static func GetISteamInput(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamInput(p0, p1, p2)
        static func GetISteamParties(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamParties(p0, p1, p2)
        static func GetISteamRemotePlay(p0, p1, p2):
            return Bridge.new().ISteamClient_GetISteamRemotePlay(p0, p1, p2)
    class User:
        static func GetHSteamUser():
            return Bridge.new().ISteamUser_GetHSteamUser()
        static func BLoggedOn():
            return Bridge.new().ISteamUser_BLoggedOn()
        static func GetSteamID():
            return Bridge.new().ISteamUser_GetSteamID()
        static func InitiateGameConnection_DEPRECATED(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamUser_InitiateGameConnection_DEPRECATED(p0, p1, p2, p3, p4, p5)
        static func TerminateGameConnection_DEPRECATED(p0, p1):
            Bridge.new().ISteamUser_TerminateGameConnection_DEPRECATED(p0, p1)
        static func TrackAppUsageEvent(p0, p1, p2):
            Bridge.new().ISteamUser_TrackAppUsageEvent(p0, p1, p2)
        static func GetUserDataFolder(p0, p1):
            return Bridge.new().ISteamUser_GetUserDataFolder(p0, p1)
        static func StartVoiceRecording():
            Bridge.new().ISteamUser_StartVoiceRecording()
        static func StopVoiceRecording():
            Bridge.new().ISteamUser_StopVoiceRecording()
        static func GetAvailableVoice(p0, p1, p2):
            return Bridge.new().ISteamUser_GetAvailableVoice(p0, p1, p2)
        static func GetVoice(p0, p1, p2, p3, p4, p5, p6, p7, p8):
            return Bridge.new().ISteamUser_GetVoice(p0, p1, p2, p3, p4, p5, p6, p7, p8)
        static func DecompressVoice(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamUser_DecompressVoice(p0, p1, p2, p3, p4, p5)
        static func GetVoiceOptimalSampleRate():
            return Bridge.new().ISteamUser_GetVoiceOptimalSampleRate()
        static func GetAuthSessionTicket(p0, p1, p2, p3):
            return Bridge.new().ISteamUser_GetAuthSessionTicket(p0, p1, p2, p3)
        static func GetAuthTicketForWebApi(p0):
            return Bridge.new().ISteamUser_GetAuthTicketForWebApi(p0)
        static func BeginAuthSession(p0, p1, p2):
            return Bridge.new().ISteamUser_BeginAuthSession(p0, p1, p2)
        static func EndAuthSession(p0):
            Bridge.new().ISteamUser_EndAuthSession(p0)
        static func CancelAuthTicket(p0):
            Bridge.new().ISteamUser_CancelAuthTicket(p0)
        static func UserHasLicenseForApp(p0, p1):
            return Bridge.new().ISteamUser_UserHasLicenseForApp(p0, p1)
        static func BIsBehindNAT():
            return Bridge.new().ISteamUser_BIsBehindNAT()
        static func AdvertiseGame(p0, p1, p2):
            Bridge.new().ISteamUser_AdvertiseGame(p0, p1, p2)
        static func RequestEncryptedAppTicket(p0, p1):
            return Bridge.new().ISteamUser_RequestEncryptedAppTicket(p0, p1)
        static func GetEncryptedAppTicket(p0, p1, p2):
            return Bridge.new().ISteamUser_GetEncryptedAppTicket(p0, p1, p2)
        static func GetGameBadgeLevel(p0, p1):
            return Bridge.new().ISteamUser_GetGameBadgeLevel(p0, p1)
        static func GetPlayerSteamLevel():
            return Bridge.new().ISteamUser_GetPlayerSteamLevel()
        static func RequestStoreAuthURL(p0):
            return Bridge.new().ISteamUser_RequestStoreAuthURL(p0)
        static func BIsPhoneVerified():
            return Bridge.new().ISteamUser_BIsPhoneVerified()
        static func BIsTwoFactorEnabled():
            return Bridge.new().ISteamUser_BIsTwoFactorEnabled()
        static func BIsPhoneIdentifying():
            return Bridge.new().ISteamUser_BIsPhoneIdentifying()
        static func BIsPhoneRequiringVerification():
            return Bridge.new().ISteamUser_BIsPhoneRequiringVerification()
        static func GetMarketEligibility():
            return Bridge.new().ISteamUser_GetMarketEligibility()
        static func GetDurationControl():
            return Bridge.new().ISteamUser_GetDurationControl()
        static func BSetDurationControlOnlineState(p0):
            return Bridge.new().ISteamUser_BSetDurationControlOnlineState(p0)
    class Friends:
        static func GetPersonaName():
            return Bridge.new().ISteamFriends_GetPersonaName()
        static func GetPersonaState():
            return Bridge.new().ISteamFriends_GetPersonaState()
        static func GetFriendCount(p0):
            return Bridge.new().ISteamFriends_GetFriendCount(p0)
        static func GetFriendByIndex(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendByIndex(p0, p1)
        static func GetFriendRelationship(p0):
            return Bridge.new().ISteamFriends_GetFriendRelationship(p0)
        static func GetFriendPersonaState(p0):
            return Bridge.new().ISteamFriends_GetFriendPersonaState(p0)
        static func GetFriendPersonaName(p0):
            return Bridge.new().ISteamFriends_GetFriendPersonaName(p0)
        static func GetFriendGamePlayed(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendGamePlayed(p0, p1)
        static func GetFriendPersonaNameHistory(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendPersonaNameHistory(p0, p1)
        static func GetFriendSteamLevel(p0):
            return Bridge.new().ISteamFriends_GetFriendSteamLevel(p0)
        static func GetPlayerNickname(p0):
            return Bridge.new().ISteamFriends_GetPlayerNickname(p0)
        static func GetFriendsGroupCount():
            return Bridge.new().ISteamFriends_GetFriendsGroupCount()
        static func GetFriendsGroupIDByIndex(p0):
            return Bridge.new().ISteamFriends_GetFriendsGroupIDByIndex(p0)
        static func GetFriendsGroupName(p0):
            return Bridge.new().ISteamFriends_GetFriendsGroupName(p0)
        static func GetFriendsGroupMembersCount(p0):
            return Bridge.new().ISteamFriends_GetFriendsGroupMembersCount(p0)
        static func GetFriendsGroupMembersList(p0, p1, p2):
            Bridge.new().ISteamFriends_GetFriendsGroupMembersList(p0, p1, p2)
        static func HasFriend(p0, p1):
            return Bridge.new().ISteamFriends_HasFriend(p0, p1)
        static func GetClanCount():
            return Bridge.new().ISteamFriends_GetClanCount()
        static func GetClanByIndex(p0):
            return Bridge.new().ISteamFriends_GetClanByIndex(p0)
        static func GetClanName(p0):
            return Bridge.new().ISteamFriends_GetClanName(p0)
        static func GetClanTag(p0):
            return Bridge.new().ISteamFriends_GetClanTag(p0)
        static func GetClanActivityCounts(p0, p1, p2, p3):
            return Bridge.new().ISteamFriends_GetClanActivityCounts(p0, p1, p2, p3)
        static func DownloadClanActivityCounts(p0, p1):
            return Bridge.new().ISteamFriends_DownloadClanActivityCounts(p0, p1)
        static func GetFriendCountFromSource(p0):
            return Bridge.new().ISteamFriends_GetFriendCountFromSource(p0)
        static func GetFriendFromSourceByIndex(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendFromSourceByIndex(p0, p1)
        static func IsUserInSource(p0, p1):
            return Bridge.new().ISteamFriends_IsUserInSource(p0, p1)
        static func SetInGameVoiceSpeaking(p0, p1):
            Bridge.new().ISteamFriends_SetInGameVoiceSpeaking(p0, p1)
        static func ActivateGameOverlayToUser(p0, p1):
            Bridge.new().ISteamFriends_ActivateGameOverlayToUser(p0, p1)
        static func ActivateGameOverlayToWebPage(p0, p1):
            Bridge.new().ISteamFriends_ActivateGameOverlayToWebPage(p0, p1)
        static func ActivateGameOverlayToStore(p0, p1):
            Bridge.new().ISteamFriends_ActivateGameOverlayToStore(p0, p1)
        static func SetPlayedWith(p0):
            Bridge.new().ISteamFriends_SetPlayedWith(p0)
        static func ActivateGameOverlayInviteDialog(p0):
            Bridge.new().ISteamFriends_ActivateGameOverlayInviteDialog(p0)
        static func GetSmallFriendAvatar(p0):
            return Bridge.new().ISteamFriends_GetSmallFriendAvatar(p0)
        static func GetMediumFriendAvatar(p0):
            return Bridge.new().ISteamFriends_GetMediumFriendAvatar(p0)
        static func GetLargeFriendAvatar(p0):
            return Bridge.new().ISteamFriends_GetLargeFriendAvatar(p0)
        static func RequestUserInformation(p0, p1):
            return Bridge.new().ISteamFriends_RequestUserInformation(p0, p1)
        static func RequestClanOfficerList(p0):
            return Bridge.new().ISteamFriends_RequestClanOfficerList(p0)
        static func GetClanOwner(p0):
            return Bridge.new().ISteamFriends_GetClanOwner(p0)
        static func GetClanOfficerCount(p0):
            return Bridge.new().ISteamFriends_GetClanOfficerCount(p0)
        static func GetClanOfficerByIndex(p0, p1):
            return Bridge.new().ISteamFriends_GetClanOfficerByIndex(p0, p1)
        static func SetRichPresence(p0, p1):
            return Bridge.new().ISteamFriends_SetRichPresence(p0, p1)
        static func ClearRichPresence():
            Bridge.new().ISteamFriends_ClearRichPresence()
        static func GetFriendRichPresence(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendRichPresence(p0, p1)
        static func GetFriendRichPresenceKeyCount(p0):
            return Bridge.new().ISteamFriends_GetFriendRichPresenceKeyCount(p0)
        static func GetFriendRichPresenceKeyByIndex(p0, p1):
            return Bridge.new().ISteamFriends_GetFriendRichPresenceKeyByIndex(p0, p1)
        static func RequestFriendRichPresence(p0):
            Bridge.new().ISteamFriends_RequestFriendRichPresence(p0)
        static func InviteUserToGame(p0, p1):
            return Bridge.new().ISteamFriends_InviteUserToGame(p0, p1)
        static func GetCoplayFriendCount():
            return Bridge.new().ISteamFriends_GetCoplayFriendCount()
        static func GetCoplayFriend(p0):
            return Bridge.new().ISteamFriends_GetCoplayFriend(p0)
        static func GetFriendCoplayTime(p0):
            return Bridge.new().ISteamFriends_GetFriendCoplayTime(p0)
        static func GetFriendCoplayGame(p0):
            return Bridge.new().ISteamFriends_GetFriendCoplayGame(p0)
        static func JoinClanChatRoom(p0):
            return Bridge.new().ISteamFriends_JoinClanChatRoom(p0)
        static func LeaveClanChatRoom(p0):
            return Bridge.new().ISteamFriends_LeaveClanChatRoom(p0)
        static func GetClanChatMemberCount(p0):
            return Bridge.new().ISteamFriends_GetClanChatMemberCount(p0)
        static func GetChatMemberByIndex(p0, p1):
            return Bridge.new().ISteamFriends_GetChatMemberByIndex(p0, p1)
        static func SendClanChatMessage(p0, p1):
            return Bridge.new().ISteamFriends_SendClanChatMessage(p0, p1)
        static func GetClanChatMessage(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamFriends_GetClanChatMessage(p0, p1, p2, p3, p4, p5)
        static func IsClanChatAdmin(p0, p1):
            return Bridge.new().ISteamFriends_IsClanChatAdmin(p0, p1)
        static func IsClanChatWindowOpenInSteam(p0):
            return Bridge.new().ISteamFriends_IsClanChatWindowOpenInSteam(p0)
        static func OpenClanChatWindowInSteam(p0):
            return Bridge.new().ISteamFriends_OpenClanChatWindowInSteam(p0)
        static func CloseClanChatWindowInSteam(p0):
            return Bridge.new().ISteamFriends_CloseClanChatWindowInSteam(p0)
        static func SetListenForFriendsMessages(p0):
            return Bridge.new().ISteamFriends_SetListenForFriendsMessages(p0)
        static func ReplyToFriendMessage(p0, p1):
            return Bridge.new().ISteamFriends_ReplyToFriendMessage(p0, p1)
        static func GetFriendMessage(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamFriends_GetFriendMessage(p0, p1, p2, p3, p4)
        static func GetFollowerCount(p0):
            return Bridge.new().ISteamFriends_GetFollowerCount(p0)
        static func IsFollowing(p0):
            return Bridge.new().ISteamFriends_IsFollowing(p0)
        static func EnumerateFollowingList(p0):
            return Bridge.new().ISteamFriends_EnumerateFollowingList(p0)
        static func IsClanPublic(p0):
            return Bridge.new().ISteamFriends_IsClanPublic(p0)
        static func IsClanOfficialGameGroup(p0):
            return Bridge.new().ISteamFriends_IsClanOfficialGameGroup(p0)
        static func GetNumChatsWithUnreadPriorityMessages():
            return Bridge.new().ISteamFriends_GetNumChatsWithUnreadPriorityMessages()
        static func ActivateGameOverlayRemotePlayTogetherInviteDialog(p0):
            Bridge.new().ISteamFriends_ActivateGameOverlayRemotePlayTogetherInviteDialog(p0)
        static func RegisterProtocolInOverlayBrowser(p0):
            return Bridge.new().ISteamFriends_RegisterProtocolInOverlayBrowser(p0)
        static func ActivateGameOverlayInviteDialogConnectString(p0):
            Bridge.new().ISteamFriends_ActivateGameOverlayInviteDialogConnectString(p0)
        static func RequestEquippedProfileItems(p0):
            return Bridge.new().ISteamFriends_RequestEquippedProfileItems(p0)
        static func BHasEquippedProfileItem(p0, p1):
            return Bridge.new().ISteamFriends_BHasEquippedProfileItem(p0, p1)
        static func GetProfileItemPropertyString(p0, p1, p2):
            return Bridge.new().ISteamFriends_GetProfileItemPropertyString(p0, p1, p2)
        static func GetProfileItemPropertyUint(p0, p1, p2):
            return Bridge.new().ISteamFriends_GetProfileItemPropertyUint(p0, p1, p2)
    class Overlay:
        static func Open(p0):
            Bridge.new().ISteamFriends_ActivateGameOverlay(p0)
    class Utils:
        static func GetSecondsSinceAppActive():
            return Bridge.new().ISteamUtils_GetSecondsSinceAppActive()
        static func GetSecondsSinceComputerActive():
            return Bridge.new().ISteamUtils_GetSecondsSinceComputerActive()
        static func GetConnectedUniverse():
            return Bridge.new().ISteamUtils_GetConnectedUniverse()
        static func GetServerRealTime():
            return Bridge.new().ISteamUtils_GetServerRealTime()
        static func GetIPCountry():
            return Bridge.new().ISteamUtils_GetIPCountry()
        static func GetImageSize(p0, p1, p2):
            return Bridge.new().ISteamUtils_GetImageSize(p0, p1, p2)
        static func GetImageRGBA(p0, p1, p2):
            return Bridge.new().ISteamUtils_GetImageRGBA(p0, p1, p2)
        static func GetCurrentBatteryPower():
            return Bridge.new().ISteamUtils_GetCurrentBatteryPower()
        static func GetAppID():
            return Bridge.new().ISteamUtils_GetAppID()
        static func SetOverlayNotificationPosition(p0):
            Bridge.new().ISteamUtils_SetOverlayNotificationPosition(p0)
        static func IsAPICallCompleted(p0, p1):
            return Bridge.new().ISteamUtils_IsAPICallCompleted(p0, p1)
        static func GetAPICallFailureReason(p0):
            return Bridge.new().ISteamUtils_GetAPICallFailureReason(p0)
        static func GetAPICallResult(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUtils_GetAPICallResult(p0, p1, p2, p3, p4)
        static func GetIPCCallCount():
            return Bridge.new().ISteamUtils_GetIPCCallCount()
        static func SetWarningMessageHook(p0):
            Bridge.new().ISteamUtils_SetWarningMessageHook(p0)
        static func IsOverlayEnabled():
            return Bridge.new().ISteamUtils_IsOverlayEnabled()
        static func BOverlayNeedsPresent():
            return Bridge.new().ISteamUtils_BOverlayNeedsPresent()
        static func CheckFileSignature(p0):
            return Bridge.new().ISteamUtils_CheckFileSignature(p0)
        static func ShowGamepadTextInput(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUtils_ShowGamepadTextInput(p0, p1, p2, p3, p4)
        static func GetEnteredGamepadTextLength():
            return Bridge.new().ISteamUtils_GetEnteredGamepadTextLength()
        static func GetEnteredGamepadTextInput(p0, p1):
            return Bridge.new().ISteamUtils_GetEnteredGamepadTextInput(p0, p1)
        static func GetSteamUILanguage():
            return Bridge.new().ISteamUtils_GetSteamUILanguage()
        static func IsSteamRunningInVR():
            return Bridge.new().ISteamUtils_IsSteamRunningInVR()
        static func SetOverlayNotificationInset(p0, p1):
            Bridge.new().ISteamUtils_SetOverlayNotificationInset(p0, p1)
        static func IsSteamInBigPictureMode():
            return Bridge.new().ISteamUtils_IsSteamInBigPictureMode()
        static func StartVRDashboard():
            Bridge.new().ISteamUtils_StartVRDashboard()
        static func IsVRHeadsetStreamingEnabled():
            return Bridge.new().ISteamUtils_IsVRHeadsetStreamingEnabled()
        static func SetVRHeadsetStreamingEnabled(p0):
            Bridge.new().ISteamUtils_SetVRHeadsetStreamingEnabled(p0)
        static func IsSteamChinaLauncher():
            return Bridge.new().ISteamUtils_IsSteamChinaLauncher()
        static func InitFilterText(p0):
            return Bridge.new().ISteamUtils_InitFilterText(p0)
        static func FilterText(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUtils_FilterText(p0, p1, p2, p3, p4)
        static func GetIPv6ConnectivityState(p0):
            return Bridge.new().ISteamUtils_GetIPv6ConnectivityState(p0)
        static func ShowFloatingGamepadTextInput(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamUtils_ShowFloatingGamepadTextInput(p0, p1, p2, p3, p4)
        static func SetGameLauncherMode(p0):
            Bridge.new().ISteamUtils_SetGameLauncherMode(p0)
        static func DismissFloatingGamepadTextInput():
            return Bridge.new().ISteamUtils_DismissFloatingGamepadTextInput()
        static func DismissGamepadTextInput():
            return Bridge.new().ISteamUtils_DismissGamepadTextInput()
        static func IsRunningOnSteamHardware():
            return Bridge.new().ISteamUtils_IsRunningOnSteamHardware()
        static func GetSteamHardwareDefaultConfig():
            return Bridge.new().ISteamUtils_GetSteamHardwareDefaultConfig()
        static func IsRunningUnderProton():
            return Bridge.new().ISteamUtils_IsRunningUnderProton()
    class Matchmaking:
        static func GetFavoriteGameCount():
            return Bridge.new().ISteamMatchmaking_GetFavoriteGameCount()
        static func GetFavoriteGame(p0, p1, p2, p3, p4, p5, p6):
            return Bridge.new().ISteamMatchmaking_GetFavoriteGame(p0, p1, p2, p3, p4, p5, p6)
        static func AddFavoriteGame(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamMatchmaking_AddFavoriteGame(p0, p1, p2, p3, p4, p5)
        static func RemoveFavoriteGame(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamMatchmaking_RemoveFavoriteGame(p0, p1, p2, p3, p4)
        static func RequestLobbyList():
            return Bridge.new().ISteamMatchmaking_RequestLobbyList()
        static func AddRequestLobbyListStringFilter(p0, p1, p2):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListStringFilter(p0, p1, p2)
        static func AddRequestLobbyListNumericalFilter(p0, p1, p2):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListNumericalFilter(p0, p1, p2)
        static func AddRequestLobbyListNearValueFilter(p0, p1):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListNearValueFilter(p0, p1)
        static func AddRequestLobbyListFilterSlotsAvailable(p0):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListFilterSlotsAvailable(p0)
        static func AddRequestLobbyListDistanceFilter(p0):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListDistanceFilter(p0)
        static func AddRequestLobbyListResultCountFilter(p0):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListResultCountFilter(p0)
        static func AddRequestLobbyListCompatibleMembersFilter(p0):
            Bridge.new().ISteamMatchmaking_AddRequestLobbyListCompatibleMembersFilter(p0)
        static func GetLobbyByIndex(p0):
            return Bridge.new().ISteamMatchmaking_GetLobbyByIndex(p0)
        static func CreateLobby(p0, p1):
            return Bridge.new().ISteamMatchmaking_CreateLobby(p0, p1)
        static func JoinLobby(p0):
            return Bridge.new().ISteamMatchmaking_JoinLobby(p0)
        static func LeaveLobby(p0):
            Bridge.new().ISteamMatchmaking_LeaveLobby(p0)
        static func InviteUserToLobby(p0, p1):
            return Bridge.new().ISteamMatchmaking_InviteUserToLobby(p0, p1)
        static func GetNumLobbyMembers(p0):
            return Bridge.new().ISteamMatchmaking_GetNumLobbyMembers(p0)
        static func GetLobbyMemberByIndex(p0, p1):
            return Bridge.new().ISteamMatchmaking_GetLobbyMemberByIndex(p0, p1)
        static func GetLobbyData(p0, p1):
            return Bridge.new().ISteamMatchmaking_GetLobbyData(p0, p1)
        static func SetLobbyData(p0, p1, p2):
            return Bridge.new().ISteamMatchmaking_SetLobbyData(p0, p1, p2)
        static func GetLobbyDataCount(p0):
            return Bridge.new().ISteamMatchmaking_GetLobbyDataCount(p0)
        static func GetLobbyDataByIndex(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamMatchmaking_GetLobbyDataByIndex(p0, p1, p2, p3, p4, p5)
        static func DeleteLobbyData(p0, p1):
            return Bridge.new().ISteamMatchmaking_DeleteLobbyData(p0, p1)
        static func GetLobbyMemberData(p0, p1, p2):
            return Bridge.new().ISteamMatchmaking_GetLobbyMemberData(p0, p1, p2)
        static func SetLobbyMemberData(p0, p1, p2):
            Bridge.new().ISteamMatchmaking_SetLobbyMemberData(p0, p1, p2)
        static func SendLobbyChatMsg(p0, p1, p2):
            return Bridge.new().ISteamMatchmaking_SendLobbyChatMsg(p0, p1, p2)
        static func GetLobbyChatEntry(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamMatchmaking_GetLobbyChatEntry(p0, p1, p2, p3, p4, p5)
        static func RequestLobbyData(p0):
            return Bridge.new().ISteamMatchmaking_RequestLobbyData(p0)
        static func SetLobbyGameServer(p0, p1, p2, p3):
            Bridge.new().ISteamMatchmaking_SetLobbyGameServer(p0, p1, p2, p3)
        static func GetLobbyGameServer(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmaking_GetLobbyGameServer(p0, p1, p2, p3)
        static func SetLobbyMemberLimit(p0, p1):
            return Bridge.new().ISteamMatchmaking_SetLobbyMemberLimit(p0, p1)
        static func GetLobbyMemberLimit(p0):
            return Bridge.new().ISteamMatchmaking_GetLobbyMemberLimit(p0)
        static func SetLobbyType(p0, p1):
            return Bridge.new().ISteamMatchmaking_SetLobbyType(p0, p1)
        static func SetLobbyJoinable(p0, p1):
            return Bridge.new().ISteamMatchmaking_SetLobbyJoinable(p0, p1)
        static func GetLobbyOwner(p0):
            return Bridge.new().ISteamMatchmaking_GetLobbyOwner(p0)
        static func SetLobbyOwner(p0, p1):
            return Bridge.new().ISteamMatchmaking_SetLobbyOwner(p0, p1)
        static func SetLinkedLobby(p0, p1):
            return Bridge.new().ISteamMatchmaking_SetLinkedLobby(p0, p1)
    class MatchmakingServerListResponse:
        static func ServerResponded(p0, p1, p2):
            Bridge.new().ISteamMatchmakingServerListResponse_ServerResponded(p0, p1, p2)
        static func ServerFailedToRespond(p0, p1, p2):
            Bridge.new().ISteamMatchmakingServerListResponse_ServerFailedToRespond(p0, p1, p2)
        static func RefreshComplete(p0, p1, p2):
            Bridge.new().ISteamMatchmakingServerListResponse_RefreshComplete(p0, p1, p2)
    class MatchmakingPingResponse:
        static func ServerResponded(p0, p1):
            Bridge.new().ISteamMatchmakingPingResponse_ServerResponded(p0, p1)
        static func ServerFailedToRespond(p0):
            Bridge.new().ISteamMatchmakingPingResponse_ServerFailedToRespond(p0)
    class MatchmakingPlayersResponse:
        static func AddPlayerToList(p0, p1, p2, p3):
            Bridge.new().ISteamMatchmakingPlayersResponse_AddPlayerToList(p0, p1, p2, p3)
        static func PlayersFailedToRespond(p0):
            Bridge.new().ISteamMatchmakingPlayersResponse_PlayersFailedToRespond(p0)
        static func PlayersRefreshComplete(p0):
            Bridge.new().ISteamMatchmakingPlayersResponse_PlayersRefreshComplete(p0)
    class MatchmakingRulesResponse:
        static func RulesResponded(p0, p1, p2):
            Bridge.new().ISteamMatchmakingRulesResponse_RulesResponded(p0, p1, p2)
        static func RulesFailedToRespond(p0):
            Bridge.new().ISteamMatchmakingRulesResponse_RulesFailedToRespond(p0)
        static func RulesRefreshComplete(p0):
            Bridge.new().ISteamMatchmakingRulesResponse_RulesRefreshComplete(p0)
    class MatchmakingServerFriendsResponse:
        static func AddFriendToList(p0, p1, p2, p3):
            Bridge.new().ISteamMatchmakingServerFriendsResponse_AddFriendToList(p0, p1, p2, p3)
        static func FriendsFailedToRespond(p0):
            Bridge.new().ISteamMatchmakingServerFriendsResponse_FriendsFailedToRespond(p0)
        static func FriendsRefreshComplete(p0):
            Bridge.new().ISteamMatchmakingServerFriendsResponse_FriendsRefreshComplete(p0)
    class MatchmakingServers:
        static func RequestInternetServerList(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmakingServers_RequestInternetServerList(p0, p1, p2, p3)
        static func RequestLANServerList(p0, p1):
            return Bridge.new().ISteamMatchmakingServers_RequestLANServerList(p0, p1)
        static func RequestFriendsServerList(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmakingServers_RequestFriendsServerList(p0, p1, p2, p3)
        static func RequestFavoritesServerList(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmakingServers_RequestFavoritesServerList(p0, p1, p2, p3)
        static func RequestHistoryServerList(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmakingServers_RequestHistoryServerList(p0, p1, p2, p3)
        static func RequestSpectatorServerList(p0, p1, p2, p3):
            return Bridge.new().ISteamMatchmakingServers_RequestSpectatorServerList(p0, p1, p2, p3)
        static func ReleaseRequest(p0):
            Bridge.new().ISteamMatchmakingServers_ReleaseRequest(p0)
        static func GetServerDetails(p0, p1):
            return Bridge.new().ISteamMatchmakingServers_GetServerDetails(p0, p1)
        static func CancelQuery(p0):
            Bridge.new().ISteamMatchmakingServers_CancelQuery(p0)
        static func RefreshQuery(p0):
            Bridge.new().ISteamMatchmakingServers_RefreshQuery(p0)
        static func IsRefreshing(p0):
            return Bridge.new().ISteamMatchmakingServers_IsRefreshing(p0)
        static func GetServerCount(p0):
            return Bridge.new().ISteamMatchmakingServers_GetServerCount(p0)
        static func RefreshServer(p0, p1):
            Bridge.new().ISteamMatchmakingServers_RefreshServer(p0, p1)
        static func PingServer(p0, p1, p2):
            return Bridge.new().ISteamMatchmakingServers_PingServer(p0, p1, p2)
        static func PlayerDetails(p0, p1, p2):
            return Bridge.new().ISteamMatchmakingServers_PlayerDetails(p0, p1, p2)
        static func ServerRules(p0, p1, p2):
            return Bridge.new().ISteamMatchmakingServers_ServerRules(p0, p1, p2)
        static func ServerFriends(p0, p1, p2):
            return Bridge.new().ISteamMatchmakingServers_ServerFriends(p0, p1, p2)
        static func CancelServerQuery(p0):
            Bridge.new().ISteamMatchmakingServers_CancelServerQuery(p0)
    class Parties:
        static func GetNumActiveBeacons():
            return Bridge.new().ISteamParties_GetNumActiveBeacons()
        static func GetBeaconByIndex(p0):
            return Bridge.new().ISteamParties_GetBeaconByIndex(p0)
        static func GetBeaconDetails(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamParties_GetBeaconDetails(p0, p1, p2, p3, p4)
        static func JoinParty(p0):
            return Bridge.new().ISteamParties_JoinParty(p0)
        static func GetNumAvailableBeaconLocations(p0):
            return Bridge.new().ISteamParties_GetNumAvailableBeaconLocations(p0)
        static func GetAvailableBeaconLocations(p0, p1):
            return Bridge.new().ISteamParties_GetAvailableBeaconLocations(p0, p1)
        static func CreateBeacon(p0, p1, p2, p3):
            return Bridge.new().ISteamParties_CreateBeacon(p0, p1, p2, p3)
        static func OnReservationCompleted(p0, p1):
            Bridge.new().ISteamParties_OnReservationCompleted(p0, p1)
        static func CancelReservation(p0, p1):
            Bridge.new().ISteamParties_CancelReservation(p0, p1)
        static func ChangeNumOpenSlots(p0, p1):
            return Bridge.new().ISteamParties_ChangeNumOpenSlots(p0, p1)
        static func DestroyBeacon(p0):
            return Bridge.new().ISteamParties_DestroyBeacon(p0)
        static func GetBeaconLocationData(p0, p1, p2, p3):
            return Bridge.new().ISteamParties_GetBeaconLocationData(p0, p1, p2, p3)
    class Networking:
        static func SendP2PPacket(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworking_SendP2PPacket(p0, p1, p2, p3, p4)
        static func IsP2PPacketAvailable(p0, p1):
            return Bridge.new().ISteamNetworking_IsP2PPacketAvailable(p0, p1)
        static func ReadP2PPacket(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworking_ReadP2PPacket(p0, p1, p2, p3, p4)
        static func AcceptP2PSessionWithUser(p0):
            return Bridge.new().ISteamNetworking_AcceptP2PSessionWithUser(p0)
        static func CloseP2PSessionWithUser(p0):
            return Bridge.new().ISteamNetworking_CloseP2PSessionWithUser(p0)
        static func CloseP2PChannelWithUser(p0, p1):
            return Bridge.new().ISteamNetworking_CloseP2PChannelWithUser(p0, p1)
        static func GetP2PSessionState(p0, p1):
            return Bridge.new().ISteamNetworking_GetP2PSessionState(p0, p1)
        static func AllowP2PPacketRelay(p0):
            return Bridge.new().ISteamNetworking_AllowP2PPacketRelay(p0)
        static func CreateListenSocket(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworking_CreateListenSocket(p0, p1, p2, p3)
        static func CreateP2PConnectionSocket(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworking_CreateP2PConnectionSocket(p0, p1, p2, p3)
        static func CreateConnectionSocket(p0, p1, p2):
            return Bridge.new().ISteamNetworking_CreateConnectionSocket(p0, p1, p2)
        static func DestroySocket(p0, p1):
            return Bridge.new().ISteamNetworking_DestroySocket(p0, p1)
        static func DestroyListenSocket(p0, p1):
            return Bridge.new().ISteamNetworking_DestroyListenSocket(p0, p1)
        static func SendDataOnSocket(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworking_SendDataOnSocket(p0, p1, p2, p3)
        static func IsDataAvailableOnSocket(p0, p1):
            return Bridge.new().ISteamNetworking_IsDataAvailableOnSocket(p0, p1)
        static func RetrieveDataFromSocket(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworking_RetrieveDataFromSocket(p0, p1, p2, p3)
        static func IsDataAvailable(p0, p1, p2):
            return Bridge.new().ISteamNetworking_IsDataAvailable(p0, p1, p2)
        static func RetrieveData(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworking_RetrieveData(p0, p1, p2, p3, p4)
        static func GetSocketInfo(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworking_GetSocketInfo(p0, p1, p2, p3, p4)
        static func GetListenSocketInfo(p0, p1, p2):
            return Bridge.new().ISteamNetworking_GetListenSocketInfo(p0, p1, p2)
        static func GetSocketConnectionType(p0):
            return Bridge.new().ISteamNetworking_GetSocketConnectionType(p0)
        static func GetMaxPacketSize(p0):
            return Bridge.new().ISteamNetworking_GetMaxPacketSize(p0)
    class Screenshots:
        static func WriteScreenshot(p0, p1, p2, p3):
            return Bridge.new().ISteamScreenshots_WriteScreenshot(p0, p1, p2, p3)
        static func AddScreenshotToLibrary(p0, p1, p2, p3):
            return Bridge.new().ISteamScreenshots_AddScreenshotToLibrary(p0, p1, p2, p3)
        static func TriggerScreenshot():
            Bridge.new().ISteamScreenshots_TriggerScreenshot()
        static func HookScreenshots(p0):
            Bridge.new().ISteamScreenshots_HookScreenshots(p0)
        static func SetLocation(p0, p1):
            return Bridge.new().ISteamScreenshots_SetLocation(p0, p1)
        static func TagUser(p0, p1):
            return Bridge.new().ISteamScreenshots_TagUser(p0, p1)
        static func TagPublishedFile(p0, p1):
            return Bridge.new().ISteamScreenshots_TagPublishedFile(p0, p1)
        static func IsScreenshotsHooked():
            return Bridge.new().ISteamScreenshots_IsScreenshotsHooked()
        static func AddVRScreenshotToLibrary(p0, p1, p2):
            return Bridge.new().ISteamScreenshots_AddVRScreenshotToLibrary(p0, p1, p2)
    class Music:
        static func BIsEnabled():
            return Bridge.new().ISteamMusic_BIsEnabled()
        static func BIsPlaying():
            return Bridge.new().ISteamMusic_BIsPlaying()
        static func GetPlaybackStatus():
            return Bridge.new().ISteamMusic_GetPlaybackStatus()
        static func Play():
            Bridge.new().ISteamMusic_Play()
        static func Pause():
            Bridge.new().ISteamMusic_Pause()
        static func PlayPrevious():
            Bridge.new().ISteamMusic_PlayPrevious()
        static func PlayNext():
            Bridge.new().ISteamMusic_PlayNext()
        static func SetVolume(p0):
            Bridge.new().ISteamMusic_SetVolume(p0)
        static func GetVolume():
            return Bridge.new().ISteamMusic_GetVolume()
    class HTTP:
        static func CreateHTTPRequest(p0, p1):
            return Bridge.new().ISteamHTTP_CreateHTTPRequest(p0, p1)
        static func SetHTTPRequestContextValue(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestContextValue(p0, p1)
        static func SetHTTPRequestNetworkActivityTimeout(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestNetworkActivityTimeout(p0, p1)
        static func SetHTTPRequestHeaderValue(p0, p1, p2):
            return Bridge.new().ISteamHTTP_SetHTTPRequestHeaderValue(p0, p1, p2)
        static func SetHTTPRequestGetOrPostParameter(p0, p1, p2):
            return Bridge.new().ISteamHTTP_SetHTTPRequestGetOrPostParameter(p0, p1, p2)
        static func SendHTTPRequest(p0, p1):
            return Bridge.new().ISteamHTTP_SendHTTPRequest(p0, p1)
        static func SendHTTPRequestAndStreamResponse(p0, p1):
            return Bridge.new().ISteamHTTP_SendHTTPRequestAndStreamResponse(p0, p1)
        static func DeferHTTPRequest(p0):
            return Bridge.new().ISteamHTTP_DeferHTTPRequest(p0)
        static func PrioritizeHTTPRequest(p0):
            return Bridge.new().ISteamHTTP_PrioritizeHTTPRequest(p0)
        static func GetHTTPResponseHeaderSize(p0, p1, p2):
            return Bridge.new().ISteamHTTP_GetHTTPResponseHeaderSize(p0, p1, p2)
        static func GetHTTPResponseHeaderValue(p0, p1, p2, p3):
            return Bridge.new().ISteamHTTP_GetHTTPResponseHeaderValue(p0, p1, p2, p3)
        static func GetHTTPResponseBodySize(p0, p1):
            return Bridge.new().ISteamHTTP_GetHTTPResponseBodySize(p0, p1)
        static func GetHTTPResponseBodyData(p0, p1, p2):
            return Bridge.new().ISteamHTTP_GetHTTPResponseBodyData(p0, p1, p2)
        static func GetHTTPStreamingResponseBodyData(p0, p1, p2, p3):
            return Bridge.new().ISteamHTTP_GetHTTPStreamingResponseBodyData(p0, p1, p2, p3)
        static func ReleaseHTTPRequest(p0):
            return Bridge.new().ISteamHTTP_ReleaseHTTPRequest(p0)
        static func GetHTTPDownloadProgressPct(p0, p1):
            return Bridge.new().ISteamHTTP_GetHTTPDownloadProgressPct(p0, p1)
        static func SetHTTPRequestRawPostBody(p0, p1, p2, p3):
            return Bridge.new().ISteamHTTP_SetHTTPRequestRawPostBody(p0, p1, p2, p3)
        static func CreateCookieContainer(p0):
            return Bridge.new().ISteamHTTP_CreateCookieContainer(p0)
        static func ReleaseCookieContainer(p0):
            return Bridge.new().ISteamHTTP_ReleaseCookieContainer(p0)
        static func SetCookie(p0, p1, p2, p3):
            return Bridge.new().ISteamHTTP_SetCookie(p0, p1, p2, p3)
        static func SetHTTPRequestCookieContainer(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestCookieContainer(p0, p1)
        static func SetHTTPRequestUserAgentInfo(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestUserAgentInfo(p0, p1)
        static func SetHTTPRequestRequiresVerifiedCertificate(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestRequiresVerifiedCertificate(p0, p1)
        static func SetHTTPRequestAbsoluteTimeoutMS(p0, p1):
            return Bridge.new().ISteamHTTP_SetHTTPRequestAbsoluteTimeoutMS(p0, p1)
        static func GetHTTPRequestWasTimedOut(p0, p1):
            return Bridge.new().ISteamHTTP_GetHTTPRequestWasTimedOut(p0, p1)
    class SteamInput:
        static func Init(p0):
            return Bridge.new().ISteamInput_Init(p0)
        static func Shutdown():
            return Bridge.new().ISteamInput_Shutdown()
        static func SetInputActionManifestFilePath(p0):
            return Bridge.new().ISteamInput_SetInputActionManifestFilePath(p0)
        static func RunFrame(p0):
            Bridge.new().ISteamInput_RunFrame(p0)
        static func BWaitForData(p0, p1):
            return Bridge.new().ISteamInput_BWaitForData(p0, p1)
        static func BNewDataAvailable():
            return Bridge.new().ISteamInput_BNewDataAvailable()
        static func GetConnectedControllers(p0):
            return Bridge.new().ISteamInput_GetConnectedControllers(p0)
        static func EnableDeviceCallbacks():
            Bridge.new().ISteamInput_EnableDeviceCallbacks()
        static func EnableActionEventCallbacks(p0):
            Bridge.new().ISteamInput_EnableActionEventCallbacks(p0)
        static func GetActionSetHandle(p0):
            return Bridge.new().ISteamInput_GetActionSetHandle(p0)
        static func ActivateActionSet(p0, p1):
            Bridge.new().ISteamInput_ActivateActionSet(p0, p1)
        static func GetCurrentActionSet(p0):
            return Bridge.new().ISteamInput_GetCurrentActionSet(p0)
        static func ActivateActionSetLayer(p0, p1):
            Bridge.new().ISteamInput_ActivateActionSetLayer(p0, p1)
        static func DeactivateActionSetLayer(p0, p1):
            Bridge.new().ISteamInput_DeactivateActionSetLayer(p0, p1)
        static func DeactivateAllActionSetLayers(p0):
            Bridge.new().ISteamInput_DeactivateAllActionSetLayers(p0)
        static func GetActiveActionSetLayers(p0, p1):
            return Bridge.new().ISteamInput_GetActiveActionSetLayers(p0, p1)
        static func GetDigitalActionHandle(p0):
            return Bridge.new().ISteamInput_GetDigitalActionHandle(p0)
        static func GetDigitalActionData(p0, p1, p2):
            Bridge.new().ISteamInput_GetDigitalActionData(p0, p1, p2)
        static func GetDigitalActionOrigins(p0, p1, p2, p3):
            return Bridge.new().ISteamInput_GetDigitalActionOrigins(p0, p1, p2, p3)
        static func GetStringForDigitalActionName(p0):
            return Bridge.new().ISteamInput_GetStringForDigitalActionName(p0)
        static func GetAnalogActionHandle(p0):
            return Bridge.new().ISteamInput_GetAnalogActionHandle(p0)
        static func GetAnalogActionData(p0, p1, p2):
            Bridge.new().ISteamInput_GetAnalogActionData(p0, p1, p2)
        static func GetAnalogActionOrigins(p0, p1, p2, p3):
            return Bridge.new().ISteamInput_GetAnalogActionOrigins(p0, p1, p2, p3)
        static func GetGlyphPNGForActionOrigin(p0, p1, p2):
            return Bridge.new().ISteamInput_GetGlyphPNGForActionOrigin(p0, p1, p2)
        static func GetGlyphSVGForActionOrigin(p0, p1):
            return Bridge.new().ISteamInput_GetGlyphSVGForActionOrigin(p0, p1)
        static func GetGlyphForActionOrigin_Legacy(p0):
            return Bridge.new().ISteamInput_GetGlyphForActionOrigin_Legacy(p0)
        static func GetStringForActionOrigin(p0):
            return Bridge.new().ISteamInput_GetStringForActionOrigin(p0)
        static func GetStringForAnalogActionName(p0):
            return Bridge.new().ISteamInput_GetStringForAnalogActionName(p0)
        static func StopAnalogActionMomentum(p0, p1):
            Bridge.new().ISteamInput_StopAnalogActionMomentum(p0, p1)
        static func GetMotionData(p0, p1):
            Bridge.new().ISteamInput_GetMotionData(p0, p1)
        static func TriggerVibration(p0, p1, p2):
            Bridge.new().ISteamInput_TriggerVibration(p0, p1, p2)
        static func TriggerVibrationExtended(p0, p1, p2, p3, p4):
            Bridge.new().ISteamInput_TriggerVibrationExtended(p0, p1, p2, p3, p4)
        static func TriggerSimpleHapticEvent(p0, p1, p2, p3, p4, p5):
            Bridge.new().ISteamInput_TriggerSimpleHapticEvent(p0, p1, p2, p3, p4, p5)
        static func SetLEDColor(p0, p1, p2, p3, p4):
            Bridge.new().ISteamInput_SetLEDColor(p0, p1, p2, p3, p4)
        static func Legacy_TriggerHapticPulse(p0, p1, p2):
            Bridge.new().ISteamInput_Legacy_TriggerHapticPulse(p0, p1, p2)
        static func Legacy_TriggerRepeatedHapticPulse(p0, p1, p2, p3, p4, p5):
            Bridge.new().ISteamInput_Legacy_TriggerRepeatedHapticPulse(p0, p1, p2, p3, p4, p5)
        static func ShowBindingPanel(p0):
            return Bridge.new().ISteamInput_ShowBindingPanel(p0)
        static func GetInputTypeForHandle(p0):
            return Bridge.new().ISteamInput_GetInputTypeForHandle(p0)
        static func GetControllerForGamepadIndex(p0):
            return Bridge.new().ISteamInput_GetControllerForGamepadIndex(p0)
        static func GetGamepadIndexForController(p0):
            return Bridge.new().ISteamInput_GetGamepadIndexForController(p0)
        static func GetStringForXboxOrigin(p0):
            return Bridge.new().ISteamInput_GetStringForXboxOrigin(p0)
        static func GetGlyphForXboxOrigin(p0):
            return Bridge.new().ISteamInput_GetGlyphForXboxOrigin(p0)
        static func GetActionOriginFromXboxOrigin(p0, p1):
            return Bridge.new().ISteamInput_GetActionOriginFromXboxOrigin(p0, p1)
        static func TranslateActionOrigin(p0, p1):
            return Bridge.new().ISteamInput_TranslateActionOrigin(p0, p1)
        static func GetDeviceBindingRevision(p0, p1, p2):
            return Bridge.new().ISteamInput_GetDeviceBindingRevision(p0, p1, p2)
        static func GetRemotePlaySessionID(p0):
            return Bridge.new().ISteamInput_GetRemotePlaySessionID(p0)
        static func GetSessionInputConfigurationSettings():
            return Bridge.new().ISteamInput_GetSessionInputConfigurationSettings()
        static func SetDualSenseTriggerEffect(p0, p1):
            Bridge.new().ISteamInput_SetDualSenseTriggerEffect(p0, p1)
    class Controller:
        static func Init():
            return Bridge.new().ISteamController_Init()
        static func Shutdown():
            return Bridge.new().ISteamController_Shutdown()
        static func RunFrame():
            Bridge.new().ISteamController_RunFrame()
        static func GetConnectedControllers(p0):
            return Bridge.new().ISteamController_GetConnectedControllers(p0)
        static func GetActionSetHandle(p0):
            return Bridge.new().ISteamController_GetActionSetHandle(p0)
        static func ActivateActionSet(p0, p1):
            Bridge.new().ISteamController_ActivateActionSet(p0, p1)
        static func GetCurrentActionSet(p0):
            return Bridge.new().ISteamController_GetCurrentActionSet(p0)
        static func ActivateActionSetLayer(p0, p1):
            Bridge.new().ISteamController_ActivateActionSetLayer(p0, p1)
        static func DeactivateActionSetLayer(p0, p1):
            Bridge.new().ISteamController_DeactivateActionSetLayer(p0, p1)
        static func DeactivateAllActionSetLayers(p0):
            Bridge.new().ISteamController_DeactivateAllActionSetLayers(p0)
        static func GetActiveActionSetLayers(p0, p1):
            return Bridge.new().ISteamController_GetActiveActionSetLayers(p0, p1)
        static func GetDigitalActionHandle(p0):
            return Bridge.new().ISteamController_GetDigitalActionHandle(p0)
        static func GetDigitalActionData(p0, p1, p2):
            Bridge.new().ISteamController_GetDigitalActionData(p0, p1, p2)
        static func GetDigitalActionOrigins(p0, p1, p2, p3):
            return Bridge.new().ISteamController_GetDigitalActionOrigins(p0, p1, p2, p3)
        static func GetAnalogActionHandle(p0):
            return Bridge.new().ISteamController_GetAnalogActionHandle(p0)
        static func GetAnalogActionData(p0, p1, p2):
            Bridge.new().ISteamController_GetAnalogActionData(p0, p1, p2)
        static func GetAnalogActionOrigins(p0, p1, p2, p3):
            return Bridge.new().ISteamController_GetAnalogActionOrigins(p0, p1, p2, p3)
        static func GetGlyphForActionOrigin(p0):
            return Bridge.new().ISteamController_GetGlyphForActionOrigin(p0)
        static func GetStringForActionOrigin(p0):
            return Bridge.new().ISteamController_GetStringForActionOrigin(p0)
        static func StopAnalogActionMomentum(p0, p1):
            Bridge.new().ISteamController_StopAnalogActionMomentum(p0, p1)
        static func GetMotionData(p0, p1):
            Bridge.new().ISteamController_GetMotionData(p0, p1)
        static func TriggerHapticPulse(p0, p1, p2):
            Bridge.new().ISteamController_TriggerHapticPulse(p0, p1, p2)
        static func TriggerRepeatedHapticPulse(p0, p1, p2, p3, p4, p5):
            Bridge.new().ISteamController_TriggerRepeatedHapticPulse(p0, p1, p2, p3, p4, p5)
        static func TriggerVibration(p0, p1, p2):
            Bridge.new().ISteamController_TriggerVibration(p0, p1, p2)
        static func SetLEDColor(p0, p1, p2, p3, p4):
            Bridge.new().ISteamController_SetLEDColor(p0, p1, p2, p3, p4)
        static func ShowBindingPanel(p0):
            return Bridge.new().ISteamController_ShowBindingPanel(p0)
        static func GetInputTypeForHandle(p0):
            return Bridge.new().ISteamController_GetInputTypeForHandle(p0)
        static func GetControllerForGamepadIndex(p0):
            return Bridge.new().ISteamController_GetControllerForGamepadIndex(p0)
        static func GetGamepadIndexForController(p0):
            return Bridge.new().ISteamController_GetGamepadIndexForController(p0)
        static func GetStringForXboxOrigin(p0):
            return Bridge.new().ISteamController_GetStringForXboxOrigin(p0)
        static func GetGlyphForXboxOrigin(p0):
            return Bridge.new().ISteamController_GetGlyphForXboxOrigin(p0)
        static func GetActionOriginFromXboxOrigin(p0, p1):
            return Bridge.new().ISteamController_GetActionOriginFromXboxOrigin(p0, p1)
        static func TranslateActionOrigin(p0, p1):
            return Bridge.new().ISteamController_TranslateActionOrigin(p0, p1)
        static func GetControllerBindingRevision(p0, p1, p2):
            return Bridge.new().ISteamController_GetControllerBindingRevision(p0, p1, p2)
    class HTMLSurface:
        static func Init():
            return Bridge.new().ISteamHTMLSurface_Init()
        static func Shutdown():
            return Bridge.new().ISteamHTMLSurface_Shutdown()
        static func CreateBrowser(p0, p1):
            return Bridge.new().ISteamHTMLSurface_CreateBrowser(p0, p1)
        static func RemoveBrowser(p0):
            Bridge.new().ISteamHTMLSurface_RemoveBrowser(p0)
        static func LoadURL(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_LoadURL(p0, p1, p2)
        static func SetSize(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_SetSize(p0, p1, p2)
        static func StopLoad(p0):
            Bridge.new().ISteamHTMLSurface_StopLoad(p0)
        static func Reload(p0):
            Bridge.new().ISteamHTMLSurface_Reload(p0)
        static func GoBack(p0):
            Bridge.new().ISteamHTMLSurface_GoBack(p0)
        static func GoForward(p0):
            Bridge.new().ISteamHTMLSurface_GoForward(p0)
        static func AddHeader(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_AddHeader(p0, p1, p2)
        static func ExecuteJavascript(p0, p1):
            Bridge.new().ISteamHTMLSurface_ExecuteJavascript(p0, p1)
        static func MouseUp(p0, p1):
            Bridge.new().ISteamHTMLSurface_MouseUp(p0, p1)
        static func MouseDown(p0, p1):
            Bridge.new().ISteamHTMLSurface_MouseDown(p0, p1)
        static func MouseDoubleClick(p0, p1):
            Bridge.new().ISteamHTMLSurface_MouseDoubleClick(p0, p1)
        static func MouseMove(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_MouseMove(p0, p1, p2)
        static func MouseWheel(p0, p1):
            Bridge.new().ISteamHTMLSurface_MouseWheel(p0, p1)
        static func KeyDown(p0, p1, p2, p3):
            Bridge.new().ISteamHTMLSurface_KeyDown(p0, p1, p2, p3)
        static func KeyUp(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_KeyUp(p0, p1, p2)
        static func KeyChar(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_KeyChar(p0, p1, p2)
        static func SetHorizontalScroll(p0, p1):
            Bridge.new().ISteamHTMLSurface_SetHorizontalScroll(p0, p1)
        static func SetVerticalScroll(p0, p1):
            Bridge.new().ISteamHTMLSurface_SetVerticalScroll(p0, p1)
        static func SetKeyFocus(p0, p1):
            Bridge.new().ISteamHTMLSurface_SetKeyFocus(p0, p1)
        static func ViewSource(p0):
            Bridge.new().ISteamHTMLSurface_ViewSource(p0)
        static func CopyToClipboard(p0):
            Bridge.new().ISteamHTMLSurface_CopyToClipboard(p0)
        static func PasteFromClipboard(p0):
            Bridge.new().ISteamHTMLSurface_PasteFromClipboard(p0)
        static func Find(p0, p1, p2, p3):
            Bridge.new().ISteamHTMLSurface_Find(p0, p1, p2, p3)
        static func StopFind(p0):
            Bridge.new().ISteamHTMLSurface_StopFind(p0)
        static func GetLinkAtPosition(p0, p1, p2):
            Bridge.new().ISteamHTMLSurface_GetLinkAtPosition(p0, p1, p2)
        static func SetCookie(p0, p1, p2, p3, p4, p5, p6):
            Bridge.new().ISteamHTMLSurface_SetCookie(p0, p1, p2, p3, p4, p5, p6)
        static func SetPageScaleFactor(p0, p1, p2, p3):
            Bridge.new().ISteamHTMLSurface_SetPageScaleFactor(p0, p1, p2, p3)
        static func SetBackgroundMode(p0, p1):
            Bridge.new().ISteamHTMLSurface_SetBackgroundMode(p0, p1)
        static func SetDPIScalingFactor(p0, p1):
            Bridge.new().ISteamHTMLSurface_SetDPIScalingFactor(p0, p1)
        static func OpenDeveloperTools(p0):
            Bridge.new().ISteamHTMLSurface_OpenDeveloperTools(p0)
        static func AllowStartRequest(p0, p1):
            Bridge.new().ISteamHTMLSurface_AllowStartRequest(p0, p1)
        static func JSDialogResponse(p0, p1):
            Bridge.new().ISteamHTMLSurface_JSDialogResponse(p0, p1)
        static func FileLoadDialogResponse(p0, p1):
            Bridge.new().ISteamHTMLSurface_FileLoadDialogResponse(p0, p1)
    class Inventory:
        static func GetResultStatus(p0):
            return Bridge.new().ISteamInventory_GetResultStatus(p0)
        static func GetResultItems(p0, p1, p2):
            return Bridge.new().ISteamInventory_GetResultItems(p0, p1, p2)
        static func GetResultItemProperty(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamInventory_GetResultItemProperty(p0, p1, p2, p3, p4)
        static func GetResultTimestamp(p0):
            return Bridge.new().ISteamInventory_GetResultTimestamp(p0)
        static func CheckResultSteamID(p0, p1):
            return Bridge.new().ISteamInventory_CheckResultSteamID(p0, p1)
        static func DestroyResult(p0):
            Bridge.new().ISteamInventory_DestroyResult(p0)
        static func GetAllItems(p0):
            return Bridge.new().ISteamInventory_GetAllItems(p0)
        static func GetItemsByID(p0, p1, p2):
            return Bridge.new().ISteamInventory_GetItemsByID(p0, p1, p2)
        static func SerializeResult(p0, p1, p2):
            return Bridge.new().ISteamInventory_SerializeResult(p0, p1, p2)
        static func DeserializeResult(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_DeserializeResult(p0, p1, p2, p3)
        static func GenerateItems(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_GenerateItems(p0, p1, p2, p3)
        static func GrantPromoItems(p0):
            return Bridge.new().ISteamInventory_GrantPromoItems(p0)
        static func AddPromoItem(p0, p1):
            return Bridge.new().ISteamInventory_AddPromoItem(p0, p1)
        static func AddPromoItems(p0, p1, p2):
            return Bridge.new().ISteamInventory_AddPromoItems(p0, p1, p2)
        static func ConsumeItem(p0, p1, p2):
            return Bridge.new().ISteamInventory_ConsumeItem(p0, p1, p2)
        static func ExchangeItems(p0, p1, p2, p3, p4, p5, p6):
            return Bridge.new().ISteamInventory_ExchangeItems(p0, p1, p2, p3, p4, p5, p6)
        static func TransferItemQuantity(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_TransferItemQuantity(p0, p1, p2, p3)
        static func SendItemDropHeartbeat():
            Bridge.new().ISteamInventory_SendItemDropHeartbeat()
        static func TriggerItemDrop(p0, p1):
            return Bridge.new().ISteamInventory_TriggerItemDrop(p0, p1)
        static func TradeItems(p0, p1, p2, p3, p4, p5, p6, p7):
            return Bridge.new().ISteamInventory_TradeItems(p0, p1, p2, p3, p4, p5, p6, p7)
        static func LoadItemDefinitions():
            return Bridge.new().ISteamInventory_LoadItemDefinitions()
        static func GetItemDefinitionIDs(p0, p1):
            return Bridge.new().ISteamInventory_GetItemDefinitionIDs(p0, p1)
        static func GetItemDefinitionProperty(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_GetItemDefinitionProperty(p0, p1, p2, p3)
        static func RequestEligiblePromoItemDefinitionsIDs(p0):
            return Bridge.new().ISteamInventory_RequestEligiblePromoItemDefinitionsIDs(p0)
        static func GetEligiblePromoItemDefinitionIDs(p0, p1, p2):
            return Bridge.new().ISteamInventory_GetEligiblePromoItemDefinitionIDs(p0, p1, p2)
        static func StartPurchase(p0, p1, p2):
            return Bridge.new().ISteamInventory_StartPurchase(p0, p1, p2)
        static func RequestPrices():
            return Bridge.new().ISteamInventory_RequestPrices()
        static func GetNumItemsWithPrices():
            return Bridge.new().ISteamInventory_GetNumItemsWithPrices()
        static func GetItemsWithPrices(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_GetItemsWithPrices(p0, p1, p2, p3)
        static func GetItemPrice(p0, p1, p2):
            return Bridge.new().ISteamInventory_GetItemPrice(p0, p1, p2)
        static func StartUpdateProperties():
            return Bridge.new().ISteamInventory_StartUpdateProperties()
        static func RemoveProperty(p0, p1, p2):
            return Bridge.new().ISteamInventory_RemoveProperty(p0, p1, p2)
        static func SetPropertyString(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_SetPropertyString(p0, p1, p2, p3)
        static func SetPropertyBool(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_SetPropertyBool(p0, p1, p2, p3)
        static func SetPropertyInt64(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_SetPropertyInt64(p0, p1, p2, p3)
        static func SetPropertyFloat(p0, p1, p2, p3):
            return Bridge.new().ISteamInventory_SetPropertyFloat(p0, p1, p2, p3)
        static func SubmitUpdateProperties(p0, p1):
            return Bridge.new().ISteamInventory_SubmitUpdateProperties(p0, p1)
        static func InspectItem(p0, p1):
            return Bridge.new().ISteamInventory_InspectItem(p0, p1)
    class Timeline:
        static func SetTimelineTooltip(p0, p1):
            Bridge.new().ISteamTimeline_SetTimelineTooltip(p0, p1)
        static func ClearTimelineTooltip(p0):
            Bridge.new().ISteamTimeline_ClearTimelineTooltip(p0)
        static func SetTimelineGameMode(p0):
            Bridge.new().ISteamTimeline_SetTimelineGameMode(p0)
        static func AddInstantaneousTimelineEvent(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamTimeline_AddInstantaneousTimelineEvent(p0, p1, p2, p3, p4, p5)
        static func AddRangeTimelineEvent(p0, p1, p2, p3, p4, p5, p6):
            return Bridge.new().ISteamTimeline_AddRangeTimelineEvent(p0, p1, p2, p3, p4, p5, p6)
        static func StartRangeTimelineEvent(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamTimeline_StartRangeTimelineEvent(p0, p1, p2, p3, p4, p5)
        static func UpdateRangeTimelineEvent(p0, p1, p2, p3, p4, p5):
            Bridge.new().ISteamTimeline_UpdateRangeTimelineEvent(p0, p1, p2, p3, p4, p5)
        static func EndRangeTimelineEvent(p0, p1):
            Bridge.new().ISteamTimeline_EndRangeTimelineEvent(p0, p1)
        static func RemoveTimelineEvent(p0):
            Bridge.new().ISteamTimeline_RemoveTimelineEvent(p0)
        static func DoesEventRecordingExist(p0):
            return Bridge.new().ISteamTimeline_DoesEventRecordingExist(p0)
        static func StartGamePhase():
            Bridge.new().ISteamTimeline_StartGamePhase()
        static func EndGamePhase():
            Bridge.new().ISteamTimeline_EndGamePhase()
        static func SetGamePhaseID(p0):
            Bridge.new().ISteamTimeline_SetGamePhaseID(p0)
        static func DoesGamePhaseRecordingExist(p0):
            return Bridge.new().ISteamTimeline_DoesGamePhaseRecordingExist(p0)
        static func AddGamePhaseTag(p0, p1, p2, p3):
            Bridge.new().ISteamTimeline_AddGamePhaseTag(p0, p1, p2, p3)
        static func SetGamePhaseAttribute(p0, p1, p2):
            Bridge.new().ISteamTimeline_SetGamePhaseAttribute(p0, p1, p2)
        static func OpenOverlayToGamePhase(p0):
            Bridge.new().ISteamTimeline_OpenOverlayToGamePhase(p0)
        static func OpenOverlayToTimelineEvent(p0):
            Bridge.new().ISteamTimeline_OpenOverlayToTimelineEvent(p0)
    class Video:
        static func GetVideoURL(p0):
            Bridge.new().ISteamVideo_GetVideoURL(p0)
        static func IsBroadcasting(p0):
            return Bridge.new().ISteamVideo_IsBroadcasting(p0)
        static func GetOPFSettings(p0):
            Bridge.new().ISteamVideo_GetOPFSettings(p0)
        static func GetOPFStringForApp(p0, p1, p2):
            return Bridge.new().ISteamVideo_GetOPFStringForApp(p0, p1, p2)
    class ParentalSettings:
        static func BIsParentalLockEnabled():
            return Bridge.new().ISteamParentalSettings_BIsParentalLockEnabled()
        static func BIsParentalLockLocked():
            return Bridge.new().ISteamParentalSettings_BIsParentalLockLocked()
        static func BIsAppBlocked(p0):
            return Bridge.new().ISteamParentalSettings_BIsAppBlocked(p0)
        static func BIsAppInBlockList(p0):
            return Bridge.new().ISteamParentalSettings_BIsAppInBlockList(p0)
        static func BIsFeatureBlocked(p0):
            return Bridge.new().ISteamParentalSettings_BIsFeatureBlocked(p0)
        static func BIsFeatureInBlockList(p0):
            return Bridge.new().ISteamParentalSettings_BIsFeatureInBlockList(p0)
    class RemotePlay:
        static func GetSessionCount():
            return Bridge.new().ISteamRemotePlay_GetSessionCount()
        static func GetSessionID(p0):
            return Bridge.new().ISteamRemotePlay_GetSessionID(p0)
        static func BSessionRemotePlayTogether(p0):
            return Bridge.new().ISteamRemotePlay_BSessionRemotePlayTogether(p0)
        static func GetSessionSteamID(p0):
            return Bridge.new().ISteamRemotePlay_GetSessionSteamID(p0)
        static func GetSessionGuestID(p0):
            return Bridge.new().ISteamRemotePlay_GetSessionGuestID(p0)
        static func GetSmallSessionAvatar(p0):
            return Bridge.new().ISteamRemotePlay_GetSmallSessionAvatar(p0)
        static func GetMediumSessionAvatar(p0):
            return Bridge.new().ISteamRemotePlay_GetMediumSessionAvatar(p0)
        static func GetLargeSessionAvatar(p0):
            return Bridge.new().ISteamRemotePlay_GetLargeSessionAvatar(p0)
        static func GetSessionClientName(p0):
            return Bridge.new().ISteamRemotePlay_GetSessionClientName(p0)
        static func GetSessionClientFormFactor(p0):
            return Bridge.new().ISteamRemotePlay_GetSessionClientFormFactor(p0)
        static func BGetSessionClientResolution(p0, p1, p2):
            return Bridge.new().ISteamRemotePlay_BGetSessionClientResolution(p0, p1, p2)
        static func ShowRemotePlayTogetherUI():
            return Bridge.new().ISteamRemotePlay_ShowRemotePlayTogetherUI()
        static func BSendRemotePlayTogetherInvite(p0):
            return Bridge.new().ISteamRemotePlay_BSendRemotePlayTogetherInvite(p0)
        static func BEnableRemotePlayTogetherDirectInput():
            return Bridge.new().ISteamRemotePlay_BEnableRemotePlayTogetherDirectInput()
        static func DisableRemotePlayTogetherDirectInput():
            Bridge.new().ISteamRemotePlay_DisableRemotePlayTogetherDirectInput()
        static func GetInput(p0, p1):
            return Bridge.new().ISteamRemotePlay_GetInput(p0, p1)
        static func SetMouseVisibility(p0, p1):
            Bridge.new().ISteamRemotePlay_SetMouseVisibility(p0, p1)
        static func SetMousePosition(p0, p1, p2):
            Bridge.new().ISteamRemotePlay_SetMousePosition(p0, p1, p2)
        static func CreateMouseCursor(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamRemotePlay_CreateMouseCursor(p0, p1, p2, p3, p4, p5)
        static func SetMouseCursor(p0, p1):
            Bridge.new().ISteamRemotePlay_SetMouseCursor(p0, p1)
    class NetworkingMessages:
        static func SendMessageToUser(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingMessages_SendMessageToUser(p0, p1, p2, p3, p4)
        static func ReceiveMessagesOnChannel(p0, p1, p2):
            return Bridge.new().ISteamNetworkingMessages_ReceiveMessagesOnChannel(p0, p1, p2)
        static func AcceptSessionWithUser(p0):
            return Bridge.new().ISteamNetworkingMessages_AcceptSessionWithUser(p0)
        static func CloseSessionWithUser(p0):
            return Bridge.new().ISteamNetworkingMessages_CloseSessionWithUser(p0)
        static func CloseChannelWithUser(p0, p1):
            return Bridge.new().ISteamNetworkingMessages_CloseChannelWithUser(p0, p1)
        static func GetSessionConnectionInfo(p0, p1, p2):
            return Bridge.new().ISteamNetworkingMessages_GetSessionConnectionInfo(p0, p1, p2)
    class NetworkingSockets:
        static func CreateListenSocketIP(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_CreateListenSocketIP(p0, p1, p2)
        static func ConnectByIPAddress(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_ConnectByIPAddress(p0, p1, p2)
        static func CreateListenSocketP2P(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_CreateListenSocketP2P(p0, p1, p2)
        static func ConnectP2P(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworkingSockets_ConnectP2P(p0, p1, p2, p3)
        static func AcceptConnection(p0):
            return Bridge.new().ISteamNetworkingSockets_AcceptConnection(p0)
        static func CloseConnection(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworkingSockets_CloseConnection(p0, p1, p2, p3)
        static func CloseListenSocket(p0):
            return Bridge.new().ISteamNetworkingSockets_CloseListenSocket(p0)
        static func SetConnectionUserData(p0, p1):
            return Bridge.new().ISteamNetworkingSockets_SetConnectionUserData(p0, p1)
        static func GetConnectionUserData(p0):
            return Bridge.new().ISteamNetworkingSockets_GetConnectionUserData(p0)
        static func SetConnectionName(p0, p1):
            Bridge.new().ISteamNetworkingSockets_SetConnectionName(p0, p1)
        static func GetConnectionName(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_GetConnectionName(p0, p1, p2)
        static func SendMessageToConnection(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingSockets_SendMessageToConnection(p0, p1, p2, p3, p4)
        static func SendMessages(p0, p1, p2, p3):
            Bridge.new().ISteamNetworkingSockets_SendMessages(p0, p1, p2, p3)
        static func FlushMessagesOnConnection(p0):
            return Bridge.new().ISteamNetworkingSockets_FlushMessagesOnConnection(p0)
        static func ReceiveMessagesOnConnection(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_ReceiveMessagesOnConnection(p0, p1, p2)
        static func GetConnectionInfo(p0, p1):
            return Bridge.new().ISteamNetworkingSockets_GetConnectionInfo(p0, p1)
        static func GetConnectionRealTimeStatus(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworkingSockets_GetConnectionRealTimeStatus(p0, p1, p2, p3)
        static func GetDetailedConnectionStatus(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_GetDetailedConnectionStatus(p0, p1, p2)
        static func GetListenSocketAddress(p0, p1):
            return Bridge.new().ISteamNetworkingSockets_GetListenSocketAddress(p0, p1)
        static func CreateSocketPair(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingSockets_CreateSocketPair(p0, p1, p2, p3, p4)
        static func ConfigureConnectionLanes(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworkingSockets_ConfigureConnectionLanes(p0, p1, p2, p3)
        static func GetIdentity(p0):
            return Bridge.new().ISteamNetworkingSockets_GetIdentity(p0)
        static func InitAuthentication():
            return Bridge.new().ISteamNetworkingSockets_InitAuthentication()
        static func GetAuthenticationStatus(p0):
            return Bridge.new().ISteamNetworkingSockets_GetAuthenticationStatus(p0)
        static func CreatePollGroup():
            return Bridge.new().ISteamNetworkingSockets_CreatePollGroup()
        static func DestroyPollGroup(p0):
            return Bridge.new().ISteamNetworkingSockets_DestroyPollGroup(p0)
        static func SetConnectionPollGroup(p0, p1):
            return Bridge.new().ISteamNetworkingSockets_SetConnectionPollGroup(p0, p1)
        static func ReceiveMessagesOnPollGroup(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_ReceiveMessagesOnPollGroup(p0, p1, p2)
        static func ReceivedRelayAuthTicket(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_ReceivedRelayAuthTicket(p0, p1, p2)
        static func FindRelayAuthTicketForServer(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_FindRelayAuthTicketForServer(p0, p1, p2)
        static func ConnectToHostedDedicatedServer(p0, p1, p2, p3):
            return Bridge.new().ISteamNetworkingSockets_ConnectToHostedDedicatedServer(p0, p1, p2, p3)
        static func GetHostedDedicatedServerPort():
            return Bridge.new().ISteamNetworkingSockets_GetHostedDedicatedServerPort()
        static func GetHostedDedicatedServerPOPID():
            return Bridge.new().ISteamNetworkingSockets_GetHostedDedicatedServerPOPID()
        static func GetHostedDedicatedServerAddress(p0):
            return Bridge.new().ISteamNetworkingSockets_GetHostedDedicatedServerAddress(p0)
        static func CreateHostedDedicatedServerListenSocket(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_CreateHostedDedicatedServerListenSocket(p0, p1, p2)
        static func GetGameCoordinatorServerLogin(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_GetGameCoordinatorServerLogin(p0, p1, p2)
        static func ConnectP2PCustomSignaling(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingSockets_ConnectP2PCustomSignaling(p0, p1, p2, p3, p4)
        static func ReceivedP2PCustomSignal(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_ReceivedP2PCustomSignal(p0, p1, p2)
        static func GetCertificateRequest(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_GetCertificateRequest(p0, p1, p2)
        static func SetCertificate(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_SetCertificate(p0, p1, p2)
        static func ResetIdentity(p0):
            Bridge.new().ISteamNetworkingSockets_ResetIdentity(p0)
        static func RunCallbacks():
            Bridge.new().ISteamNetworkingSockets_RunCallbacks()
        static func BeginAsyncRequestFakeIP(p0):
            return Bridge.new().ISteamNetworkingSockets_BeginAsyncRequestFakeIP(p0)
        static func GetFakeIP(p0, p1):
            Bridge.new().ISteamNetworkingSockets_GetFakeIP(p0, p1)
        static func CreateListenSocketP2PFakeIP(p0, p1, p2):
            return Bridge.new().ISteamNetworkingSockets_CreateListenSocketP2PFakeIP(p0, p1, p2)
        static func GetRemoteFakeIPForConnection(p0, p1):
            return Bridge.new().ISteamNetworkingSockets_GetRemoteFakeIPForConnection(p0, p1)
        static func CreateFakeUDPPort(p0):
            return Bridge.new().ISteamNetworkingSockets_CreateFakeUDPPort(p0)
    class NetworkingUtils:
        static func AllocateMessage(p0):
            return Bridge.new().ISteamNetworkingUtils_AllocateMessage(p0)
        static func InitRelayNetworkAccess():
            Bridge.new().ISteamNetworkingUtils_InitRelayNetworkAccess()
        static func GetRelayNetworkStatus(p0):
            return Bridge.new().ISteamNetworkingUtils_GetRelayNetworkStatus(p0)
        static func GetLocalPingLocation(p0):
            return Bridge.new().ISteamNetworkingUtils_GetLocalPingLocation(p0)
        static func EstimatePingTimeBetweenTwoLocations(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_EstimatePingTimeBetweenTwoLocations(p0, p1)
        static func EstimatePingTimeFromLocalHost(p0):
            return Bridge.new().ISteamNetworkingUtils_EstimatePingTimeFromLocalHost(p0)
        static func ConvertPingLocationToString(p0, p1, p2):
            Bridge.new().ISteamNetworkingUtils_ConvertPingLocationToString(p0, p1, p2)
        static func ParsePingLocationString(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_ParsePingLocationString(p0, p1)
        static func CheckPingDataUpToDate(p0):
            return Bridge.new().ISteamNetworkingUtils_CheckPingDataUpToDate(p0)
        static func GetPingToDataCenter(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_GetPingToDataCenter(p0, p1)
        static func GetDirectPingToPOP(p0):
            return Bridge.new().ISteamNetworkingUtils_GetDirectPingToPOP(p0)
        static func GetPOPCount():
            return Bridge.new().ISteamNetworkingUtils_GetPOPCount()
        static func GetPOPList(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_GetPOPList(p0, p1)
        static func GetLocalTimestamp():
            return Bridge.new().ISteamNetworkingUtils_GetLocalTimestamp()
        static func SetDebugOutputFunction(p0, p1):
            Bridge.new().ISteamNetworkingUtils_SetDebugOutputFunction(p0, p1)
        static func IsFakeIPv4(p0):
            return Bridge.new().ISteamNetworkingUtils_IsFakeIPv4(p0)
        static func GetIPv4FakeIPType(p0):
            return Bridge.new().ISteamNetworkingUtils_GetIPv4FakeIPType(p0)
        static func GetRealIdentityForFakeIP(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_GetRealIdentityForFakeIP(p0, p1)
        static func SetGlobalConfigValueInt32(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalConfigValueInt32(p0, p1)
        static func SetGlobalConfigValueFloat(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalConfigValueFloat(p0, p1)
        static func SetGlobalConfigValueString(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalConfigValueString(p0, p1)
        static func SetGlobalConfigValuePtr(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalConfigValuePtr(p0, p1)
        static func SetConnectionConfigValueInt32(p0, p1, p2):
            return Bridge.new().ISteamNetworkingUtils_SetConnectionConfigValueInt32(p0, p1, p2)
        static func SetConnectionConfigValueFloat(p0, p1, p2):
            return Bridge.new().ISteamNetworkingUtils_SetConnectionConfigValueFloat(p0, p1, p2)
        static func SetConnectionConfigValueString(p0, p1, p2):
            return Bridge.new().ISteamNetworkingUtils_SetConnectionConfigValueString(p0, p1, p2)
        static func SetGlobalCallback_SteamNetConnectionStatusChanged(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_SteamNetConnectionStatusChanged(p0)
        static func SetGlobalCallback_SteamNetAuthenticationStatusChanged(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_SteamNetAuthenticationStatusChanged(p0)
        static func SetGlobalCallback_SteamRelayNetworkStatusChanged(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_SteamRelayNetworkStatusChanged(p0)
        static func SetGlobalCallback_FakeIPResult(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_FakeIPResult(p0)
        static func SetGlobalCallback_MessagesSessionRequest(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionRequest(p0)
        static func SetGlobalCallback_MessagesSessionFailed(p0):
            return Bridge.new().ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionFailed(p0)
        static func SetConfigValue(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingUtils_SetConfigValue(p0, p1, p2, p3, p4)
        static func SetConfigValueStruct(p0, p1, p2):
            return Bridge.new().ISteamNetworkingUtils_SetConfigValueStruct(p0, p1, p2)
        static func GetConfigValue(p0, p1, p2, p3, p4, p5):
            return Bridge.new().ISteamNetworkingUtils_GetConfigValue(p0, p1, p2, p3, p4, p5)
        static func GetConfigValueInfo(p0, p1, p2):
            return Bridge.new().ISteamNetworkingUtils_GetConfigValueInfo(p0, p1, p2)
        static func IterateGenericEditableConfigValues(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_IterateGenericEditableConfigValues(p0, p1)
        static func SteamNetworkingIPAddr_ToString(p0, p1, p2, p3):
            Bridge.new().ISteamNetworkingUtils_SteamNetworkingIPAddr_ToString(p0, p1, p2, p3)
        static func SteamNetworkingIPAddr_ParseString(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SteamNetworkingIPAddr_ParseString(p0, p1)
        static func SteamNetworkingIPAddr_GetFakeIPType(p0):
            return Bridge.new().ISteamNetworkingUtils_SteamNetworkingIPAddr_GetFakeIPType(p0)
        static func SteamNetworkingIdentity_ToString(p0, p1, p2):
            Bridge.new().ISteamNetworkingUtils_SteamNetworkingIdentity_ToString(p0, p1, p2)
        static func SteamNetworkingIdentity_ParseString(p0, p1):
            return Bridge.new().ISteamNetworkingUtils_SteamNetworkingIdentity_ParseString(p0, p1)
    class GameServer:
        static func SetProduct(p0):
            Bridge.new().ISteamGameServer_SetProduct(p0)
        static func SetGameDescription(p0):
            Bridge.new().ISteamGameServer_SetGameDescription(p0)
        static func SetModDir(p0):
            Bridge.new().ISteamGameServer_SetModDir(p0)
        static func SetDedicatedServer(p0):
            Bridge.new().ISteamGameServer_SetDedicatedServer(p0)
        static func LogOn(p0):
            Bridge.new().ISteamGameServer_LogOn(p0)
        static func LogOnAnonymous():
            Bridge.new().ISteamGameServer_LogOnAnonymous()
        static func LogOff():
            Bridge.new().ISteamGameServer_LogOff()
        static func BLoggedOn():
            return Bridge.new().ISteamGameServer_BLoggedOn()
        static func BSecure():
            return Bridge.new().ISteamGameServer_BSecure()
        static func GetSteamID():
            return Bridge.new().ISteamGameServer_GetSteamID()
        static func WasRestartRequested():
            return Bridge.new().ISteamGameServer_WasRestartRequested()
        static func SetMaxPlayerCount(p0):
            Bridge.new().ISteamGameServer_SetMaxPlayerCount(p0)
        static func SetBotPlayerCount(p0):
            Bridge.new().ISteamGameServer_SetBotPlayerCount(p0)
        static func SetServerName(p0):
            Bridge.new().ISteamGameServer_SetServerName(p0)
        static func SetMapName(p0):
            Bridge.new().ISteamGameServer_SetMapName(p0)
        static func SetPasswordProtected(p0):
            Bridge.new().ISteamGameServer_SetPasswordProtected(p0)
        static func SetSpectatorPort(p0):
            Bridge.new().ISteamGameServer_SetSpectatorPort(p0)
        static func SetSpectatorServerName(p0):
            Bridge.new().ISteamGameServer_SetSpectatorServerName(p0)
        static func ClearAllKeyValues():
            Bridge.new().ISteamGameServer_ClearAllKeyValues()
        static func SetKeyValue(p0, p1):
            Bridge.new().ISteamGameServer_SetKeyValue(p0, p1)
        static func SetGameTags(p0):
            Bridge.new().ISteamGameServer_SetGameTags(p0)
        static func SetGameData(p0):
            Bridge.new().ISteamGameServer_SetGameData(p0)
        static func SetRegion(p0):
            Bridge.new().ISteamGameServer_SetRegion(p0)
        static func SetAdvertiseServerActive(p0):
            Bridge.new().ISteamGameServer_SetAdvertiseServerActive(p0)
        static func GetAuthSessionTicket(p0, p1, p2, p3):
            return Bridge.new().ISteamGameServer_GetAuthSessionTicket(p0, p1, p2, p3)
        static func BeginAuthSession(p0, p1, p2):
            return Bridge.new().ISteamGameServer_BeginAuthSession(p0, p1, p2)
        static func EndAuthSession(p0):
            Bridge.new().ISteamGameServer_EndAuthSession(p0)
        static func CancelAuthTicket(p0):
            Bridge.new().ISteamGameServer_CancelAuthTicket(p0)
        static func UserHasLicenseForApp(p0, p1):
            return Bridge.new().ISteamGameServer_UserHasLicenseForApp(p0, p1)
        static func RequestUserGroupStatus(p0, p1):
            return Bridge.new().ISteamGameServer_RequestUserGroupStatus(p0, p1)
        static func GetGameplayStats():
            Bridge.new().ISteamGameServer_GetGameplayStats()
        static func GetServerReputation():
            return Bridge.new().ISteamGameServer_GetServerReputation()
        static func GetPublicIP(p0):
            Bridge.new().ISteamGameServer_GetPublicIP(p0)
        static func HandleIncomingPacket(p0, p1, p2, p3):
            return Bridge.new().ISteamGameServer_HandleIncomingPacket(p0, p1, p2, p3)
        static func GetNextOutgoingPacket(p0, p1, p2, p3):
            return Bridge.new().ISteamGameServer_GetNextOutgoingPacket(p0, p1, p2, p3)
        static func AssociateWithClan(p0):
            return Bridge.new().ISteamGameServer_AssociateWithClan(p0)
        static func ComputeNewPlayerCompatibility(p0):
            return Bridge.new().ISteamGameServer_ComputeNewPlayerCompatibility(p0)
        static func SendUserConnectAndAuthenticate_DEPRECATED(p0, p1, p2, p3):
            return Bridge.new().ISteamGameServer_SendUserConnectAndAuthenticate_DEPRECATED(p0, p1, p2, p3)
        static func CreateUnauthenticatedUserConnection():
            return Bridge.new().ISteamGameServer_CreateUnauthenticatedUserConnection()
        static func SendUserDisconnect_DEPRECATED(p0):
            Bridge.new().ISteamGameServer_SendUserDisconnect_DEPRECATED(p0)
        static func BUpdateUserData(p0, p1, p2):
            return Bridge.new().ISteamGameServer_BUpdateUserData(p0, p1, p2)
    class GameServerStats:
        static func RequestUserStats(p0):
            return Bridge.new().ISteamGameServerStats_RequestUserStats(p0)
        static func GetUserStatInt32(p0, p1, p2):
            return Bridge.new().ISteamGameServerStats_GetUserStatInt32(p0, p1, p2)
        static func GetUserStatFloat(p0, p1, p2):
            return Bridge.new().ISteamGameServerStats_GetUserStatFloat(p0, p1, p2)
        static func GetUserAchievement(p0, p1, p2):
            return Bridge.new().ISteamGameServerStats_GetUserAchievement(p0, p1, p2)
        static func SetUserStatInt32(p0, p1, p2):
            return Bridge.new().ISteamGameServerStats_SetUserStatInt32(p0, p1, p2)
        static func SetUserStatFloat(p0, p1, p2):
            return Bridge.new().ISteamGameServerStats_SetUserStatFloat(p0, p1, p2)
        static func UpdateUserAvgRateStat(p0, p1, p2, p3):
            return Bridge.new().ISteamGameServerStats_UpdateUserAvgRateStat(p0, p1, p2, p3)
        static func SetUserAchievement(p0, p1):
            return Bridge.new().ISteamGameServerStats_SetUserAchievement(p0, p1)
        static func ClearUserAchievement(p0, p1):
            return Bridge.new().ISteamGameServerStats_ClearUserAchievement(p0, p1)
        static func StoreUserStats(p0):
            return Bridge.new().ISteamGameServerStats_StoreUserStats(p0)
    class NetworkingFakeUDPPort:
        static func DestroyFakeUDPPort(p0):
            Bridge.new().ISteamNetworkingFakeUDPPort_DestroyFakeUDPPort(p0)
        static func SendMessageToFakeIP(p0, p1, p2, p3, p4):
            return Bridge.new().ISteamNetworkingFakeUDPPort_SendMessageToFakeIP(p0, p1, p2, p3, p4)
        static func ReceiveMessages(p0, p1, p2):
            return Bridge.new().ISteamNetworkingFakeUDPPort_ReceiveMessages(p0, p1, p2)
        static func ScheduleCleanup(p0, p1):
            Bridge.new().ISteamNetworkingFakeUDPPort_ScheduleCleanup(p0, p1)
class Web:
    class Authentication:
        static func BeginAuthSessionViaCredentials(fields = {}):
            return Bridge.new().Request("POST IAuthenticationService/BeginAuthSessionViaCredentials/v1", fields)
        static func BeginAuthSessionViaQR(fields = {}):
            return Bridge.new().Request("POST IAuthenticationService/BeginAuthSessionViaQR/v1", fields)
        static func GetAuthSessionInfo(fields = {}):
            return Bridge.new().Request("POST IAuthenticationService/GetAuthSessionInfo/v1", fields)
        static func GetAuthSessionRiskInfo(fields = {}):
            return Bridge.new().Request("POST IAuthenticationService/GetAuthSessionRiskInfo/v1", fields)
        static func GetPasswordRSAPublicKey(fields = {}):
            return Bridge.new().Request("GET IAuthenticationService/GetPasswordRSAPublicKey/v1", fields)
        static func NotifyRiskQuizResults(fields = {}):
            return Bridge.new().Request("POST IAuthenticationService/NotifyRiskQuizResults/v1", fields)
        static func PollAuthSessionStatus(fields = {}):
            return Bridge.new().Request("POST IAuthenticationService/PollAuthSessionStatus/v1", fields)
        static func UpdateAuthSessionWithMobileConfirmation(fields = {}):
            return Bridge.new().Request("POST IAuthenticationService/UpdateAuthSessionWithMobileConfirmation/v1", fields)
        static func UpdateAuthSessionWithSteamGuardCode(fields = {}):
            return Bridge.new().Request("POST IAuthenticationService/UpdateAuthSessionWithSteamGuardCode/v1", fields)
    class Broadcast:
        static func PostGameDataFrame(fields = {}):
            return Bridge.new().Request("POST IBroadcastService/PostGameDataFrame/v1", fields)
        static func PostGameDataFrameRTMP(fields = {}):
            return Bridge.new().Request("POST IBroadcastService/PostGameDataFrameRTMP/v1", fields)
    class CheatReporting:
        static func EndSecureMultiplayerSession(fields = {}):
            return Bridge.new().Request("POST ICheatReportingService/EndSecureMultiplayerSession/v1", fields)
        static func GetCheatingReports(fields = {}):
            return Bridge.new().Request("GET ICheatReportingService/GetCheatingReports/v1", fields)
        static func RemovePlayerGameBan(fields = {}):
            return Bridge.new().Request("POST ICheatReportingService/RemovePlayerGameBan/v1", fields)
        static func ReportPlayerCheating(fields = {}):
            return Bridge.new().Request("POST ICheatReportingService/ReportPlayerCheating/v1", fields)
        static func RequestPlayerGameBan(fields = {}):
            return Bridge.new().Request("POST ICheatReportingService/RequestPlayerGameBan/v1", fields)
        static func RequestVacStatusForUser(fields = {}):
            return Bridge.new().Request("POST ICheatReportingService/RequestVacStatusForUser/v1", fields)
        static func StartSecureMultiplayerSession(fields = {}):
            return Bridge.new().Request("POST ICheatReportingService/StartSecureMultiplayerSession/v1", fields)
    class ClientStats_1046930:
        static func ReportEvent(fields = {}):
            return Bridge.new().Request("POST IClientStats_1046930/ReportEvent/v1", fields)
    class ContentServerDirectory:
        static func GetCDNForVideo(fields = {}):
            return Bridge.new().Request("GET IContentServerDirectoryService/GetCDNForVideo/v1", fields)
        static func GetClientUpdateHosts(fields = {}):
            return Bridge.new().Request("GET IContentServerDirectoryService/GetClientUpdateHosts/v1", fields)
        static func GetDepotPatchInfo(fields = {}):
            return Bridge.new().Request("GET IContentServerDirectoryService/GetDepotPatchInfo/v1", fields)
        static func GetServersForSteamPipe(fields = {}):
            return Bridge.new().Request("GET IContentServerDirectoryService/GetServersForSteamPipe/v1", fields)
        static func PickSingleContentServer(fields = {}):
            return Bridge.new().Request("GET IContentServerDirectoryService/PickSingleContentServer/v1", fields)
    class EconMarket:
        static func CancelAppListingsForUser(fields = {}):
            return Bridge.new().Request("POST IEconMarketService/CancelAppListingsForUser/v1", fields)
        static func GetAssetID(fields = {}):
            return Bridge.new().Request("GET IEconMarketService/GetAssetID/v1", fields)
        static func GetMarketEligibility(fields = {}):
            return Bridge.new().Request("GET IEconMarketService/GetMarketEligibility/v1", fields)
        static func GetPopular(fields = {}):
            return Bridge.new().Request("GET IEconMarketService/GetPopular/v1", fields)
    class Econ:
        static func FlushAssetAppearanceCache(fields = {}):
            return Bridge.new().Request("POST IEconService/FlushAssetAppearanceCache/v1", fields)
        static func FlushContextCache(fields = {}):
            return Bridge.new().Request("POST IEconService/FlushContextCache/v1", fields)
        static func FlushInventoryCache(fields = {}):
            return Bridge.new().Request("POST IEconService/FlushInventoryCache/v1", fields)
        static func GetTradeHistory(fields = {}):
            return Bridge.new().Request("GET IEconService/GetTradeHistory/v1", fields)
        static func GetTradeOffer(fields = {}):
            return Bridge.new().Request("GET IEconService/GetTradeOffer/v1", fields)
        static func GetTradeOffers(fields = {}):
            return Bridge.new().Request("GET IEconService/GetTradeOffers/v1", fields)
        static func GetTradeOffersSummary(fields = {}):
            return Bridge.new().Request("GET IEconService/GetTradeOffersSummary/v1", fields)
    class GCVersion_1046930:
        static func GetClientVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_1046930/GetClientVersion/v1", fields)
        static func GetServerVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_1046930/GetServerVersion/v1", fields)
    class GCVersion_1269260:
        static func GetClientVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_1269260/GetClientVersion/v1", fields)
        static func GetServerVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_1269260/GetServerVersion/v1", fields)
    class GCVersion_1422450:
        static func GetClientVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_1422450/GetClientVersion/v1", fields)
        static func GetServerVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_1422450/GetServerVersion/v1", fields)
    class GCVersion_440:
        static func GetClientVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_440/GetClientVersion/v1", fields)
        static func GetServerVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_440/GetServerVersion/v1", fields)
    class GCVersion_570:
        static func GetClientVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_570/GetClientVersion/v1", fields)
        static func GetServerVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_570/GetServerVersion/v1", fields)
    class GCVersion_583950:
        static func GetClientVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_583950/GetClientVersion/v1", fields)
        static func GetServerVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_583950/GetServerVersion/v1", fields)
    class GCVersion_730:
        static func GetServerVersion(fields = {}):
            return Bridge.new().Request("GET IGCVersion_730/GetServerVersion/v1", fields)
    class GameInventory:
        static func GetHistoryCommandDetails(fields = {}):
            return Bridge.new().Request("GET IGameInventory/GetHistoryCommandDetails/v1", fields)
        static func GetUserHistory(fields = {}):
            return Bridge.new().Request("GET IGameInventory/GetUserHistory/v1", fields)
        static func HistoryExecuteCommands(fields = {}):
            return Bridge.new().Request("POST IGameInventory/HistoryExecuteCommands/v1", fields)
        static func SupportGetAssetHistory(fields = {}):
            return Bridge.new().Request("GET IGameInventory/SupportGetAssetHistory/v1", fields)
        static func UpdateItemDefs(fields = {}):
            return Bridge.new().Request("POST IGameInventory/UpdateItemDefs/v1", fields)
    class GameNotifications:
        static func CreateSession(fields = {}):
            return Bridge.new().Request("POST IGameNotificationsService/CreateSession/v1", fields)
        static func DeleteSession(fields = {}):
            return Bridge.new().Request("POST IGameNotificationsService/DeleteSession/v1", fields)
        static func DeleteSessionBatch(fields = {}):
            return Bridge.new().Request("POST IGameNotificationsService/DeleteSessionBatch/v1", fields)
        static func EnumerateSessionsForApp(fields = {}):
            return Bridge.new().Request("GET IGameNotificationsService/EnumerateSessionsForApp/v1", fields)
        static func GetSessionDetailsForApp(fields = {}):
            return Bridge.new().Request("GET IGameNotificationsService/GetSessionDetailsForApp/v1", fields)
        static func RequestNotifications(fields = {}):
            return Bridge.new().Request("POST IGameNotificationsService/RequestNotifications/v1", fields)
        static func UpdateSession(fields = {}):
            return Bridge.new().Request("POST IGameNotificationsService/UpdateSession/v1", fields)
        static func UserCreateSession(fields = {}):
            return Bridge.new().Request("POST IGameNotificationsService/UserCreateSession/v1", fields)
        static func UserDeleteSession(fields = {}):
            return Bridge.new().Request("POST IGameNotificationsService/UserDeleteSession/v1", fields)
        static func UserUpdateSession(fields = {}):
            return Bridge.new().Request("POST IGameNotificationsService/UserUpdateSession/v1", fields)
    class GameServers:
        static func CreateAccount(fields = {}):
            return Bridge.new().Request("POST IGameServersService/CreateAccount/v1", fields)
        static func DeleteAccount(fields = {}):
            return Bridge.new().Request("POST IGameServersService/DeleteAccount/v1", fields)
        static func GetAccountList(fields = {}):
            return Bridge.new().Request("GET IGameServersService/GetAccountList/v1", fields)
        static func GetAccountPublicInfo(fields = {}):
            return Bridge.new().Request("GET IGameServersService/GetAccountPublicInfo/v1", fields)
        static func GetServerIPsBySteamID(fields = {}):
            return Bridge.new().Request("GET IGameServersService/GetServerIPsBySteamID/v1", fields)
        static func GetServerSteamIDsByIP(fields = {}):
            return Bridge.new().Request("GET IGameServersService/GetServerSteamIDsByIP/v1", fields)
        static func QueryLoginToken(fields = {}):
            return Bridge.new().Request("GET IGameServersService/QueryLoginToken/v1", fields)
        static func ResetLoginToken(fields = {}):
            return Bridge.new().Request("POST IGameServersService/ResetLoginToken/v1", fields)
        static func SetMemo(fields = {}):
            return Bridge.new().Request("POST IGameServersService/SetMemo/v1", fields)
    class HelpRequestLogs:
        static func GetApplicationLogDemand(fields = {}):
            return Bridge.new().Request("POST IHelpRequestLogsService/GetApplicationLogDemand/v1", fields)
        static func UploadUserApplicationLog(fields = {}):
            return Bridge.new().Request("POST IHelpRequestLogsService/UploadUserApplicationLog/v1", fields)
    class Inventory:
        static func AddItem(fields = {}):
            return Bridge.new().Request("POST IInventoryService/AddItem/v1", fields)
        static func AddPromoItem(fields = {}):
            return Bridge.new().Request("POST IInventoryService/AddPromoItem/v1", fields)
        static func Consolidate(fields = {}):
            return Bridge.new().Request("POST IInventoryService/Consolidate/v1", fields)
        static func ConsumeItem(fields = {}):
            return Bridge.new().Request("POST IInventoryService/ConsumeItem/v1", fields)
        static func ExchangeItem(fields = {}):
            return Bridge.new().Request("POST IInventoryService/ExchangeItem/v1", fields)
        static func GetInventory(fields = {}):
            return Bridge.new().Request("GET IInventoryService/GetInventory/v1", fields)
        static func GetItemDefs(fields = {}):
            return Bridge.new().Request("GET IInventoryService/GetItemDefs/v1", fields)
        static func GetPriceSheet(fields = {}):
            return Bridge.new().Request("GET IInventoryService/GetPriceSheet/v1", fields)
        static func GetQuantity(fields = {}):
            return Bridge.new().Request("GET IInventoryService/GetQuantity/v1", fields)
        static func ModifyItems(fields = {}):
            return Bridge.new().Request("POST IInventoryService/ModifyItems/v1", fields)
    class LobbyMatchmaking:
        static func CreateLobby(fields = {}):
            return Bridge.new().Request("POST ILobbyMatchmakingService/CreateLobby/v1", fields)
        static func GetLobbyData(fields = {}):
            return Bridge.new().Request("GET ILobbyMatchmakingService/GetLobbyData/v1", fields)
        static func RemoveUserFromLobby(fields = {}):
            return Bridge.new().Request("POST ILobbyMatchmakingService/RemoveUserFromLobby/v1", fields)
    class PartnerFinancials:
        static func GetAppWishlistReporting(fields = {}):
            return Bridge.new().Request("GET IPartnerFinancialsService/GetAppWishlistReporting/v1", fields)
        static func GetChangedDatesForPartner(fields = {}):
            return Bridge.new().Request("GET IPartnerFinancialsService/GetChangedDatesForPartner/v1", fields)
        static func GetDetailedSales(fields = {}):
            return Bridge.new().Request("GET IPartnerFinancialsService/GetDetailedSales/v1", fields)
    class Player:
        static func GetBadges(fields = {}):
            return Bridge.new().Request("GET IPlayerService/GetBadges/v1", fields)
        static func GetCommunityBadgeProgress(fields = {}):
            return Bridge.new().Request("GET IPlayerService/GetCommunityBadgeProgress/v1", fields)
        static func GetOwnedGames(fields = {}):
            return Bridge.new().Request("GET IPlayerService/GetOwnedGames/v1", fields)
        static func GetRecentlyPlayedGames(fields = {}):
            return Bridge.new().Request("GET IPlayerService/GetRecentlyPlayedGames/v1", fields)
        static func GetSingleGamePlaytime(fields = {}):
            return Bridge.new().Request("GET IPlayerService/GetSingleGamePlaytime/v1", fields)
        static func GetSteamLevel(fields = {}):
            return Bridge.new().Request("GET IPlayerService/GetSteamLevel/v1", fields)
        static func RecordOfflinePlaytime(fields = {}):
            return Bridge.new().Request("POST IPlayerService/RecordOfflinePlaytime/v1", fields)
    class Portal2Leaderboards_620:
        static func GetBucketizedData(fields = {}):
            return Bridge.new().Request("GET IPortal2Leaderboards_620/GetBucketizedData/v1", fields)
    class PublishedFileModeration:
        static func GetAllApprovalRequests(fields = {}):
            return Bridge.new().Request("GET IPublishedFileModerationService/GetAllApprovalRequests/v1", fields)
        static func ProcessApprovalRequest(fields = {}):
            return Bridge.new().Request("POST IPublishedFileModerationService/ProcessApprovalRequest/v1", fields)
    class PublishedFile:
        static func Delete(fields = {}):
            return Bridge.new().Request("GET IPublishedFileService/Delete/v1", fields)
        static func GetUserVoteSummary(fields = {}):
            return Bridge.new().Request("GET IPublishedFileService/GetUserVoteSummary/v1", fields)
        static func QueryFiles(fields = {}):
            return Bridge.new().Request("GET IPublishedFileService/QueryFiles/v1", fields)
        static func SetDeveloperMetadata(fields = {}):
            return Bridge.new().Request("POST IPublishedFileService/SetDeveloperMetadata/v1", fields)
        static func UpdateAppUGCBan(fields = {}):
            return Bridge.new().Request("POST IPublishedFileService/UpdateAppUGCBan/v1", fields)
        static func UpdateBanStatus(fields = {}):
            return Bridge.new().Request("POST IPublishedFileService/UpdateBanStatus/v1", fields)
        static func UpdateIncompatibleStatus(fields = {}):
            return Bridge.new().Request("POST IPublishedFileService/UpdateIncompatibleStatus/v1", fields)
        static func UpdateTags(fields = {}):
            return Bridge.new().Request("POST IPublishedFileService/UpdateTags/v1", fields)
    class Apps:
        static func GetAppBetas(fields = {}):
            return Bridge.new().Request("GET ISteamApps/GetAppBetas/v1", fields)
        static func GetAppBuilds(fields = {}):
            return Bridge.new().Request("GET ISteamApps/GetAppBuilds/v1", fields)
        static func GetAppDepotVersions(fields = {}):
            return Bridge.new().Request("GET ISteamApps/GetAppDepotVersions/v1", fields)
        static func GetAppList(fields = {}):
            return Bridge.new().Request("GET ISteamApps/GetAppList/v2", fields)
        static func GetPartnerAppListForWebAPIKey(fields = {}):
            return Bridge.new().Request("GET ISteamApps/GetPartnerAppListForWebAPIKey/v2", fields)
        static func GetPlayersBanned(fields = {}):
            return Bridge.new().Request("GET ISteamApps/GetPlayersBanned/v1", fields)
        static func GetSDRConfig(fields = {}):
            return Bridge.new().Request("GET ISteamApps/GetSDRConfig/v1", fields)
        static func GetServerList(fields = {}):
            return Bridge.new().Request("GET ISteamApps/GetServerList/v1", fields)
        static func GetServersAtAddress(fields = {}):
            return Bridge.new().Request("GET ISteamApps/GetServersAtAddress/v1", fields)
        static func SetAppBuildLive(fields = {}):
            return Bridge.new().Request("POST ISteamApps/SetAppBuildLive/v2", fields)
        static func UpToDateCheck(fields = {}):
            return Bridge.new().Request("GET ISteamApps/UpToDateCheck/v1", fields)
    class SteamBroadcast:
        static func PlayerStats(fields = {}):
            return Bridge.new().Request("POST ISteamBroadcast/PlayerStats/v1", fields)
        static func ViewerHeartbeat(fields = {}):
            return Bridge.new().Request("GET ISteamBroadcast/ViewerHeartbeat/v1", fields)
    class Community:
        static func ReportAbuse(fields = {}):
            return Bridge.new().Request("POST ISteamCommunity/ReportAbuse/v1", fields)
    class Directory:
        static func GetCMList(fields = {}):
            return Bridge.new().Request("GET ISteamDirectory/GetCMList/v1", fields)
        static func GetCMListForConnect(fields = {}):
            return Bridge.new().Request("GET ISteamDirectory/GetCMListForConnect/v1", fields)
        static func GetSteamPipeDomains(fields = {}):
            return Bridge.new().Request("GET ISteamDirectory/GetSteamPipeDomains/v1", fields)
    class Economy:
        static func CanTrade(fields = {}):
            return Bridge.new().Request("GET ISteamEconomy/CanTrade/v1", fields)
        static func FinalizeAssetTransaction(fields = {}):
            return Bridge.new().Request("POST ISteamEconomy/FinalizeAssetTransaction/v1", fields)
        static func GetAssetClassInfo(fields = {}):
            return Bridge.new().Request("GET ISteamEconomy/GetAssetClassInfo/v1", fields)
        static func GetAssetPrices(fields = {}):
            return Bridge.new().Request("GET ISteamEconomy/GetAssetPrices/v1", fields)
        static func GetExportedAssetsForUser(fields = {}):
            return Bridge.new().Request("GET ISteamEconomy/GetExportedAssetsForUser/v1", fields)
        static func GetMarketPrices(fields = {}):
            return Bridge.new().Request("GET ISteamEconomy/GetMarketPrices/v1", fields)
        static func StartAssetTransaction(fields = {}):
            return Bridge.new().Request("POST ISteamEconomy/StartAssetTransaction/v1", fields)
        static func StartTrade(fields = {}):
            return Bridge.new().Request("GET ISteamEconomy/StartTrade/v1", fields)
    class GameServerStats:
        static func GetGameServerPlayerStatsForGame(fields = {}):
            return Bridge.new().Request("GET ISteamGameServerStats/GetGameServerPlayerStatsForGame/v1", fields)
    class Leaderboards:
        static func DeleteLeaderboard(fields = {}):
            return Bridge.new().Request("POST ISteamLeaderboards/DeleteLeaderboard/v1", fields)
        static func DeleteLeaderboardScore(fields = {}):
            return Bridge.new().Request("POST ISteamLeaderboards/DeleteLeaderboardScore/v1", fields)
        static func FindOrCreateLeaderboard(fields = {}):
            return Bridge.new().Request("POST ISteamLeaderboards/FindOrCreateLeaderboard/v2", fields)
        static func GetLeaderboardEntries(fields = {}):
            return Bridge.new().Request("GET ISteamLeaderboards/GetLeaderboardEntries/v1", fields)
        static func GetLeaderboardsForGame(fields = {}):
            return Bridge.new().Request("GET ISteamLeaderboards/GetLeaderboardsForGame/v2", fields)
        static func ResetLeaderboard(fields = {}):
            return Bridge.new().Request("POST ISteamLeaderboards/ResetLeaderboard/v1", fields)
        static func SetLeaderboardScore(fields = {}):
            return Bridge.new().Request("POST ISteamLeaderboards/SetLeaderboardScore/v1", fields)
    class MicroTxn:
        static func AdjustAgreement(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxn/AdjustAgreement/v1", fields)
        static func CancelAgreement(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxn/CancelAgreement/v1", fields)
        static func FinalizeTxn(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxn/FinalizeTxn/v2", fields)
        static func GetReport(fields = {}):
            return Bridge.new().Request("GET ISteamMicroTxn/GetReport/v5", fields)
        static func GetUserAgreementInfo(fields = {}):
            return Bridge.new().Request("GET ISteamMicroTxn/GetUserAgreementInfo/v2", fields)
        static func GetUserInfo(fields = {}):
            return Bridge.new().Request("GET ISteamMicroTxn/GetUserInfo/v2", fields)
        static func InitTxn(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxn/InitTxn/v3", fields)
        static func ProcessAgreement(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxn/ProcessAgreement/v1", fields)
        static func QueryTxn(fields = {}):
            return Bridge.new().Request("GET ISteamMicroTxn/QueryTxn/v3", fields)
        static func RefundTxn(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxn/RefundTxn/v2", fields)
    class MicroTxnSandbox:
        static func AdjustAgreement(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxnSandbox/AdjustAgreement/v1", fields)
        static func CancelAgreement(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxnSandbox/CancelAgreement/v1", fields)
        static func FinalizeTxn(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxnSandbox/FinalizeTxn/v2", fields)
        static func GetReport(fields = {}):
            return Bridge.new().Request("GET ISteamMicroTxnSandbox/GetReport/v5", fields)
        static func GetUserAgreementInfo(fields = {}):
            return Bridge.new().Request("GET ISteamMicroTxnSandbox/GetUserAgreementInfo/v2", fields)
        static func GetUserInfo(fields = {}):
            return Bridge.new().Request("GET ISteamMicroTxnSandbox/GetUserInfo/v2", fields)
        static func InitTxn(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxnSandbox/InitTxn/v3", fields)
        static func ProcessAgreement(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxnSandbox/ProcessAgreement/v1", fields)
        static func QueryTxn(fields = {}):
            return Bridge.new().Request("GET ISteamMicroTxnSandbox/QueryTxn/v3", fields)
        static func RefundTxn(fields = {}):
            return Bridge.new().Request("POST ISteamMicroTxnSandbox/RefundTxn/v2", fields)
    class News:
        static func GetNewsForAppV1(fields = {}):
            return Bridge.new().Request("GET ISteamNews/GetNewsForApp/v1", fields)
        static func GetNewsForApp(fields = {}):
            return Bridge.new().Request("GET ISteamNews/GetNewsForApp/v2", fields)
        static func GetNewsForAppAuthed(fields = {}):
            return Bridge.new().Request("GET ISteamNews/GetNewsForAppAuthed/v2", fields)
    class PublishedItemSearch:
        static func RankedByPublicationOrder(fields = {}):
            return Bridge.new().Request("POST ISteamPublishedItemSearch/RankedByPublicationOrder/v1", fields)
        static func RankedByTrend(fields = {}):
            return Bridge.new().Request("POST ISteamPublishedItemSearch/RankedByTrend/v1", fields)
        static func RankedByVote(fields = {}):
            return Bridge.new().Request("POST ISteamPublishedItemSearch/RankedByVote/v1", fields)
        static func ResultSetSummary(fields = {}):
            return Bridge.new().Request("POST ISteamPublishedItemSearch/ResultSetSummary/v1", fields)
    class PublishedItemVoting:
        static func ItemVoteSummary(fields = {}):
            return Bridge.new().Request("POST ISteamPublishedItemVoting/ItemVoteSummary/v1", fields)
        static func UserVoteSummary(fields = {}):
            return Bridge.new().Request("POST ISteamPublishedItemVoting/UserVoteSummary/v1", fields)
    class RemoteStorage:
        static func EnumerateUserSubscribedFiles(fields = {}):
            return Bridge.new().Request("POST ISteamRemoteStorage/EnumerateUserSubscribedFiles/v1", fields)
        static func GetCollectionDetails(fields = {}):
            return Bridge.new().Request("POST ISteamRemoteStorage/GetCollectionDetails/v1", fields)
        static func GetPublishedFileDetails(fields = {}):
            return Bridge.new().Request("POST ISteamRemoteStorage/GetPublishedFileDetails/v1", fields)
        static func GetUGCFileDetails(fields = {}):
            return Bridge.new().Request("GET ISteamRemoteStorage/GetUGCFileDetails/v1", fields)
        static func SetUGCUsedByGC(fields = {}):
            return Bridge.new().Request("POST ISteamRemoteStorage/SetUGCUsedByGC/v1", fields)
        static func SubscribePublishedFile(fields = {}):
            return Bridge.new().Request("POST ISteamRemoteStorage/SubscribePublishedFile/v1", fields)
        static func UnsubscribePublishedFile(fields = {}):
            return Bridge.new().Request("POST ISteamRemoteStorage/UnsubscribePublishedFile/v1", fields)
    class User:
        static func CheckAppOwnership(fields = {}):
            return Bridge.new().Request("GET ISteamUser/CheckAppOwnership/v4", fields)
        static func GetAppPriceInfo(fields = {}):
            return Bridge.new().Request("GET ISteamUser/GetAppPriceInfo/v1", fields)
        static func GetDeletedSteamIDs(fields = {}):
            return Bridge.new().Request("GET ISteamUser/GetDeletedSteamIDs/v1", fields)
        static func GetFriendList(fields = {}):
            return Bridge.new().Request("GET ISteamUser/GetFriendList/v1", fields)
        static func GetPlayerBans(fields = {}):
            return Bridge.new().Request("GET ISteamUser/GetPlayerBans/v1", fields)
        static func GetPlayerSummaries(fields = {}):
            return Bridge.new().Request("GET ISteamUser/GetPlayerSummaries/v2", fields)
        static func GetPublisherAppOwnership(fields = {}):
            return Bridge.new().Request("GET ISteamUser/GetPublisherAppOwnership/v4", fields)
        static func GetUserGroupList(fields = {}):
            return Bridge.new().Request("GET ISteamUser/GetUserGroupList/v1", fields)
        static func ResolveVanityURL(fields = {}):
            return Bridge.new().Request("GET ISteamUser/ResolveVanityURL/v1", fields)
    class UserAuth:
        static func AuthenticateUser(fields = {}):
            return Bridge.new().Request("POST ISteamUserAuth/AuthenticateUser/v1", fields)
        static func AuthenticateUserTicket(fields = {}):
            return Bridge.new().Request("GET ISteamUserAuth/AuthenticateUserTicket/v1", fields)
    class UserOAuth:
        static func GetTokenDetails(fields = {}):
            return Bridge.new().Request("GET ISteamUserOAuth/GetTokenDetails/v1", fields)
    class UserStats:
        static func GetGlobalAchievementPercentagesForAppV1(fields = {}):
            return Bridge.new().Request("GET ISteamUserStats/GetGlobalAchievementPercentagesForApp/v1", fields)
        static func GetGlobalAchievementPercentagesForApp(fields = {}):
            return Bridge.new().Request("GET ISteamUserStats/GetGlobalAchievementPercentagesForApp/v2", fields)
        static func GetGlobalStatsForGame(fields = {}):
            return Bridge.new().Request("GET ISteamUserStats/GetGlobalStatsForGame/v1", fields)
        static func GetNumberOfCurrentPlayers(fields = {}):
            return Bridge.new().Request("GET ISteamUserStats/GetNumberOfCurrentPlayers/v1", fields)
        static func GetPlayerAchievements(fields = {}):
            return Bridge.new().Request("GET ISteamUserStats/GetPlayerAchievements/v1", fields)
        static func GetSchemaForGame(fields = {}):
            return Bridge.new().Request("GET ISteamUserStats/GetSchemaForGame/v2", fields)
        static func GetUserStatsForGame(fields = {}):
            return Bridge.new().Request("GET ISteamUserStats/GetUserStatsForGame/v2", fields)
        static func SetUserStatsForGame(fields = {}):
            return Bridge.new().Request("POST ISteamUserStats/SetUserStatsForGame/v1", fields)
    class Utils:
        static func GetServerInfo(fields = {}):
            return Bridge.new().Request("GET ISteamWebAPIUtil/GetServerInfo/v1", fields)
        static func GetSupportedAPIList(fields = {}):
            return Bridge.new().Request("GET ISteamWebAPIUtil/GetSupportedAPIList/v1", fields)
    class Store:
        static func GetAppList(fields = {}):
            return Bridge.new().Request("GET IStoreService/GetAppList/v1", fields)
        static func GetGamesFollowed(fields = {}):
            return Bridge.new().Request("GET IStoreService/GetGamesFollowed/v1", fields)
        static func GetGamesFollowedCount(fields = {}):
            return Bridge.new().Request("GET IStoreService/GetGamesFollowedCount/v1", fields)
        static func GetRecommendedTagsForUser(fields = {}):
            return Bridge.new().Request("GET IStoreService/GetRecommendedTagsForUser/v1", fields)
    class TFSystem_440:
        static func GetWorldStatus(fields = {}):
            return Bridge.new().Request("GET ITFSystem_440/GetWorldStatus/v1", fields)
    class UserReviews:
        static func GetAppReviews(fields = {}):
            return Bridge.new().Request("GET IUserReviewsService/GetAppReviews/v1", fields)
    class Wishlist:
        static func GetWishlist(fields = {}):
            return Bridge.new().Request("GET IWishlistService/GetWishlist/v1", fields)
        static func GetWishlistItemCount(fields = {}):
            return Bridge.new().Request("GET IWishlistService/GetWishlistItemCount/v1", fields)
        static func GetWishlistSortedFiltered(fields = {}):
            return Bridge.new().Request("GET IWishlistService/GetWishlistSortedFiltered/v1", fields)
    class Workshop:
        static func GetFinalizedContributors(fields = {}):
            return Bridge.new().Request("GET IWorkshopService/GetFinalizedContributors/v1", fields)
        static func GetItemDailyRevenue(fields = {}):
            return Bridge.new().Request("GET IWorkshopService/GetItemDailyRevenue/v1", fields)
        static func PopulateItemDescriptions(fields = {}):
            return Bridge.new().Request("POST IWorkshopService/PopulateItemDescriptions/v1", fields)
        static func SetItemPaymentRules(fields = {}):
            return Bridge.new().Request("POST IWorkshopService/SetItemPaymentRules/v1", fields)
