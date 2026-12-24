# frozen_string_literal: true
require 'fiddle'
require_relative 'api'

module OpenSteamworks
  autoload :SteamProtocol, File.expand_path("protocol", __dir__)
  class Library
    TYPES = {
      void: Fiddle::TYPE_VOID, ptr: Fiddle::TYPE_VOIDP, str: Fiddle::TYPE_VOIDP,
      iptr: Fiddle::TYPE_INTPTR_T, f32: Fiddle::TYPE_FLOAT, f64: Fiddle::TYPE_DOUBLE,
      i8: Fiddle::TYPE_INT8_T, i16: Fiddle::TYPE_INT16_T,
      i32: Fiddle::TYPE_INT32_T, i64: Fiddle::TYPE_INT64_T,
      u8: -Fiddle::TYPE_INT8_T, u16: -Fiddle::TYPE_INT16_T,
      u32: -Fiddle::TYPE_INT32_T, u64: -Fiddle::TYPE_INT64_T
    }.freeze

    def initialize(path, signatures)
      @lib = Fiddle.dlopen(path)
      signatures.each do |name, (ret, args)|
        fn = Fiddle::Function.new(@lib["osw_#{name}"], args.map { |a| TYPES.fetch(a) }, TYPES.fetch(ret))
        define_singleton_method(name) do |*values|
          out = fn.call(*values)
          ret == :str ? (out.null? ? nil : out.to_s.force_encoding('UTF-8')) : out
        end
      end
    end
  end

  def self.filename(name)
    return "#{name}.dll" if RUBY_PLATFORM.match?(/mingw|mswin/)
    "lib#{name}." + (RUBY_PLATFORM.include?('darwin') ? 'dylib' : 'so')
  end

  def self.native(path = filename('opensteamworks'))
    Library.new(path, NativeABI)
  end

  def self.web(path = filename('opensteamweb'))
    Library.new(path, WebABI)
  end

  def self.tickets(path = filename('opensteamtickets'))
    Library.new(path, TicketsABI)
  end

  def self.request(route, fields = {}, key: '', partner: false, client: web)
    req = client.WebCreate(partner ? 1 : 0, key)
    raise ArgumentError, 'Invalid request' if req.null?
    begin
      fields.each do |k, v|
        raise ArgumentError, 'Invalid field' if client.WebAdd(req, k.to_s, v.to_s).zero?
      end
      status = client.WebSend(req, route)
      raise "Steam HTTP #{status} #{client.WebError(req)}" unless (200..299).cover?(status)
      length = client.WebSize(req)
      length.zero? ? ''.b : client.WebData(req).to_s(length)
    ensure
      client.WebFree(req)
    end
  end
end
