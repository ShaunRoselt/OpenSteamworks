require_relative 'opensteamworks'
require 'json'

module Steam
  module Protocol
    def self.Open(&block)
      require_relative 'protocol'
      OpenSteamworks::SteamProtocol.open(&block)
    end

    def self.Request(client, **command)
      client.request(command)
    end
  end

  def self.Protocol = Protocol
  def self.native
    @native ||= OpenSteamworks.native
  end

  JSON.parse(File.read(File.join(__dir__, 'steam.json'))).each do |branch, groups|
    root = Module.new
    define_singleton_method(branch) { root }
    groups.each do |name, methods|
      group = name.empty? ? root : Module.new
      root.define_singleton_method(name) { group } unless name.empty?
      methods.each do |method, key|
        if branch == 'Session'
          group.define_singleton_method(method) { |*args| Steam.native.public_send(key, *args) }
        else
          group.define_singleton_method(method) { |*args, **opts| OpenSteamworks.request(OpenSteamworks.const_get(key), *args, **opts) }
        end
      end
    end
  end
end
