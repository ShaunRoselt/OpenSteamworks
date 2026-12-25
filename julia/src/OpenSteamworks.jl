module OpenSteamworks
import Downloads

include("bindings.jl")
include("protocol.jl")

"""Run a function on the Steam thread, with automatic shutdown when it returns."""
function withsteam(f)
    Init() == 0 || error(unsafe_string(Error()))
    try
        return f()
    finally
        Shutdown()
    end
end

# Percent-encode UTF-8 bytes. Bracketed field names and embedded JSON are common.
function encode(value)
    buf = IOBuffer()
    for b in codeunits(string(value))
        if b in 0x30:0x39 || b in 0x41:0x5a || b in 0x61:0x7a || b in (0x2d,0x2e,0x5f,0x7e)
            write(buf, b)
        else
            print(buf, '%', string(b, base=16, pad=2))
        end
    end
    return String(take!(buf))
end

"""Return response bytes via Julia's bundled HTTPS transport."""
function request(route, fields=Dict(); key="", partner=false)
    parts = match(r"\A(GET|POST) ([A-Za-z0-9_]+/[A-Za-z0-9_]+/v[0-9]+)\z", route)
    isnothing(parts) && throw(ArgumentError("Invalid route"))
    occursin(r"[\r\n\x00]", key) && throw(ArgumentError("Invalid key"))
    method, path = String.(parts.captures)
    host = partner ? "partner.steam-api.com" : "api.steampowered.com"
    url = "https://$host/$path/"
    params = String[]
    for (name, value) in pairs(fields)
        string(name) in ("", "key") && throw(ArgumentError("Invalid field"))
        push!(params, encode(name) * "=" * encode(value))
    end
    data = join(params, '&')
    headers = Pair{String,String}[]
    isempty(key) || push!(headers, "x-webapi-key" => key)
    input = nothing
    if method == "GET"
        isempty(data) || (url *= "?" * data)
    else
        input = IOBuffer(data)
        push!(headers, "Content-Type" => "application/x-www-form-urlencoded")
    end
    limit = 64 * 1024 * 1024
    buf = IOBuffer(maxsize=limit + 1)
    downloader = Downloads.Downloader()
    downloader.easy_hook = (easy, info) ->
        Downloads.Curl.setopt(easy, Downloads.Curl.CURLOPT_FOLLOWLOCATION, false)
    result = Downloads.request(url; method, headers, input, output=buf, timeout=30, downloader)
    200 <= result.status < 300 || error("Steam HTTP $(result.status)")
    position(buf) <= limit || error("Response exceeds 64 MiB")
    return take!(buf)
end

include("steam.jl")
end
