"""IGI-RE-style differential tests for every US-verified C11 native.

Modeled on neonixmoddingteam/IGI-RE/tests: each test builds a realistic guest
state, then runs the reconstructed C11 function in `igi1` and the retail US
`IGI.EXE` x86 code in the Unicorn oracle from identical memory and compares
return value, callee-saved state, writes and faked calls.

Only functions listed in `tools/us_verified_catalog.txt` and
`tools/us_verified_native_batch.txt` are covered here.
"""
from __future__ import annotations

import random
import re
import struct
from pathlib import Path

import pytest

from tests.harness import cstr, u32
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

ROOT = Path(__file__).resolve().parent.parent
MANIFESTS = (
    ROOT / "tools" / "us_verified_catalog.txt",
    ROOT / "tools" / "us_verified_native_batch.txt",
)


def _manifest_names() -> set[str]:
    names: set[str] = set()
    for path in MANIFESTS:
        for raw in path.read_text().splitlines():
            raw = raw.split("#", 1)[0].strip()
            if raw:
                names.add(raw.split()[1])
    return names


def _bytes(h, size: int, fill: int = 0) -> int:
    if size <= 0x3000 or (fill == 0 and size <= 0x4000):
        return h.alloc(bytes([fill]) * size)
    a = h.emu.alloc(size)
    h.write(a, bytes(4))
    if fill:
        chunk = bytes([fill]) * 0x4000
        for off in range(0, size, 0x4000):
            h.emu.write(a + off, chunk[:min(len(chunk), size - off)])
    return a


def _dwords(*vals: int) -> bytes:
    return b"".join(struct.pack("<I", v & 0xFFFFFFFF) for v in vals)


def _d64(*vals: float) -> bytes:
    return b"".join(struct.pack("<d", v) for v in vals)


# ---------------------------------------------------------------------------
# ai
# ---------------------------------------------------------------------------

@pytest.mark.parametrize("count,match,state", [(0, 0, 5), (2, 1, 7), (3, 9, 4)])
def test_ai_target_states(h, count: int, match: int, state: int) -> None:
    def setup(e):
        t = _bytes(e, 0x200)
        humans = [0x100 + i for i in range(count)]
        e.write(t + 0x10, _dwords(*humans, *([0] * (4 - count))))
        e.write(t + 0x90, _dwords(*([state - 1] * count)))
        e.write(t + 0x128, _dwords(count))
        ai = _bytes(e, 0x40)
        e.write(ai + 0x14, _dwords(match if match else 0x999))
        return (t, ai, state)

    def setup_get(e):
        t, ai, _ = setup(e)
        return (t, ai)

    h.check("AITarget_SetState", setup=setup)
    h.check("AITarget_GetState", setup=setup_get)
    h.check("AITarget_CountState", setup=lambda e: (setup(e)[0], state))


def test_ai_target_write_visible(h) -> None:
    def setup(e):
        t = _bytes(e, 0x200, 0x77)
        e.write(t + 0x10, _dwords(0x55))
        e.write(t + 0x128, _dwords(1))
        e.write(t + 0x90, _dwords(0))
        ai = _bytes(e, 0x40)
        e.write(ai + 0x14, _dwords(0x55))
        return (t, ai, 0x2A)
    h.check("AITarget_SetState", setup=setup)


# ---------------------------------------------------------------------------
# ambientarea
# ---------------------------------------------------------------------------

def test_ambient_area_create(h) -> None:
    for fill in (0x00, 0xAA):
        h.check("AmbientArea_Create", setup=lambda e, f=fill: (_bytes(e, 0x200, f),))


# ---------------------------------------------------------------------------
# anim
# ---------------------------------------------------------------------------

def test_spline_path_create_and_remove(h) -> None:
    h.check("SplinePath_Create", setup=lambda e: (_bytes(e, 0x300, 0xAA),))

    @pytest.mark.parametrize("n,which", [(0, 0), (3, 5), (3, 0), (4, 1), (4, 3), (5, 2)])
    def run(n, which):
        def setup(e):
            p = _bytes(e, 0x300)
            nodes = [0x1000 + i * 4 for i in range(n)]
            e.write(p + 0x68, _dwords(*nodes, *([0] * (100 - n))))
            e.write(p + 0x1F8, _dwords(n))
            return (p, nodes[which] if which < n else 0x1234)
        h.check("SplinePath_RemoveNode", setup=setup)

    for case in [(0, 0), (3, 5), (3, 0), (4, 1), (4, 3), (5, 2)]:
        run(*case)


def test_anim_task_seek(h) -> None:
    for tick in (0, 1, 3):
        def setup(e, t=tick):
            task = _bytes(e, 0x20180)
            e.write(task + 0x20154, _dwords(0))
            return (task, t)
        h.check("AnimTask_Seek", setup=setup)


def test_anim_trigger_shutdown(h) -> None:
    for count in (0, 2):
        def setup(e, c=count):
            e.write(0x00A5EF84, _dwords(c))
            for i in range(c):
                e.write(0x00A5EC88 + 12 * i, _dwords(0))
        h.check("AnimTrigger_Shutdown", setup=setup)


def test_spline_cache_remove(h) -> None:
    for hit in (True, False):
        def setup(e, ok=hit):
            e.write(0x00720558, _dwords(0x1234, 0x5555, 0x6666, 0x7777))
            return (0x1234 if ok else 0x9999,)
        h.check("SplineCache_Remove", setup=setup)


def test_bone_obj_free_skeleton(h) -> None:
    for used in (0, 1):
        def setup(e, u=used):
            skel = 3
            base = 0x00A542F0 + skel * 12
            parents = _bytes(e, 0x40)
            offsets = _bytes(e, 0x40)
            e.write(base, struct.pack("<I", u), )
            e.write(base + 4, _dwords(parents if u else 0))
            e.write(base + 8, _dwords(offsets if u else 0))
            return (skel,)
        h.check("BoneObj_FreeSkeleton", setup=setup)


def test_bone_obj_exists_and_free(h) -> None:
    def setup(e, skel=2, count=4, bones=1):
        obj = _bytes(e, 16)
        e.write(obj, struct.pack("<iII", skel, 0, bones))
        e.write(0x00A542F0 + skel * 12, struct.pack("<I", count))
        e.write(0x00A538F0 + skel * 40 + 0x24, _dwords(count))
        return obj

    for args in [(None, 0, 0), (0, 0, 0), (0, 2, 0)]:
        def setup_exists(e, a=args):
            obj = setup(e)
            return (0 if a[0] is None else obj, a[1], a[2])
        h.check("Anim_Exists", setup=setup_exists)

    def setup_bones(e):
        obj = setup(e, skel=1, count=2, bones=_bytes(e, 0x200))
        return (obj,)
    h.check("BoneObj_Free", setup=setup_bones)

    def setup_events(e):
        obj = setup(e, skel=1, count=2, bones=_bytes(e, 0x200))
        ev = _bytes(e, 0x100)
        return (ev, obj)
    h.check("BoneObj_GetEvents", setup=setup_events)


