'use strict'
const { isAbsolute } = require('node:path')
const { integer, string, id, player, record, text } = require('./records.cjs')

function checked(ok, action) {
  if (!ok) throw Error('Steam rejected ' + action)
}
function tags(values) {
  if (!Array.isArray(values) || values.length > 256) throw TypeError('Expected an array of Workshop tags')
  return values.map((tag) => string(tag, 255))
}
// Keep each backing buffer alive across the native call, including the pointer array.
function setTags(raw, handle, values) {
  const ffi = require('koffi')
  const size = ffi.sizeof('void *')
  const strings = values.map((tag) => Buffer.from(tag + '\0'))
  const pointers = Buffer.alloc(size * Math.max(strings.length, 1))
  const list = record(raw, 'SteamParamStringArray_t')
  function pointer(buffer, offset, source) {
    const address = ffi.address(source)
    if (size === 8) buffer.writeBigUInt64LE(address, offset)
    else buffer.writeUInt32LE(Number(address), offset)
  }
  strings.forEach((value, i) => pointer(pointers, i * size, value))
  pointer(list.field('m_ppStrings', size), 0, pointers)
  list.field('m_nNumStrings', 4).writeInt32LE(strings.length)
  try {
    checked(raw.ISteamUGC_SetItemTags(handle, list.bytes, 0), 'item tags')
  } finally {
    pointers.fill(0)
    for (const value of strings) value.fill(0)
  }
}

