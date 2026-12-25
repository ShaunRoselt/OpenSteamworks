from opensteamworks import Steam

info = Steam.Web.Utils.GetServerInfo()
print(info["servertimestring"])