# ---------------------------------------------------------------------------
# camera
# ---------------------------------------------------------------------------

def test_viewport_add_callback(h) -> None:
    for used in (0, 3, 14, 15):
        def setup(e, n=used):
            vals = [0x1111] * n + [0] * (15 - n)
            e.write(0x00A5EBE0, _dwords(*vals))
            return (0x2222,)
        h.check("Viewport_AddCallback", setup=setup)


def test_lensflare_item_changed(h) -> None:
    for index in (-5, 0, 3, 9, 10, 100):
        def setup(e, idx=index):
            e.write(0x00BA1E20, _dwords(*[1 if i % 2 == 0 else 0 for i in range(10)]))
            it = _bytes(e, 0x40)
            e.write(it + 0x3C, struct.pack("<i", idx))
            return (it,)
        h.check("LensflareItem_Changed", setup=setup)


# ---------------------------------------------------------------------------
# config / profile
# ---------------------------------------------------------------------------

def test_config_add_display_mode(h) -> None:
    for name, ndev, size in [(b"dev1", 1, (640, 480)), (b"dev4", 3, (1280, 1024)),
                             (b"dev", 0, (640, 480))]:
        def setup(e, nm=name, n=ndev, sz=size):
            for i in range(n):
                devname = b"dev%d" % (i + 1)
                e.write(0x00567C98 + i * 0x404, devname + b"\0")
            e.write(0x00567C90, _dwords(n))
            mode = _bytes(e, 0x80, 0)
            e.write(mode, struct.pack("<Iii", 0, sz[0], sz[1]))
            e.write(mode + 0x10, _dwords(24))
            e.write(mode + 0x1C, nm + b"\0")
            return (mode,)
        h.check("Config_AddDisplayMode", setup=setup)


def test_config_getters(h) -> None:
    h.check("Config_GetGraphicOptions", setup=lambda e: (e.write(0x00BC2384, _dwords(0)), ())[1])
    h.check("Config_GetSoundOptions", setup=lambda e: (e.write(0x00BC2384, _dwords(0)), ())[1])
    h.check("Config_GetDefaultKeys")
    h.check("Profile_GetKeys", setup=lambda e: (e.write(0x00BC2384, _dwords(0)), ())[1])
    h.check("Profile_GetKeyCount", setup=lambda e: (e.write(0x00BC28BC, _dwords(9)), ())[1])
    h.check("Profile_SetKeyCount", setup=lambda e: (9,), )
    h.check("Profile_GetActive", setup=lambda e: (e.write(0x00BC2384, _dwords(0)), ())[1])


def test_config_get_key_and_action(h) -> None:
    def setup(e, i):
        val = _bytes(e, 8)
        name = _bytes(e, 8)
        e.write(0x005369B8 + i * 0x24, _dwords(0x40 + i))
        e.write(0x00536578 + i * 0x24, _dwords(0x80 + i))
        return (i, val, name)

    for i in (0, 1, 3):
        h.check("Config_GetKey", setup=lambda e, idx=i: setup(e, idx))
        h.check("Config_GetAction", setup=lambda e, idx=i: setup(e, idx))

    h.check("Config_GetKey", setup=lambda e: (_bytes(e, 8), _bytes(e, 8)))


def test_config_get_difficulty_name(h) -> None:
    for i in (0, 1, 2):
        h.check("Config_GetDifficultyName", setup=lambda e, idx=i: (idx,), )


def test_profile_set_key_count(h) -> None:
    for count in (0, 5, -1):
        h.check("Profile_SetKeyCount", setup=lambda e, c=count: (c,),)


# ---------------------------------------------------------------------------
# core
# ---------------------------------------------------------------------------

def test_game_cheat_keys(h) -> None:
    def setup(e, key, down=True):
        e.write(0x00C28C62 + key, bytes([0x80, 0]))
        e.write(0x00C28D62 + key, bytes([0 if down else 0x80, 0]))
        e.write(0x00C28C7F, bytes([0x80]))
        e.write(0x00C28C8C, bytes([0x80]))
        e.write(0x00BC2384, _dwords(0))
        e.write(0x00BC2388 + 0x560, _dwords(20))
        e.write(0x0057B194, _dwords(1))
        return (key,)

    for key in (0, 5, 31):
        h.check("Game_CheatKeyDown", setup=lambda e, k=key: setup(e, k, True))
        h.check("Game_CheatKeyPressed", setup=lambda e, k=key: setup(e, k, True))
    h.check("Game_CheatKeyPressed", setup=lambda e: setup(e, 5, False))


def test_game_free_sprites_textures(h) -> None:
    h.check("Game_FreeSprites", setup=lambda e: (e.write(0x0057BAB8, _dwords(0)), ())[1])
    h.check("Game_FreeTextures", setup=lambda e: (e.write(0x0057BAB4, _dwords(0)), ())[1])


def test_resource_hash(h) -> None:
    for text in (b"", b"a", b"data\\Foo.txt", b"LOCAL:models/model.res"):
        h.check("Resource_Hash", setup=lambda e, t=text: (e.alloc(cstr(t)),))


def test_resource_hash_cases(h) -> None:
    rng = random.Random(1337)
    for _ in range(8):
        text = bytes(rng.randrange(1, 256) for _ in range(rng.randrange(0, 30)))
        h.check("Resource_Hash", setup=lambda e, t=text: (e.alloc(cstr(t)),))


def test_material_and_free(h) -> None:
    h.check("GameMaterial_Attach", setup=lambda e: (_bytes(e, 0x400),))
    h.check("GameMaterial_Close", setup=lambda e: (e.write(0x00538518, b"\x00\x00\x00\x00"), ())[1])


def test_file_helpers(h) -> None:
    h.check("File_GetExpandedPath")
    h.check("AppContext_GetCountry")


def test_codec_register(h) -> None:
    for index in (0, 3, 7):
        h.check("Codec_Register", setup=lambda e, i=index: (i, _bytes(e, 8)),)


# ---------------------------------------------------------------------------
# cursor / cutscene / d3d / display
# ---------------------------------------------------------------------------