module.exports = function workshop(raw, request, appId, dispose) {
  const pending = new Set()
  function release(handle) {
    if (pending.delete(handle)) raw.ISteamUGC_ReleaseQueryUGCRequest(handle)
  }
  dispose(() => {
    for (const handle of pending) release(handle)
  })

  async function result(method, type, ...args) {
    const event = await request('ISteamUGC_' + method, ...args)
    return record(raw, type, event.data).check()
  }

  function details(handle, index, config) {
    const v = record(raw, 'SteamUGCDetails_t')
    if (!raw.ISteamUGC_GetQueryUGCResult(handle, index, v.bytes) || v.i32('m_eResult') !== 1) return null
    const preview = Buffer.alloc(4096)
    const item = {
      publishedFileId: v.u64('m_nPublishedFileId'),
      creatorAppId: v.u32('m_nCreatorAppID'),
      consumerAppId: v.u32('m_nConsumerAppID'),
      title: v.text('m_rgchTitle'),
      description: v.text('m_rgchDescription'),
      owner: player(v.u64('m_ulSteamIDOwner')),
      timeCreated: v.u32('m_rtimeCreated'),
      timeUpdated: v.u32('m_rtimeUpdated'),
      timeAddedToUserList: v.u32('m_rtimeAddedToUserList'),
      visibility: v.i32('m_eVisibility'),
      banned: v.flag('m_bBanned'),
      acceptedForUse: v.flag('m_bAcceptedForUse'),
      tags: v
        .text('m_rgchTags')
        .split(',')
        .map((t) => t.trim())
        .filter(Boolean),
      tagsTruncated: v.flag('m_bTagsTruncated'),
      url: v.text('m_rgchURL'),
      numUpvotes: v.u32('m_unVotesUp'),
      numDownvotes: v.u32('m_unVotesDown'),
      numChildren: v.u32('m_unNumChildren'),
      score: v.float('m_flScore'),
      size: v.u64('m_ulTotalFilesSize'),
    }
    if (raw.ISteamUGC_GetQueryUGCPreviewURL(handle, index, preview, preview.length))
      item.previewUrl = text(preview)
    if (config.includeMetadata) {
      const meta = Buffer.alloc(65536)
      if (raw.ISteamUGC_GetQueryUGCMetadata(handle, index, meta, meta.length)) item.metadata = text(meta)
    }
    return item
  }

  async function query(handle, config = {}) {
    id(handle)
    pending.add(handle)
    try {
      for (const tag of tags(config.requiredTags ?? []))
        checked(raw.ISteamUGC_AddRequiredTag(handle, tag), 'required tag')
      for (const tag of tags(config.excludedTags ?? []))
        checked(raw.ISteamUGC_AddExcludedTag(handle, tag), 'excluded tag')
      for (const [key, method, convert] of [
        ['language', 'SetLanguage', (s) => string(s, 63)],
        ['searchText', 'SetSearchText', (s) => string(s, 1024)],
        ['includeMetadata', 'SetReturnMetadata', (v) => Number(!!v)],
        ['includeLongDescription', 'SetReturnLongDescription', (v) => Number(!!v)],
        ['cachedResponseMaxAge', 'SetAllowCachedResponse', (n) => integer(n)],
        ['rankedByTrendDays', 'SetRankedByTrendDays', (n) => integer(n, 1)],
        ['matchAnyTag', 'SetMatchAnyTag', (v) => Number(!!v)],
        ['onlyTotal', 'SetReturnTotalOnly', (v) => Number(!!v)],
      ]) {
        if (config[key] != null) checked(raw['ISteamUGC_' + method](handle, convert(config[key])), key)
      }
      const view = await result('SendQueryUGCRequest', 'SteamUGCQueryCompleted_t', handle)
      if (view.u64('m_handle') !== handle) throw Error('Mismatched Steam query')
      const returnedResults = view.u32('m_unNumResultsReturned')
      const items = []
      if (!config.onlyTotal) for (let i = 0; i < returnedResults; i++) items.push(details(handle, i, config))
      return {
        items,
        returnedResults,
        totalResults: view.u32('m_unTotalMatchingResults'),
        wasCached: view.flag('m_bCachedData'),
        nextCursor: view.text('m_rgchNextCursor'),
      }
    } finally {
      release(handle)
    }
  }
  async function getItems(ids, config) {
    if (!Array.isArray(ids) || ids.length > 1000) throw RangeError('Expected up to 1000 item IDs')
    if (!ids.length)
      return { items: [], returnedResults: 0, totalResults: 0, wasCached: false, nextCursor: '' }
    const data = Buffer.alloc(ids.length * 8)
    ids.forEach((value, index) => data.writeBigUInt64LE(id(value), index * 8))
    return query(raw.ISteamUGC_CreateQueryUGCDetailsRequest(data, ids.length), config ?? {})
  }
  function getAllItems(page, type = 0, kind = 0, creator = appId(), consumer = appId(), config) {
    const args = [integer(type), integer(kind, -1), integer(creator), integer(consumer)]
    const handle =
      typeof page === 'string'
        ? raw.ISteamUGC_CreateQueryAllUGCRequestCursor(...args, string(page, 255))
        : raw.ISteamUGC_CreateQueryAllUGCRequestPage(...args, integer(page, 1))
    return query(handle, config ?? {})
  }
  async function updateItem(item, values, app = appId()) {
    const fields = []
    for (const [key, method, convert] of [
      ['title', 'SetItemTitle', (s) => string(s, 128)],
      ['description', 'SetItemDescription', (s) => string(s, 7999, true)],
      ['metadata', 'SetItemMetadata', (s) => string(s, 4999, true)],
      ['visibility', 'SetItemVisibility', (v) => integer(v, 0, 3)],
      ['contentPath', 'SetItemContent', path],
      ['previewPath', 'SetItemPreview', path],
    ]) {
      if (values[key] != null) fields.push([key, method, convert(values[key])])
    }
    function path(value) {
      if (!isAbsolute(string(value))) throw Error('Use an absolute path for Workshop uploads')
      return value
    }
    const itemTags = values.tags == null ? null : tags(values.tags)
    const note = string(values.changeNote ?? '', 8000, true)
    if (!fields.length && !itemTags) throw TypeError('Provide at least one Workshop change')
    const handle = id(raw.ISteamUGC_StartItemUpdate(integer(app, 1), id(item)))
    for (const [key, method, value] of fields) checked(raw['ISteamUGC_' + method](handle, value), key)
    if (itemTags) setTags(raw, handle, itemTags)
    const view = await result('SubmitItemUpdate', 'SubmitItemUpdateResult_t', handle, note)
    return {
      itemId: view.u64('m_nPublishedFileId'),
      needsToAcceptAgreement: view.flag('m_bUserNeedsToAcceptWorkshopLegalAgreement'),
    }
  }
  async function setFavorite(item, enabled, app = appId()) {
    if (typeof enabled !== 'boolean') throw TypeError('Expected a favorite flag')
    await result(
      enabled ? 'AddItemToFavorites' : 'RemoveItemFromFavorites',
      'UserFavoriteItemsListChanged_t',
      integer(app, 1),
      id(item),
    )
  }
  return {
    getItems,
    getAllItems,
    updateItem,
    async getItem(item, config) {
      return (await getItems([item], config)).items[0] ?? null
    },
    getUserItems(account, list = 0, kind = 0, sort = 0, page = 1, config = {}) {
      return query(
        raw.ISteamUGC_CreateQueryUserUGCRequest(
          integer(account, 1),
          integer(list),
          integer(kind, -1),
          integer(sort),
          appId(),
          appId(),
          integer(page, 1),
        ),
        config,
      )
    },
    getSubscribedItems(includeDisabled = false) {
      const disabled = Number(!!includeDisabled)
      const count = raw.ISteamUGC_GetNumSubscribedItems(disabled)
      if (!count) return []
      const data = Buffer.alloc(count * 8)
      const n = raw.ISteamUGC_GetSubscribedItems(data, count, disabled)
      return Array.from({ length: n }, (_, index) => data.readBigUInt64LE(index * 8))
    },
    state: (item) => raw.ISteamUGC_GetItemState(id(item)),
    download: (item, highPriority = false) => !!raw.ISteamUGC_DownloadItem(id(item), Number(!!highPriority)),
    installInfo(item) {
      const size = Buffer.alloc(8),
        folder = Buffer.alloc(32768),
        timestamp = Buffer.alloc(4)
      if (!raw.ISteamUGC_GetItemInstallInfo(id(item), size, folder, folder.length, timestamp)) return null
      return { sizeOnDisk: size.readBigUInt64LE(), folder: text(folder), timestamp: timestamp.readUInt32LE() }
    },
    downloadInfo(item) {
      const current = Buffer.alloc(8),
        total = Buffer.alloc(8)
      if (!raw.ISteamUGC_GetItemDownloadInfo(id(item), current, total)) return null
      return { current: current.readBigUInt64LE(), total: total.readBigUInt64LE() }
    },
    async subscribe(item) {
      await result('SubscribeItem', 'RemoteStorageSubscribePublishedFileResult_t', id(item))
    },
    async unsubscribe(item) {
      await result('UnsubscribeItem', 'RemoteStorageUnsubscribePublishedFileResult_t', id(item))
    },
    async createItem(app = appId(), type = 0) {
      const v = await result('CreateItem', 'CreateItemResult_t', integer(app, 1), integer(type))
      return {
        itemId: v.u64('m_nPublishedFileId'),
        needsToAcceptAgreement: v.flag('m_bUserNeedsToAcceptWorkshopLegalAgreement'),
      }
    },
    setFavorite,
    async setUserItemVote(item, up) {
      if (typeof up !== 'boolean') throw TypeError('Expected a vote direction')
      await result('SetUserItemVote', 'SetUserItemVoteResult_t', id(item), Number(up))
    },
    async getUserItemVote(item) {
      const v = await result('GetUserItemVote', 'GetUserItemVoteResult_t', id(item))
      return { up: v.flag('m_bVotedUp'), down: v.flag('m_bVotedDown'), skipped: v.flag('m_bVoteSkipped') }
    },
  }
}
