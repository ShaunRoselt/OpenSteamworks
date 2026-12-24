using GLMakie
include("lessons.jl")

figure = Figure(size = (640, 360))
Label(figure[1, 1], steam_lesson(), fontsize = 20)
screen = display(figure)
isinteractive() || wait(screen)