def test_cursor_create_handler(h) -> None:
    for owner in (0, 0x5678):
        h.check("Cursor_CreateHandler", setup=lambda e, o=owner: (_bytes(e, 0x80, 0xAA), _bytes(e, 0x40, 0xCC)),)


def test_cutscene_cleanup(h) -> None:
    for ptrs in ((0, 0, 0, 0),):
        def setup(e, p=ptrs):
            obj = _bytes(e, 0x280, 0xAA)
            for i, v in enumerate(p):
                e.write(obj + 0x25C + 4 * i, _dwords(v))
            return (obj,)
        h.check("CutScene_Cleanup", setup=setup)


def test_direct3d_render_init_models(h) -> None:
    h.check("Direct3DRender_InitModels", setup=lambda e: (
        e.write(0x00721564, _dwords(*([0] * 7))), ())[1])


def test_direct3d_add_remove_callback(h) -> None:
    def setup_add(e, fn=0x402000):
        head = _bytes(e, 4)
        e.write(head, _dwords(0))
        e.write(0x00BCAD20, _dwords(0, 0))
        return (fn, head)
    for fn in (0x401000, 0x401010, 0x401020):
        h.check("Direct3D_AddCallback", setup=lambda e, f=fn: setup_add(e, f))

    def setup_remove(e, fn=0x401010):
        head = _bytes(e, 4)
        e.write(0x00BCAD20, _dwords(0, fn))
        e.write(head, _dwords(0x00BCAD20))
        return (fn, head)
    for fn in (0x401010, 0x401020):
        h.check("Direct3D_RemoveCallback", setup=lambda e, f=fn: setup_remove(e, f))


def test_display_callbacks(h) -> None:
    for used in (0, 3, 15):
        def setup(e, n=used):
            vals = []
            for i in range(32):
                vals += [0 if i >= n else 0x401000 + i, 0]
            e.write(0x00C28A40, _dwords(*vals[:64]))
            e.write(0x00BCADEC, _dwords(0x1234))
            e.write(0x00BCADFC, _dwords(0x5678))
            e.write(0x00BCAE00, _dwords(0x9ABC))
        h.check("Display_ClearCallbacks", setup=setup)

    def setup_add(e, used=0):
        vals = [0, 0] * 32
        for i in range(used):
            vals[2 * i] = 0
            vals[2 * i + 1] = 0x401000 + i
        e.write(0x00C28A40, _dwords(*vals))
        e.write(0x00BCADEC, _dwords(0x1234))
        e.write(0x00BCADFC, _dwords(0x5678))
        head = _bytes(e, 4)
        e.write(head, _dwords(0))
        return (0x402000, head)
    h.check("Display_AddCallback", setup=setup_add)
    h.check("Display_GetMode")


def test_editcamera_filter_enum(h) -> None:
    h.check("EditCamera_GetFilterEnum")


# ---------------------------------------------------------------------------
# device / joystick
# ---------------------------------------------------------------------------

def test_device_operations(h) -> None:
    h.check("Device_New", setup=lambda e: (e.write(0x0094396C, _dwords(2)), ())[1])
    h.check("Device_GetName", setup=lambda e: (1,), )
    for i in range(4):
        h.check("Device_GetName", setup=lambda e, k=i: (k,),)
    for setter in ("Device_SetInit", "Device_SetShutdown", "Device_SetOpen", "Device_SetClose",
                   "Device_SetRead", "Device_SetWrite", "Device_SetSeek", "Device_SetTell",
                   "Device_SetSize", "Device_SetError", "Device_SetUnused", "Device_SetEof",
                   "Device_SetControl", "Device_SetDelete", "Device_SetEnumDir", "Device_SetGetTime"):
        h.check(setter, setup=lambda e: (0, _bytes(e, 4)),)
        h.check(setter, setup=lambda e: (3, _bytes(e, 4)),)


def test_joystick_init_input(h) -> None:
    for present in (0, 1):
        def setup(e, p=present):
            e.write(0x00A7B4E0 + 4 * 0, _dwords(p))
            return (0,)
        h.check("Joystick_InitInput", setup=setup)


# ---------------------------------------------------------------------------
# fx
# ---------------------------------------------------------------------------

def test_rain_dyn_cube_get_hits(h) -> None:
    for mask in (0, 0x81, 0xFF):
        def setup(e, m=mask):
            for i in range(8):
                e.write(0x00A76CA4 + 4 * i, _dwords(0x1000 + i if m >> i & 1 else 0))
            out = _bytes(e, 0x50)
            counts = _bytes(e, 0x50)
            n = _bytes(e, 4)
            return (out, counts, n)
        h.check("RainDynCubeObj_GetHits", setup=setup)


def test_rain_obj_alloc_drops(h) -> None:
    # The drop blocks come from Mem_Alloc. Faking that allocator is symmetric
    # here - Mem_Alloc is not an active native, so both the C11 run and the
    # retail run reach it through the same dispatcher and both are mocked with
    # the same return - which keeps the retail comparison on RainObj_AllocDrops'
    # own pointer table, mode handling and counter bump. Without the fake the
    # retail allocator walks CRT state the oracle does not model and the
    # comparison FAULTs (see docs/US_VERIFIED_BLOCKED.md).
    fakes = {0x004B0C60: (2, 0, 0x01111000)}
    for mode in (0, 1):
        def setup(e, m=mode):
            e.write(0x00A76C9C, _dwords(m))
            return (_bytes(e, 0x3000, 0),)
        h.check("RainObj_AllocDrops", setup=setup, fakes=fakes)


@pytest.mark.skip(
    reason="BLOCKED (not verified): the retail Pool_Init reads CRT allocator "
    "state the Unicorn oracle cannot model (UC_ERR_READ_UNMAPPED), so there is "
    "no retail differential for SectorObject_Create; faking Pool_Init instead is "
    "asymmetric because it is an active native the C11 calls directly. Removed "
    "from tools/us_verified_catalog.txt. Evidence: "
    "`python3 tools/probe_blocked_manifests.py` and docs/US_VERIFIED_BLOCKED.md."
)
def test_sector_object_create(h) -> None:
    h.check("SectorObject_Create", setup=lambda e: (_bytes(e, 0x400),),
            fakes={0x004C5710: (3, 0, 0)})


def test_sky_dome_init_indices(h) -> None:
    h.check("SkyDome_InitIndices", setup=lambda e: (_bytes(e, 0xEDC, 0x77),))


def test_water_find_by_id(h) -> None:
    for ids, find in [((), 3), ((3,), 3), ((3, 4, 3), 3), ((1, 2), 5)]:
        def setup(e, i=ids, f=find):
            e.write(0x00A8101C, _dwords(len(i)))
            for k, wid in enumerate(i):
                water = _bytes(e, 0x4D00, 0)
                e.write(water + 0x4C20, _dwords(wid))
                e.write(0x00A80200 + 4 * k, _dwords(water))
            return (f,)
        h.check("Water_FindById", setup=setup)


