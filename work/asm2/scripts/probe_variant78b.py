#!/usr/bin/env python3
"""probe_variant78b.py — P8.3.2: byte-level view of the packed region.

For 4 small variant files: full u32/u16/u8 views up to the first
name record; for 2 large ones: analyze only the pre-name region.
Test framing: values [1,2,15,1] as (hi16) of u32 vs (byte 2) of u32
vs u16-stream vs u8-stream.
"""
import os
import re
import struct

NAMES_DIR = "/home/z/my-project/decoded_logic"
NAME = re.compile(rb"[\x20-\x7e]{3,96}")


def first_name_pos(b):
    n = len(b)
    pos = 16
    while pos + 4 <= n:
        ln = struct.unpack_from("<I", b, pos)[0]
        if 3 <= ln <= 96 and pos + 4 + ln <= n and \
                all(32 <= c < 127 for c in b[pos + 4:pos + 4 + ln]):
            return pos
        pos += 4
    return None


def dump(fn, full=True):
    b = open(os.path.join(NAMES_DIR, fn), "rb").read()
    h = struct.unpack_from("<4I", b, 0)
    np_ = first_name_pos(b)
    print(f"\n=== {fn} ({len(b)}B) header={h} first_name@{np_}")
    limit = len(b) if full else (np_ if np_ else 256)
    body = b[16:limit]
    print(" hex:", body[:112].hex(" ", 4))
    u16 = struct.unpack_from(f"<{len(body)//2}H", body, 0)
    print(" u16[:24]:", list(u16[:24]))
    u8 = body[:48]
    print(" u8[:48]:", list(u8))
    return b, np_


def pre_region(fn):
    b, np_ = None, None
    path = os.path.join(NAMES_DIR, fn)
    b = open(path, "rb").read()
    np_ = first_name_pos(b)
    reg = b[16:np_]
    print(f"\n=== {fn} ({len(b)}B) header={struct.unpack_from('<4I', b, 0)} "
          f"pre-name region @{16}..{np_} ({len(reg)}B)")
    print(" hex[:96]:", reg[:96].hex(" ", 4))
    u16 = struct.unpack_from(f"<{len(reg)//2}H", reg, 0)
    print(" u16[:20]:", list(u16[:20]))
    return b, np_


for fn in ("Chase_HeliFlyAroundMC.graphml", "DamageTrigger_ScriptLst.graphml",
           "Enemy_Boss_HammerHead_BulletSpark.graphml",
           "ClashmobRadar.graphml", "Enemy_Air_FakeAttack.graphml"):
    dump(fn)
for fn in ("Enemy_Alexi_Passive.graphml", "BossElectricMan_Fight.graphml"):
    pre_region(fn)
