# -*- coding: utf-8 -*-
"""Fear Less!: port/depth, the depth of the menu's pictures and of the good end for the 3D slider (flashporter
tools/relief.py). The monster is black in a dark room: the model saw its head only. It is cut out, shown to the model alone
and in lighter greys, and has a range of its own before the room's walls. (Tried too: Death in the run, gDeath. Its 45 pixels
are too few, the map was noise.)

  python port/make_depth.py      (needs iw3; pictures and depth maps in build/depth: delete it to make them again)"""
import sys
from pathlib import Path

import numpy as np
from PIL import Image
from scipy import ndimage

GAME = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(GAME.parent / "flashporter/tools"))
import relief  # noqa: E402

WORK = GAME / "build/depth"
SKY = (0xC9, 0xC9, 0xB9, 255)  # the menu's sky, for the model only


def art(name):
    return Image.open(next((GAME / "original/assets/_assets").glob("*_Core_%s.png" % name))).convert("RGBA")


def cut(sheet, w, h, n):
    cols = sheet.width // w
    return [sheet.crop((i % cols * w, i // cols * h, i % cols * w + w, i // cols * h + h)) for i in range(n)]


def colours(f):
    f = np.asarray(f).astype(int)
    return f[..., 0] << 16 | f[..., 1] << 8 | f[..., 2]


DARK = {0x30303C: 95, 0x3A3B46: 125, 0x4E4F5C: 190}  # the monster's colours, and as what the model sees them
RED = [0xEC4641, 0x9D3C38, 0x564146]                 # its eyes
WALLS = [0x5D3D4E, 0x5B4856, 0x564146, *DARK]


def monster(frame, rooms):
    """the mask of the monster over the bed: its colours where the room without it has others"""
    f, c = np.asarray(frame), colours(frame)
    solid, dark = f[..., 3] > 127, np.isin(c, list(DARK))
    new = dark & solid & ~np.any([(colours(r) == c) & (np.asarray(r)[..., 3] > 127) for r in rooms], 0)
    lab, n = ndimage.label(new, np.ones((3, 3)))
    size = np.bincount(lab.ravel())
    size[0] = 0
    body = lab == size.argmax()
    low = ndimage.maximum_position(np.arange(f.shape[0])[:, None] * np.ones(f.shape[1]), lab, np.arange(1, n + 1))
    for k in range(1, n + 1):  # the drops around it
        if size[k] >= 6 and low[k - 1][0] < 115:
            body |= lab == k
    body |= ndimage.binary_closing(np.pad(body, 4), np.ones((3, 3)))[4:-4, 4:-4] & solid & dark
    lab, n = ndimage.label(ndimage.binary_fill_holes(body) & ~body)
    for k in range(1, n + 1):
        hole = lab == k
        if hole.sum() < 120 and np.isin(c[hole], [*DARK, *RED]).mean() > 0.8:
            body |= hole
    return body


def before(frame, body):
    """the mask of what stands before the monster: the sleeper, her bed, the table with the lamp"""
    c, part = colours(frame), np.zeros(body.shape, bool)
    part[105:, 107:186] = part[140:, 72:186] = True
    bright = part & (np.asarray(frame)[..., 3] > 127) & ~np.isin(c, WALLS)
    near = ndimage.binary_closing(np.pad(bright, 8), np.ones((3, 3)), 2)[8:-8, 8:-8] & part
    near[148:, 74:184] = True
    return near & ~body & (np.asarray(frame)[..., 3] > 127)


def main():
    (WORK / "pictures").mkdir(parents=True, exist_ok=True)
    sky = Image.new("RGBA", (350, 180), SKY)
    forest = Image.alpha_composite(sky, art("mBkg"))
    house, end = cut(art("mHouse"), 224, 180, 50), cut(art("eAnim"), 350, 180, 33)
    scenes = {"mBkg_0": forest}
    for i, f in enumerate(house):
        scenes["mHouse_%d" % i] = forest.copy()
        scenes["mHouse_%d" % i].alpha_composite(f)
    for i, f in enumerate(end):
        scenes["eAnim_%d" % i] = Image.alpha_composite(sky, f)
    guest = [monster(f, house[34:]) for f in house[:24]]
    for i, m in enumerate(guest):
        scenes["guest_%d" % i] = relief.alone(house[i], m, DARK)
    for k, im in scenes.items():
        im.convert("RGB").save(WORK / "pictures" / (k + ".png"))
    if not (WORK / "maps").exists():
        relief.depth_maps(WORK / "pictures", WORK / "maps")
    def maps_of(name, a, b, width):
        return [np.load(WORK / "maps" / ("%s_%d.npy" % (name, i)))[:, :width].astype(float) for i in range(a, b)]

    empty = np.mean(maps_of("mHouse", 34, 50, 224), 0)  # the room as it is without the guest

    def at(shift):  # the house: 6 (0) .. -1 (255), FlxSprite.c
        return max(1, (6 - shift) / 7 * 255)

    # the house has four animations of its own (EscapeState.CreateMenu), each with one scale
    for name, frames, parts in (("mBkg", [art("mBkg")], [(0, 1)]), ("mHouse", house, [(0, 16), (16, 24), (24, 34), (34, 50)]), ("eAnim", end, [(0, 33)])):
        D = []
        for a, b in parts:
            maps, part = maps_of(name, a, b, frames[0].width), frames[a:b]
            solid = [np.asarray(f)[..., 3] > 127 for f in part]
            if name == "mHouse" and a < 24:  # the walls, the guest, the bed with its sleeper
                near = [before(f, m) for f, m in zip(part, guest[a:b])]
                wall = [s & ~m & ~n for s, m, n in zip(solid, guest[a:b], near)]
                D += relief.things(part, [(wall, [empty] * (b - a), at(6), at(4)), (guest[a:b], maps_of("guest", a, b, 224), at(3), at(-1)), (near, maps, at(2), at(1))])
            else:
                D += relief.things(part, [(solid, maps, 1, at(1) if name == "mHouse" else 255)])
            relief.show(WORK / ("%s_%d_depth.png" % (name, a)), part[::4], D[a:b:4])
        relief.write(GAME / "port/depth", name, D)


if __name__ == "__main__":
    main()