def test_haze_layer_push_enter(h) -> None:
    for pushed in (0, 1):
        def setup(e, p=pushed):
            e.write(0x00A5E2FC, _dwords(0))
            t = _bytes(e, 0x100, 0)
            e.write(t + 0x8C, _dwords(p))
            return (t,)
        h.check("HazeLayer_Push", setup=setup)
        h.check("HazeLayer_Enter", setup=setup)


def test_smoke_create(h) -> None:
    h.check("Smoke_Create", setup=lambda e: (_bytes(e, 0x200, 0xAA),))


def test_lightmap_get_dir(h) -> None:
    h.check("Lightmap_GetDir")


# ---------------------------------------------------------------------------
# graph / graphnode
# ---------------------------------------------------------------------------

def test_graph_and_graphnode(h) -> None:
    for entries in ([(0, 0), (0x240, 0x18)],):
        def setup(e, ent=entries):
            g = _bytes(e, 0x40)
            # graph node type table lives at 0xA77228 (int16 type, int32 size)
            for i, (typ, size) in enumerate(ent):
                e.write(0x00A77228 + 6 * i, struct.pack("<h", typ))
                e.write(0x00A7722C + 6 * i, struct.pack("<I", size))
            e.write(g + 0x1C, struct.pack("<h", ent[0][0]))
            return (g,)
        h.check("Graph_GetNodeSize", setup=setup)

    for free in (0, 17, 63):
        def setup_add(e, k=free):
            n = _bytes(e, 0x300)
            for i in range(64):
                e.write(n + 0x13C + 4 * i, _dwords(0 if i == k else 0x100 + i))
            return (n, 0x4242)
        h.check("GraphNode_AddLink", setup=setup_add)

    for pos in (0, 17, 63):
        def setup_rm(e, p=pos):
            n = _bytes(e, 0x300)
            for i in range(64):
                e.write(n + 0x13C + 4 * i, _dwords(0x4242 if i in (p, p + 1) else 0x100 + i))
            return (n, 0x4242)
        h.check("GraphNode_RemoveLink", setup=setup_rm)

    def setup_del(e):
        node = _bytes(e, 0x200)
        e.write(node + 0x10, _dwords(0))
        return (node,)
    h.check("GraphNode_Delete", setup=setup_del)


# ---------------------------------------------------------------------------
# human
# ---------------------------------------------------------------------------

def test_human_ai_config_create(h) -> None:
    for named in (False, True):
        def setup(e, n=named):
            item = _bytes(e, 0x2A8, 0x55)
            if not n:
                return (item, 0)
            names = _bytes(e, 8)
            e.write(names, _dwords(cstr_ptr := e.alloc(cstr(b"GD_2")), cstr_ptr))
            return (item, names)
        h.check("HumanAIConfigItem_Create", setup=setup)


def test_human_camera_cleanup_list(h) -> None:
    h.check("HumanCamera_CleanupList", setup=lambda e: (_bytes(e, 0x80, 0xAA),))


# ---------------------------------------------------------------------------
# mem / menu
# ---------------------------------------------------------------------------

def test_mem_pop_mode(h) -> None:
    for depth in (0, 1, 5):
        def setup(e, d=depth):
            e.write(0x00A960E0, _dwords(d))
            e.write(0x009422E8 + 4 * d, _dwords(0x33))
            return ()
        h.check("Mem_PopMode", setup=setup)


def test_menu_manager_font_and_focus(h) -> None:
    def setup_font(e):
        mm = _bytes(e, 0x80)
        e.write(mm + 0x40, _dwords(cstr_ptr := e.alloc(cstr(b"Arial"))))
        return (mm, cstr_ptr)
    h.check("MenuManager_FindFont", setup=setup_font)

    for item, index in [(0, 0), (1, 1), (2, 1)]:
        def setup_focus(e, it=item, ix=index):
            mm = _bytes(e, 0x80)
            items = [_bytes(e, 0x40) for _ in range(3)]
            e.write(mm + 0x3C, _dwords(*items))
            return (mm, items[it] if it < 3 else 0x9999)
        h.check("MenuManager_FocusItem", setup=setup_focus)


def test_menu_listbox_helpers(h) -> None:
    h.check("ListBox_Clear", setup=lambda e: (_bytes(e, 0x80, 0xAA),))
    h.check("ScrollListBox_Clear", setup=lambda e: (_bytes(e, 0x80, 0xAA),))
    h.check("InputBox_DeleteChar", setup=lambda e: (_bytes(e, 0x80, 0xAA), 1))


def test_menu_loader_changed(h) -> None:
    for flags in ((0, 0),):
        def setup(e, f=flags):
            ml = _bytes(e, 0x140, 0)
            e.write(ml + 0x120, bytes(f))
            e.write(0x00538518, _dwords(0))
            return (ml,)
        h.check("MenuLoader_Changed", setup=setup)


def test_computer_hilight_parse_ids(h) -> None:
    for text in (b"", b"1,2,3", b"10-12,20"):
        def setup(e, t=text):
            return (e.alloc(cstr(t)),)
        h.check("ComputerHilight_ParseIds", setup=setup)


def test_computer_log_and_res(h) -> None:
    for count in (0, 1, 50, 51):
        def setup(e, c=count):
            e.write(0x005BDD6C, _dwords(c))
            e.write(0x005BDC9C, _dwords(*[0] * 52))
            return (e.alloc(cstr(b"line")),)
        h.check("ComputerLog_Add", setup=setup)
    h.check("ComputerRes_Get")


def test_status_message_screen(h) -> None:
    h.check("StatusMessageScreen_Clear", setup=lambda e: (_bytes(e, 0x200, 0xAA),))
    h.check("StatusMessageScreen_Create", setup=lambda e: (_bytes(e, 0x200, 0xAA),))


# ---------------------------------------------------------------------------
# misc
# ---------------------------------------------------------------------------

def test_misc_strings_and_paths(h) -> None:
    for text in (b"", b"abc", b"Hello, World! {`az}", b"\xe0\xff\x7a"):
        h.check("Str_ToUpper", setup=lambda e, t=text: (e.alloc(cstr(t)),))

    for text in (b"", b"abc", b"\\foo\\bar", b"a/b/c"):
        for size in (0, 5, 64):
            def setup(e, t=text, s=size):
                out = _bytes(e, 64)
                return (out, s, e.alloc(cstr(t)))
            h.check("Path_GetDir", setup=setup)


