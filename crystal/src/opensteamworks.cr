require "./native"
require "./web"

module OpenSteamworks
  def self.with_steam(&)
    raise String.new(Native.error) unless Native.init.zero?
    begin
      yield
    ensure
      Native.shutdown
    end
  end

  def self.request(route : String, fields = {} of String => String, key = "", partner = false)
    request = Web.web_create(partner ? 1_u8 : 0_u8, key)
    raise ArgumentError.new("Invalid request") if request.null?
    begin
      fields.each do |name, value|
        raise ArgumentError.new("Invalid field") if Web.web_add(request, name, value).zero?
      end
      status = Web.web_send(request, route)
      raise "Steam HTTP #{status} #{String.new(Web.web_error(request))}" unless (200..299).includes?(status)
      size = Web.web_size(request).to_i
      size.zero? ? "" : String.new(Web.web_data(request).as(UInt8*), size)
    ensure
      Web.web_free(request)
    end
  end
end
