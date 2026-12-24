import opensteamworks as steam

info = steam.web(steam.routes["ISteamWebAPIUtil_GetServerInfo_v1"])
print(info["servertimestring"])