def test_alias_clear_remove(h) -> None:
    h.check("Alias_Clear", setup=lambda e: (e.write(0x00942330, b"\x55" * 0x1280), ())[1])

    for device in (1, 0):
        def setup(e, dev=device):
            base = 0x00942330
            e.write(base, cstr(b"MISSION:") + bytes(16 - len(cstr(b"MISSION:"))))
            e.write(base + 0x90, _dwords(dev))
            return (e.alloc(cstr(b"MISSION:")),)
        h.check("Alias_Remove", setup=setup)


def test_misc_misc(h) -> None:
    h.check("Mission_Find", setup=lambda e: (
        e.write(0x005C89FC, _dwords(0)),
        (1,))[1])

    for ids, find in [([], 1), ([1, 2, 3], 1), ([1, 2, 3], 3), ([1, 2, 3], 4), ([7, -1], -1)]:
        def setup(e, i=ids, f=find):
            e.write(0x005C89FC, _dwords(len(i)))
            for k, v in enumerate(i):
                e.write(0x005C1590 + 0x4A8 * k, _dwords(v))
            return (f,)
        h.check("Mission_Find", setup=setup)

    h.check("GlobalLightKeyframe_Create", setup=lambda e: (_bytes(e, 0x80, 0xAA),))

    for used in (b"", b"\x01", b"\x01\x01\x00\x01", b"\x01" * 15):
        def setup_alloc(e, u=used):
            e.write(0x00A800C0, u + b"\0")
            return (_bytes(e, 4),)
        h.check("ViewSlot_Alloc", setup=setup_alloc)

    def setup_free(e):
        e.write(0x00A800C0, b"\x01" * 8)
        return (3,)
    h.check("ViewSlot_Free", setup=setup_free)

    for mask in (0, 1, 0x80000001, 0x15, 0xFFFFFFFF):
        def setup_unreg(e, m=mask):
            for i in range(32):
                e.write(0x00A800F8 + 8 * i, _dwords(0))
                e.write(0x00A800FC + 8 * i, _dwords(e.alloc(cstr(b"sym"))))
            return (m,)
        h.check("NodeCriteria_Unregister", setup=setup_unreg)


# ---------------------------------------------------------------------------
# nodegrid / object / offscreen / physics
# ---------------------------------------------------------------------------

def test_node_grid_release(h) -> None:
    for refs in (1, 2):
        def setup(e, r=refs):
            g = _bytes(e, 0x100)
            tail = _bytes(e, 0x10)
            e.write(g + 0x10, _dwords(r))
            e.write(g + 0x0, _dwords(g))
            e.write(g + 0x4, _dwords(tail))
            e.write(0x0058A9E8, _dwords(0, 0))
            e.write(0x0058A9F0, _dwords(tail))
            return (g, 4, 3)
        h.check("NodeGrid_Release", setup=setup)


def test_dyn_cube_and_qcube(h) -> None:
    def setup_update(e):
        terrain = _bytes(e, 0x400)
        e.write(0x00536148, _dwords(0))
        return (terrain, 0)
    h.check("DynCube_UpdateSlotCounts", setup=setup_update)
    h.check("DynCube_UpdateSlotCounts", setup=lambda e: (_bytes(e, 0x800), 1))
    h.check("QCube_FlushCache", setup=lambda e: (e.write(0x00B04340, bytes(0x800 * 0x1C)), ())[1])


def test_dyn_cube_get_tree(h) -> None:
    for cat in (1, 2, 4, 8):
        for typ in (0, 3, 9):
            def setup(e, c=cat, t=typ):
                off = (t & 0xFFFF) * 4
                for base in (0x00A982E0, 0x00A988E0, 0x00A9C4E0, 0x00A9CAE0,
                             0x00A9ACE0, 0x00A9A0E0, 0x00A9A6E0, 0x00A99AE0):
                    e.write(base + off, _dwords(0x1111 if c == 2 else 0))
                return (c, t)
            h.check("DynCube_GetTree", setup=setup)


def test_qcube_add_callback(h) -> None:
    for used in (0, 3, 9):
        def setup(e, n=used):
            e.write(0x00A4EEA8, bytes(0x54))
            e.write(0x00A538E4, _dwords(0x4321))
            for i in range(n):
                e.write(0x00A4EEAC + 8 * i, _dwords(0x100 + i))
            return (0x777,)
        h.check("QCube_AddCallback", setup=setup)




def test_offscreen_helpers(h) -> None:
    h.check("Offscreen_Open")
    for slot in (1, 3):
        def setup(e, s=slot):
            e.write(0x00A7CEC8, b"\x01\x01\x01\x01")
            pal = _bytes(e, 12)
            e.write(pal, struct.pack("<3I", 0, s, 0))
            return (pal,)
        h.check("OffscreenBuffer_DeAllocPalette", setup=setup)


def test_physics_obj_type_get(h) -> None:
    for i in (0, 1, 37, 255):
        h.check("PhysicsObjType_Get", setup=lambda e, k=i: (k,),)


# ---------------------------------------------------------------------------
# qtask
# ---------------------------------------------------------------------------

def test_task_type_masks_and_flags(h) -> None:
    def setup(e, typ=0):
        slots = bytes([0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 0xFF])
        e.write(0x0054FF24, slots)
        for i, slot in enumerate(slots):
            if slot == 0xFF:
                continue
            idx = slot * 0x180 + typ
            e.write(0x00A96AE0 + idx * 4, _dwords(0x4000 + i if i % 2 == 0 else 0))
        return (typ,)
    for typ in (0, 3, 0xFFFF):
        h.check("TaskType_GetMask", setup=lambda e, t=typ: setup(e, t))

    for typ in (0, 5):
        h.check("TaskType_SetFlags", setup=lambda e, t=typ: (t, 0x44),)
        h.check("TaskEvent_Free", setup=lambda e, t=typ: (e.write(0x0054F932, bytes(0x600)), (t,))[1])
        h.check("TaskType_GetName", setup=lambda e, t=typ: (
            e.write(0x00AF5EE0 + t * 0x0C, _dwords(e.alloc(cstr(b"TypeB")))), (t,))[1])
        h.check("TaskType_IsUsed", setup=lambda e, t=typ: (
            e.write(0x00AF5F05 + t * 0x30, b"\xff"), (t,))[1])

    for used in (0, 1):
        def setup_free(e, u=used):
            off = 0x30 * 5
            e.write(0x00AF5EEC + off, _dwords(0, 0, 0, 0, 0, 0))
            e.write(0x00AF5F04 + off, bytes([u]))
            return (5,)
        h.check("TaskType_Free", setup=setup_free)


