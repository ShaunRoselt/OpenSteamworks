import pb from 'protobufjs'
import EMsg from 'steam-user/enums/EMsg.js'
import contract from './contract.json' with { type: 'json' }

const { operations, events, descriptor, managed, restricted } = contract
const sessionCountWire = pb.Type.fromJSON('AccountSessions', contract.sessionCountWire)
const root = pb.Root.fromJSON(descriptor).resolveAll()
export const serviceMethods = Object.freeze(Object.keys(operations))
export const notifications = Object.freeze(Object.keys(events))
export const revision = contract.revision
export const anonymous = new Set([
  'Store.GetLocalizedNameForTags',
  'Store.GetTagList',
  'Community.GetAppRichPresenceLocalization',
  'StoreBrowse.GetItems',
  'StoreBrowse.GetStoreCategories',
  'StoreBrowse.GetDLCForApps',
  'PublishedFile.GetDetails',
  'PublishedFile.QueryFiles',
  'Player.GetGlobalAchievementPercentages',
  'Player.GetGameAchievements',
  'Client.UGSGetGlobalStats',
])
export const isManaged = (name) => Object.hasOwn(managed, name)
export const isRestricted = (name) => Object.hasOwn(restricted, name)
export const managedMethods = Object.freeze(Object.keys(managed))
const wires = new Map(notifications.map((name) => [events[name].number ?? name + '#1', name]))
export const isService = (name) => Object.hasOwn(operations, name)
export const isNotification = (name) => Object.hasOwn(events, name)
const options = { longs: String, bytes: String, arrays: true, objects: true, json: true }

export class ProtocolError extends Error {
  constructor(code, message) {
    super(message)
    this.code = code
  }
}
function valid(ok, path) {
  if (!ok) throw new ProtocolError('invalid', 'Invalid field ' + path)
}
export function catalog(service) {
  const filter = (name) => service === undefined || name.split('.')[0] === service
  return {
    revision,
    operations: serviceMethods.filter(filter),
    notifications: notifications.filter(filter),
    incomingRequests: notifications.filter((name) => events[name].output && filter(name)),
    managed: managedMethods.filter(filter),
    restricted: Object.keys(restricted).filter(filter),
  }
}

// Metadata is local. All languages can inspect nested records and enum values
// without signing in or needing a separate protobuf compiler.
export function describe(operation, notification = false) {
  if (isRestricted(operation))
    return {
      operation,
      source: 'steam',
      kind: 'restricted',
      ...restricted[operation],
      types: {},
      allowAnonymous: false,
      confirm: false,
    }
  if (isManaged(operation))
    return {
      operation,
      source: 'steam',
      kind: 'managed',
      helper: managed[operation],
      input: null,
      output: null,
      types: {},
      allowAnonymous: false,
      confirm: false,
    }
  const row = (notification ? events : operations)[operation]
  if (!row?.input) throw new ProtocolError('invalid', 'Unknown operation')
  const types = {}
  function visit(type) {
    const name = type.fullName.slice(1)
    if (Object.hasOwn(types, name)) return name
    if (type.values) {
      types[name] = { values: { ...type.values } }
    } else {
      const fields = (types[name] = { fields: [] })
      for (const f of type.fieldsArray) {
        const kind = f.resolvedType ? visit(f.resolvedType) : f.type
        fields.fields.push({ name: f.name, type: kind, repeated: f.repeated, required: f.required })
      }
    }
    return name
  }
  const input = visit(root.lookupType(row.input))
  const output = row.output ? visit(root.lookupType(row.output)) : null
  return {
    operation,
    source: row.source,
    kind: notification ? (output ? 'incoming' : 'event') : output ? 'request' : 'send',
    ownerOnly: !!row.ownerOnly,
    filtered: !!row.filtered,
    allowAnonymous: anonymous.has(operation),
    confirm: !!row.confirmation,
    input,
    output,
    types,
  }
}

function scalar(f, value, path, depth) {
  if (f.resolvedType) {
    if (f.resolvedType.fields) return record(f.resolvedType, value, path, depth + 1)
    const id =
      typeof value === 'string' && Object.hasOwn(f.resolvedType.values, value)
        ? f.resolvedType.values[value]
        : value
    valid(Number.isInteger(id) && Object.hasOwn(f.resolvedType.valuesById, id), path)
    return id
  }
  switch (f.type) {
    case 'bytes':
      valid(
        typeof value === 'string' &&
          value.length % 4 === 0 &&
          Buffer.from(value, 'base64').toString('base64') === value,
        path,
      )
      break
    case 'string':
      valid(typeof value === 'string', path)
      break
    case 'bool':
      valid(typeof value === 'boolean', path)
      break
    case 'double':
    case 'float':
      valid(Number.isFinite(value) && (f.type !== 'float' || Number.isFinite(Math.fround(value))), path)
      break
    case 'uint32':
    case 'fixed32':
      valid(Number.isInteger(value) && value >= 0 && value <= 4294967295, path)
      break
    case 'int32':
    case 'sint32':
    case 'sfixed32':
      valid(Number.isInteger(value) && value >= -2147483648 && value <= 2147483647, path)
      break
    case 'uint64':
    case 'fixed64':
      valid(typeof value === 'string' && /^(0|[1-9]\d{0,19})$/.test(value) && BigInt(value) < 2n ** 64n, path)
      break
    case 'int64':
    case 'sint64':
    case 'sfixed64':
      valid(
        typeof value === 'string' &&
          /^(0|-?[1-9]\d{0,18})$/.test(value) &&
          BigInt.asIntN(64, BigInt(value)) === BigInt(value),
        path,
      )
      break
    default:
      valid(false, path)
  }
  return value
}

