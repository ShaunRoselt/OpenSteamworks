import textwrap
import pygame
from demo import read

result = read()
pygame.init()
screen = pygame.display.set_mode((680, 420))
pygame.display.set_caption("OpenSteamworks")
font = pygame.font.Font(None, 26)
screen.fill("#111926")
y = 24
for paragraph in result.splitlines():
    for line in textwrap.wrap(paragraph, 55) or [""]:
        screen.blit(font.render(line, True, "#e4f2ff"), (28, y))
        y += 30
pygame.display.flip()
while pygame.event.wait().type != pygame.QUIT:
    pass
pygame.quit()