def test_task_events_and_warn(h) -> None:
    h.check("TaskEvent_ResetAll", setup=lambda e: (e.write(0x0054F932, bytes(0x600)), ())[1])
    h.check("TaskType_WarnLeaks", setup=lambda e: (e.write(0x00AF5F05, bytes(0x30 * 20)), ())[1])


def test_task_find_and_get_id(h) -> None:
    def setup_find(e):
        table = _bytes(e, 0x1000 * 4)
        e.write(0x00A71890, bytes(0x1000 * 4))
        objs = [_bytes(e, 0x80) for _ in range(3)]
        for i, obj in enumerate(objs):
            e.write(0x00A71890 + 4 * i, _dwords(obj))
        return objs

    for idx in (-1, 0, 2, 0xFFF, 0x1000, 0x7FFFFFFF):
        def setup_f(e, i=idx):
            objs = setup_find(e)
            return (i,)
        h.check("Task_FindById", setup=setup_f)

    for idx in (0, 2, 7):
        def setup_id(e, i=idx):
            objs = setup_find(e)
            for k, obj in enumerate(objs):
                e.write(0x00A71890 + 4 * k, _dwords(obj))
                e.write(obj, _dwords(obj))
            target = objs[0] if i < len(objs) else _bytes(e, 4)
            if i < len(objs):
                e.write(0x00A71890 + 4 * i, _dwords(target))
                e.write(target, _dwords(target))
            return (target if i < len(objs) else 0xDEAD,)
        h.check("Task_GetId", setup=setup_id)


def test_qtask_misc(h) -> None:
    h.check("Qvm_SetHandler", setup=lambda e: (e.write(0x00A96108, bytes(0x200)), 7, 3, 0x12345678)[1:])
    h.check("Qvm_SetHandler", setup=lambda e: (e.write(0x00A96108, bytes(0x200)), 0, 0, 0xABCDEF01)[1:])
    for s in (b"", b"0", b"1234abcd", b"FFFFFFFF", b"deadBEEF", b"g", b"123456789"):
        h.check("QvmAsm_ParseHex", setup=lambda e, t=s: (e.alloc(cstr(t)),))


# ---------------------------------------------------------------------------
# render
# ---------------------------------------------------------------------------

def test_render_mode_helpers(h) -> None:
    for mode in (0, 1, 7):
        h.check("RenderMode_Delete", setup=lambda e, m=mode: (
            e.write(0x00A952A4, bytes(0x208 * 8)), (m,))[1])
        h.check("RenderMode_DeleteMethod", setup=lambda e, m=mode: (
            e.write(0x00A94A84, bytes(8 * 128)), (m,))[1])
    h.check("RenderMode_SetMethod", setup=lambda e: (
        e.write(0x00A950A4, bytes(0x82 * 8 * 4)), (2, 100, 0x401234))[1])

    for n in (0, 3, 7):
        def setup_create(e, k=n):
            e.write(0x00A950A0, bytes(8 * 0x208))
            for i in range(k):
                e.write(0x00A950A0 + i * 0x208 + 0x204, b"\x01")
            return (e.alloc(cstr(b"D3D")),)
        h.check("RenderMode_Create", setup=setup_create)

    for n in (0, 5, 127):
        def setup_method(e, k=n):
            e.write(0x00A94A80, bytes(128 * 8))
            for i in range(k):
                e.write(0x00A94A80 + i * 8 + 4, b"\x01")
            return (e.alloc(cstr(b"DisplayOpen")),)
        h.check("RenderMode_CreateMethod", setup=setup_method)


def test_render_mode_push_pop(h) -> None:
    for pushes in (0, 1, 2):
        def setup_pop(e, n=pushes):
            e.write(0x00A94308, _dwords(*([0xFFFFFFFF] + [0] * 15)))
            e.write(0x00A94304, _dwords(1))
            e.write(0x00A94A64, _dwords(0xFFFFFFFF))
            e.write(0x00A950A0, bytes(8 * 0x208))
            return ()
        h.check("RenderMode_Pop", setup=setup_pop,
                fakes={0x4B0F30: (1, 0, 0)})

        def setup_push(e, n=pushes):
            e.write(0x00A94308, _dwords(*([0xFFFFFFFF] * 16)))
            e.write(0x00A94304, _dwords(3))
            e.write(0x00A94A64, _dwords(0))
            e.write(0x00A950A0, bytes(8 * 0x208))
            return (1 + (n % 2),)
        h.check("RenderMode_Push", setup=setup_push,
                fakes={0x4B0F30: (1, 0, 0)})


def test_mesh_batch_add(h) -> None:
    for count, total in ((0, 0), (999, 0), (7, 0xFFFF)):
        def setup(e, c=count, t=total):
            e.write(0x007205C0, bytes(1000 * 4))
            e.write(0x00721560, _dwords(t))
            e.write(0x00721564, _dwords(c))
            return (0, 1, 1)
        h.check("MeshBatch_Add", setup=setup, fakes={0x49B2D0: (1, 0, 0)} if False else None)


def test_texture_modifier(h) -> None:
    h.check("TextureModifier_Create", setup=lambda e: (
        e.write(0x00A44344, _dwords(0x4444)), _bytes(e, 0x100, 0xAA))[1:])

    for neg in (-1, 0):
        def setup_enter(e, n=neg):
            tm = _bytes(e, 0x100)
            e.write(tm + 0xBC, struct.pack("<i", n))
            return (tm,)
        h.check("TextureModifier_Enter", setup=setup_enter)

    for shown in (0, 1):
        def setup_leave(e, s=shown):
            tm = _bytes(e, 0x100)
            e.write(tm + 0xDC, _dwords(s))
            e.write(0x00B97DF8, _dwords(3))
            e.write(0x00B97DA0, bytes(32))
            e.write(0x00BA5060, _dwords(0x1234))
            return (tm,)
        h.check("TextureModifier_Leave", setup=setup_leave)
        h.check("TextureModifier_Collect", setup=setup_leave)


# ---------------------------------------------------------------------------
# script / param / regex / varstring
# ---------------------------------------------------------------------------

