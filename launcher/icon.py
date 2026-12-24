# Draws denpa.ico: a big D with a face and an antenna (own drawing, no game art). python icon.py
from PIL import Image, ImageDraw, ImageFilter
import os
S = 1024; INK = (43, 38, 64, 255)
def shape(grow):
    m = Image.new('L', (S, S), 0); d = ImageDraw.Draw(m); g = grow
    d.rounded_rectangle((150 - g, 300 - g, 515, 960 + g), 90 + g, fill=255, corners=(True, False, False, True)); d.pieslice((130 - g, 300 - g, 890 + g, 960 + g), -90, 90, fill=255)
    return m
im = Image.new('RGBA', (S, S)); d = ImageDraw.Draw(im)
d.line((500, 330, 500, 150), fill=INK, width=92); d.ellipse((380, 20, 620, 260), fill=INK)
im.paste(INK, (0, 0), shape(52))
grad = Image.new('RGBA', (S, S)); g = ImageDraw.Draw(grad)
for y in range(S):
    t = min(1, max(0, (y - 300) / 660)); a, b = (255, 176, 40), (240, 96, 24); g.line((0, y, S, y), fill=tuple(int(p + (q - p) * t) for p, q in zip(a, b)) + (255,))
im.paste(grad, (0, 0), shape(0)); d = ImageDraw.Draw(im)
d.line((500, 320, 500, 160), fill=(255, 150, 40, 255), width=34); d.ellipse((418, 58, 582, 222), fill=(232, 52, 52, 255)); d.ellipse((452, 88, 502, 138), fill=(255, 190, 190, 255))
# the hole of the D is the face
d.ellipse((300 - 36, 440 - 36, 740 + 36, 830 + 36), fill=INK); d.ellipse((300, 440, 740, 830), fill=(255, 226, 170, 255))
for x in (430, 610): d.ellipse((x - 42, 560, x + 42, 680), fill=INK); d.ellipse((x - 20, 578, x + 12, 614), fill=(255, 255, 255, 255))
d.arc((440, 650, 600, 770), 20, 160, fill=INK, width=30)
d.ellipse((322, 668, 392, 722), fill=(255, 150, 130, 255)); d.ellipse((648, 668, 718, 722), fill=(255, 150, 130, 255))
here = os.path.dirname(os.path.abspath(__file__)); sizes = [16, 20, 24, 32, 40, 48, 64, 128, 256]
im.resize((256, 256), Image.LANCZOS).save(os.path.join(here, 'denpa.ico'), sizes=[(n, n) for n in sizes], append_images=[im.resize((n, n), Image.LANCZOS) for n in sizes[:-1]])
if os.environ.get('SHOW'): 
    W = Image.new('RGB', (560, 270), (200, 220, 240)); x = 8
    for n in (256, 128, 64, 32, 16): t = im.resize((n, n), Image.LANCZOS); W.paste(t, (x, 8), t); x += n + 10
    W.save(os.environ['SHOW'])
