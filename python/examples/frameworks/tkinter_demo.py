import tkinter as tk
from tkinter import ttk
from demo import read

result = read()
window = tk.Tk()
window.title("OpenSteamworks")
ttk.Label(window, text=result, wraplength=480, padding=32).pack()
ttk.Button(window, text="Close", command=window.destroy).pack(pady=16)
window.mainloop()