@pytest.mark.parametrize("name,words", [
    ("ParamGraphEnvelope_Copy", 11), ("ParamGraphEnvelope_Paste", 11),
    ("ParamQuat32_Copy", 5), ("ParamQuat32_Paste", 5),
    ("ParamReal32x9_Copy", 10), ("ParamReal32x9_Paste", 10),
    ("ParamReal64x3_Copy", 6), ("ParamReal64x3_Paste", 6),
])
def test_param_copy_paste(h, name: str, words: int) -> None:
    if name.endswith("Copy"):
        def setup(e):
            src = _bytes(e, 0x100)
            out = _bytes(e, 0x100, 0xAA)
            slot = _bytes(e, 4)
            e.write(src, _dwords(*range(1, words + 1)))
            e.write(slot, _dwords(out))
            return (src, slot)
    else:
        def setup(e):
            src = _bytes(e, 0x100)
            dst = _bytes(e, 0x100, 0xAA)
            slot = _bytes(e, 4)
            e.write(src, _dwords(*range(1, words + 1)))
            e.write(slot, _dwords(src))
            return (dst, slot)
    h.check(name, setup=setup)


def test_param_strings(h) -> None:
    for text in (b"", b"abc", b"z" * 20):
        def setup_string(e, t=text):
            field = _bytes(e, 0x100, 0xAA)
            return (field, _ptr_slot(e, e.alloc(cstr(t))))
        h.check("ParamString_Paste", setup=setup_string)

    for text in (None, b"", b"hello"):
        def setup_copy(e, t=text):
            value = _bytes(e, 0x50)
            buf = _bytes(e, 0x40)
            slot = _bytes(e, 4)
            out = _bytes(e, 0x40, 0xAA)
            if t is not None:
                e.write(buf, cstr(t))
                e.write(value, _dwords(buf))
            e.write(slot, _dwords(out))
            return (value, slot)
        h.check("ParamVarString_Copy", setup=setup_copy)

        def setup_size(e, t=text):
            value = _bytes(e, 0x50)
            if t is not None:
                buf = _bytes(e, 0x40)
                e.write(buf, cstr(t))
                e.write(value, _dwords(buf))
            out = _bytes(e, 4)
            return (value, out)
        h.check("ParamVarString_Size", setup=setup_size)

    for old in (None, b"old"):
        for new in (b"", b"xyz"):
            def setup_paste(e, o=old, n=new):
                value = _bytes(e, 0x50)
                if o is not None:
                    oldbuf = _bytes(e, 0x40)
                    e.write(oldbuf, cstr(o))
                    e.write(value, _dwords(oldbuf))
                buf = _bytes(e, 0x80)
                e.write(buf, cstr(n))
                return (value, _ptr_slot(e, buf))
            h.check("ParamVarString_Paste", setup=setup_paste,
                    fakes={0x4B0C60: (2, 0, 0x1000)} if False else None)


def _ptr_slot(h, target: int) -> int:
    slot = h.alloc(4)
    h.write(slot, _dwords(target))
    return slot


def test_keys_and_lzss(h) -> None:
    for start, count in [(0, 0), (5, 3), (30, 5), (0, 30), (7, 40), (31, 1)]:
        def setup_push(e, s=start, c=count):
            e.write(0x005C8BA0, _dwords(s))
            e.write(0x005C8BA4, _dwords(c))
            e.write(0x005C8B20, _dwords(*[0x100 + i for i in range(32)]))
            return (77,)
        h.check("Keys_Push", setup=setup_push)

    for start, count in [(0, 0), (5, 3), (31, 1), (31, 0), (0, 32)]:
        def setup_pop(e, s=start, c=count):
            e.write(0x005C8BA0, _dwords(s))
            e.write(0x005C8BA4, _dwords(c))
            e.write(0x005C8B20, _dwords(*[0x100 + i for i in range(32)]))
            return ()
        h.check("Keys_Pop", setup=setup_pop)

    h.check("Lzss_Register", setup=lambda e: (e.write(0x00A845D8, bytes(16)), ())[1])


def test_param_init_and_types(h) -> None:
    h.check("Param_Init", setup=lambda e: (
        e.write(0x00A758C8, bytes(16)),
        e.write(0x0054E0E4, bytes(0x20)),
        e.write(0x004011D0, bytes(0x600)),
        (),
    )[3])
    for typ in (0, 2, 7):
        h.check("ParamType_Free", setup=lambda e, t=typ: (
            e.write(0x00A75928, bytes(0x13 * 10)), (t,))[1])
    h.check("Param_Range01")
    h.check("Param_Range02")
    h.check("Param_Range0100")
    for used in (0, 5, 15):
        def setup_ev(e, n=used):
            e.write(0x00A758C8, bytes([1] * n + [0] * (16 - n)))
        h.check("ParamEvent_Alloc", setup=setup_ev)


def test_script_misc(h) -> None:
    for sp in (0, 1, 0xFF):
        def setup(e, s=sp):
            e.write(0x00A9659C, _dwords(s))
            e.write(0x00A965C0 + 4 * s, _dwords(9))
        h.check("Script_PopWarningLevel", setup=setup)
    h.check("VarString_ParseId", setup=lambda e: (e.alloc(cstr(b"x.y123")),))
    h.check("VarString_ParseId", setup=lambda e: (e.alloc(cstr(b"abc")),))
    h.check("AnimTask_GetList")
    h.check("CutScene_Cleanup", setup=lambda e: (_bytes(e, 0x280, 0xAA),))


def test_regex(h) -> None:
    for pattern, text in ((b"", b""), (b"abc", b"abc"), (b"a.*c", b"xxabcxx"),
                          (b"{.*:(.*//)*}.*", b"LOCAL:qvm/x.qvm")):
        def setup_find(e, p=pattern, t=text):
            start = _bytes(e, 4)
            end = _bytes(e, 4)
            groups = _bytes(e, 4)
            return (start, end, groups, e.alloc(cstr(p)), e.alloc(cstr(t)), 0)
        h.check("Regex_Find", setup=setup_find)

    for pattern, text in ((b"", b""), (b"abc", b"abc"), (b"a.*c", b"xxabcxx")):
        for nocase in (0, 1):
            def setup_match(e, p=pattern, t=text, nc=nocase):
                end = _bytes(e, 4)
                groups = _bytes(e, 4)
                return (end, groups, e.alloc(cstr(p)), e.alloc(cstr(t)), nc)
            h.check("Regex_Match", setup=setup_match)


# ---------------------------------------------------------------------------
# sound / weapon / world
# ---------------------------------------------------------------------------

