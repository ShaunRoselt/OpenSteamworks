-- Run from the repository root so LuaJIT can locate the binding.
local result

function love.load()
    local root = love.filesystem.getWorkingDirectory()
    package.path = root .. "/lua/?.lua;" .. root .. "/lua/examples/frameworks/?.lua;" .. package.path
    local run = require("lessons")
    local ok, text = pcall(run, os.getenv("OPENSTEAMWORKS_LESSON") or "version")
    result = ok and text or tostring(text)
    love.window.setTitle("OpenSteamworks")
    love.graphics.setBackgroundColor(0.07, 0.10, 0.15)
end

function love.draw()
    love.graphics.printf(result, 32, 32, love.graphics.getWidth() - 64, "left")
end
