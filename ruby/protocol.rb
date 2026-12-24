require 'json'

module OpenSteamworks
  class SteamProtocol
    def self.open
      node = ENV.fetch('OPENSTEAMWORKS_NODE', 'node')
      worker = ENV.fetch('OPENSTEAMWORKS_PROTOCOL_WORKER', 'protocol/worker.mjs')
      IO.popen([node, '--', worker], 'r+:UTF-8') { |io| yield new(io) }
    end

    def initialize(io)
      @io = io
      @lock = Mutex.new
    end

    def request(message)
      @lock.synchronize do
        @io.puts(JSON.generate(message))
        @io.flush
        JSON.parse(@io.readline)
      end
    end
  end
end