def test_sound_def_helpers(h) -> None:
    def setup_find(name, offset, text, already):
        def run(e):
            sound = _bytes(e, 0x200)
            e.write(sound + offset, cstr(text))
            a = _bytes(e, 8)
            arg = e.alloc(cstr(name))
            e.write(a, _dwords(arg, already))
            return (sound, a)
        return run

    for fn, off in (("SoundDefGraph_Find", 0x140), ("SoundDefSound_Find", 0xDF),
                    ("SoundDefTriggerOnce_Find", 0xE3)):
        h.check(fn, setup=setup_find(b"abc", off, b"abc", 0))
        h.check(fn, setup=setup_find(b"abc", off, b"zzz", 0))
        h.check(fn, setup=setup_find(b"abc", off, b"abc", 0x1234))

    for name, arg in [(None, None), (b"engine", 0), (b"x" * 31, 1)]:
        def setup_create(e, nm=name, flag=arg):
            g = _bytes(e, 0x80, 0xAA)
            if nm is None:
                return (g, 0)
            d = _bytes(e, 0x60)
            e.write(d + 0x22, cstr(nm))
            a = _bytes(e, 8)
            e.write(a, _dwords(d, flag))
            return (g, a)
        h.check("SoundDefGroup_Create", setup=setup_create)

    h.check("SoundDefGroup_SetPos", setup=lambda e: (
        _bytes(e, 0x80), e.alloc(_d64(1.5, 2.5, -3.5))))
    h.check("SoundDef_SetPos", setup=lambda e: (
        _bytes(e, 0x100), e.alloc(_d64(1.0, -2.0, 3.5))))


def test_sound_misc(h) -> None:
    for text in (b"", b"GUN", b"music_Loop_01", bytes(range(0x20, 0x7F)), b"\xe9\xff\x80abc" * 9):
        h.check("Sound_HashName", setup=lambda e, t=text: (e.alloc(cstr(t)),))
    h.check("Sound_InitLists", setup=lambda e: (_bytes(e, 101 * 12, 0xAA),))
    h.check("Sound_Shutdown", setup=lambda e: (
        e.write(0x006840E8, b"\x00"),
        e.write(0x005CA150, _dwords(0)),
        (),
    )[2])
    h.check("Mixer_Shutdown", setup=lambda e: (e.write(0x005CA150, _dwords(0)), ())[1])


def test_weapon_and_ammo_accessors(h) -> None:
    for i in (0, 5, 29):
        h.check("WeaponType_Get", setup=lambda e, k=i: (k,))
    for fn in ("WeaponType_GetCategoryEnum", "WeaponType_GetSightEnum",
               "WeaponType_GetAmmoEnum", "WeaponType_GetIdEnum",
               "AmmoType_GetEnum"):
        h.check(fn)
    for i in (0, 7, 31):
        h.check("AmmoType_Get", setup=lambda e, k=i: (k,))


def test_gunshot_update_trails(h) -> None:
    for lives, polys in (([], []), ([1, 0], [1]), ([3, 1, 0], [0, 2])):
        def setup(e, ls=lives, ps=polys):
            shot = _bytes(e, 0x1000)
            e.write(shot + 0x9C, _dwords(len(ps)))
            trail_addrs = []
            for i, life in enumerate(ls):
                tr = _bytes(e, 0x100)
                trail_addrs.append(tr)
                has_poly = i in ps
                e.write(tr + 0x30, _dwords(0))
                e.write(tr + 0x34, _dwords(life))
                e.write(tr + 0xC0, _dwords(1 if has_poly else 0))
            for i, tr in enumerate(trail_addrs[:len(ps)] + [0] * (16 - len(ps))):
                e.write(shot + 0x900 + 4 * i, _dwords(tr))
            return (shot,)
        h.check("GunShot_UpdateTrails", setup=setup,
                fakes={0x47C4F0: (2, 0, 0)} if False else None)


def test_world_helpers(h) -> None:
    h.check("TerrainLightMap_Create", setup=lambda e: (
        e.write(0x00A44344, _dwords(0x4444)), _bytes(e, 0x200, 0xAA))[1:])

    for ret in (0, 1):
        def setup_show(e, r=ret):
            lm = _bytes(e, 0x200)
            e.write(lm + 0x108, _dwords(0x1234 if r else 0))
            e.write(lm + 0xD8, _dwords(33))
            e.write(0x00B97D24, _dwords(0))
            e.write(0x00B97B20, bytes(64))
            # Drive Level_IsRunning through its guest globals instead of faking
            # an active native callee (direct C calls bypass the fake hook).
            e.write(0x00A758BE, bytes([0 if r == 0 else 1]))
            e.write(0x00A758BD, bytes([1 if r == 0 else 0]))
            return (lm,)
        h.check("TerrainLightMap_Show", setup=setup_show)
    h.check("TerrainLightMap_Show", setup=lambda e: (_bytes(e, 0x200),))

    for flags in ((0, 0), (1, 1)):
        def setup_del(e, f=flags):
            lm = _bytes(e, 0x200, 0xAA)
            owner = _bytes(e, 0x1000)
            e.write(lm + 0xCD, bytes([f[0]]))
            e.write(lm + 0xCA, bytes([f[1]]))
            e.write(lm + 0x68, _dwords(owner))
            e.write(lm + 0xD8, _dwords(0))
            e.write(lm + 0xDC, _dwords(0))
            e.write(lm + 0x108, _dwords(0))
            e.write(owner + 0xDEC, _dwords(1))
            return (lm,)
        h.check("TerrainLightMap_Delete", setup=setup_del,
                fakes={0x4C7560: (2, 0, 0)})

    h.check("HeightMap_Create", setup=lambda e: (
        e.write(0x00A44344, _dwords(0x4444)), _bytes(e, 0x100, 0xAA))[1:])

    for shown in (0, 1):
        def setup_leave(e, s=shown):
            hm = _bytes(e, 0x100)
            e.write(hm + 0xE8, _dwords(s))
            e.write(0x00B97DF4, _dwords(2))
            e.write(0x00B97D40, _dwords(0x1111, 0x2222))
            e.write(0x00BA2058, _dwords(0))
            return (hm,)
        h.check("HeightMap_Leave", setup=setup_leave)

    for active in (0, 1):
        def setup_collect(e, a=active):
            hm = _bytes(e, 0x100)
            e.write(hm + 0xBC, _dwords(0 if a else -1))
            e.write(hm + 0xF8, _dwords(5))
            e.write(0x00B97DF4, _dwords(0))
            e.write(0x00B97D40, bytes(64))
            e.write(0x00BA2088 + 5 * 0x30, _dwords(1 if a else 0))
            return (hm,)
        h.check("HeightMap_Collect", setup=setup_collect)


# ---------------------------------------------------------------------------
# coverage
# ---------------------------------------------------------------------------

def test_every_verified_c11_native_has_an_igire_style_test() -> None:
    source = Path(__file__).read_text()
    missing = sorted(n for n in _manifest_names() if f'"{n}"' not in source)
    assert not missing, "verified C11 natives without a test: " + ", ".join(missing)
