import wx
from demo import read

result = read()
app = wx.App()
frame = wx.Frame(None, title="OpenSteamworks", size=(560, 340))
panel = wx.Panel(frame)
label = wx.StaticText(panel, label=result, pos=(24, 24))
label.Wrap(490)
frame.Show()
app.MainLoop()