function record(type, object, path, depth = 0) {
  valid(depth <= 32 && object && typeof object === 'object' && !Array.isArray(object), path)
  const result = Object.create(null)
  for (const [name, value] of Object.entries(object)) {
    const field = path + '.' + name
    valid(Object.hasOwn(type.fields, name), field)
    const f = type.fields[name]
    if (f.repeated) {
      valid(Array.isArray(value), field)
      result[name] = value.map((item, index) => scalar(f, item, field + '[' + index + ']', depth))
    } else result[name] = scalar(f, value, field, depth)
  }
  for (const f of type.fieldsArray) if (f.required) valid(Object.hasOwn(result, f.name), path + '.' + f.name)
  return result
}

export function encodeRequest(name, params) {
  if (!isService(name)) throw new ProtocolError('invalid', 'Unknown operation')
  const row = operations[name]
  return { row, ...encode(row.input, params) }
}

function encode(input, params) {
  const type = root.lookupType(input)
  const message = type.fromObject(record(type, params, 'params'))
  const buffer = Buffer.from(type.encode(message).finish())
  if (buffer.length > 65536) throw new ProtocolError('size', 'Request too large')
  return { message, buffer }
}

function decode(name, body) {
  const type = root.lookupType(name)
  // The transport decodes a subset of known messages before calling our job.
  // A new or unregistered method arrives as a ByteBuffer instead.
  let bytes = body?.toBuffer?.() ?? body
  if (name === 'OpenSteamworksSessionCount') {
    const source = bytes instanceof Uint8Array ? sessionCountWire.decode(bytes) : bytes
    return { count: source.client_ids?.length ?? 0 }
  }
  if (bytes?.serialized_settings && type.fields.settings?.resolvedType?.name === 'ParentalSettings') {
    bytes = { ...bytes, settings: decode('ParentalSettings', bytes.serialized_settings) }
  }
  const message = bytes instanceof Uint8Array ? type.decode(bytes) : type.fromObject(bytes)
  return type.toObject(message, options)
}

export function callService(client, name, params, confirm) {
  if (isService(name) && operations[name].confirmation && confirm !== true)
    throw new ProtocolError('confirmation', 'Confirm this operation explicitly')
  if (isService(name) && operations[name].ownerOnly) {
    const steamid = client.steamID.getSteamID64()
    valid(params && typeof params === 'object' && !Array.isArray(params), 'params')
    if (Object.hasOwn(params, 'steamid') && params.steamid !== steamid)
      throw new ProtocolError('owner', 'Use the approved account')
    params = { ...params, steamid }
  }
  const { row, message, buffer } = encodeRequest(name, params)
  const wire = name + '#1'
  const header = row.number
    ? { msg: row.number, proto: {} }
    : { msg: EMsg.ServiceMethodCallFromClient, proto: { target_job_name: wire } }
  // For the provider's registered numeric messages _send encodes the object.
  // All other types are encoded by the pinned client descriptor above.
  const data = row.nativeCodec ? message : buffer
  if (!row.output) {
    client._send(header, data)
    return Promise.resolve({ sent: true })
  }
  return new Promise((resolve, reject) => {
    client._send(header, data, (body, reply) => {
      try {
        const expected = row.responseNumber ?? EMsg.ServiceMethodResponse
        if (reply?.msg !== expected || (!row.number && reply.proto?.target_job_name !== wire)) {
          throw new ProtocolError('response', 'Unexpected Steam response')
        }
        const code = reply.proto?.eresult
        if (code != null && code !== 1) throw Object.assign(new Error(), { eresult: code })
        const result = decode(row.output, body)
        if (row.number && result.eresult != null && result.eresult !== 1)
          throw Object.assign(new Error(), { eresult: result.eresult })
        resolve(result)
      } catch (error) {
        reject(error)
      }
    })
  })
}

// Each account gets its own dispatch table. The underlying library shares a
// prototype-level handler manager, which must stay untouched by subscriptions.
export function watch(client, selected, deliver) {
  const original = client._handlerManager
  if (!original) return () => {}
  const local = Object.create(original)
  local.hasHandler = (key) => original.hasHandler(key) || selected.has(wires.get(key))
  local.emit = (target, key, ...args) => {
    const name = wires.get(key)
    if (name && selected.has(name)) {
      try {
        const data = decode(events[name].input, args[0])
        if (!events[name].output) deliver('notification', { name, data })
        else {
          // Bind the reply to a real service request. The application never
          // chooses the job ID or the wire name of a response.
          const header = args[1]
          const job = header?.sourceJobID
          valid(
            header?.msg === EMsg.ServiceMethod &&
              header.proto?.target_job_name === key &&
              typeof job === 'string' &&
              /^[1-9]\d{0,19}$/.test(job) &&
              BigInt(job) < (1n << 64n) - 1n,
            'job',
          )
          deliver('incoming', { name, data }, (params) => {
            const { buffer } = encode(events[name].output, params)
            return () =>
              client._send(
                {
                  msg: EMsg.ServiceMethodResponse,
                  proto: { target_job_name: key, jobid_target: job, eresult: 1 },
                },
                buffer,
              )
          })
        }
      } catch {
        deliver('notificationError', { name })
      }
    }
    if (original.hasHandler(key)) original.emit(target, key, ...args)
  }
  client._handlerManager = local
  return () => {
    if (client._handlerManager === local) client._handlerManager = original
  }
}
