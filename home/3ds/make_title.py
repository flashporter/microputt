"""home/3ds/title.png: MICROPUTT for the HOME menu's banner (art.json), in the game's own letters (Century Gothic Bold, as
its info page and its name) and the course's pink.

    python home/3ds/make_title.py
"""
from pathlib import Path

from PIL import Image, ImageDraw, ImageFont

HERE = Path(__file__).resolve().parent
FONT = "C:/Windows/Fonts/GOTHICB.TTF"
PINK = (149, 17, 73)  # the course's paint (port/lang/pictures/make_course.py "pink")
HEIGHT = 26  # pixels of the capitals


def main():
    k = 4  # drawn this many times as large, then made small
    font = ImageFont.truetype(FONT, int(HEIGHT * k / 0.72))
    box = font.getbbox("MICROPUTT")
    pic = Image.new("RGBA", (box[2] - box[0] + 8 * k, box[3] - box[1] + 8 * k), (0, 0, 0, 0))
    ImageDraw.Draw(pic).text((4 * k - box[0], 4 * k - box[1]), "MICROPUTT", font=font, fill=PINK + (255,))
    pic = pic.crop(pic.getbbox())
    pic = pic.resize((pic.width // k, pic.height // k), Image.LANCZOS)
    pic.save(HERE / "title.png")
    print("title.png", pic.size)


if __name__ == "__main__":
    main()
