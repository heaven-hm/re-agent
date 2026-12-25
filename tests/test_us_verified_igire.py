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
# scenario entries for the verified natives that the release gate reported
# missing from this file (see the `igire-style entry` gate check)
# ---------------------------------------------------------------------------

@pytest.mark.parametrize("name,global_address", [
    ("AIGraph_GetEvent", 0x0054E83E),
    ("ComputerObject_GetEvent0", 0x0053F582),
    ("ComputerObject_GetEvent1", 0x0053F583),
    ("ComputerObject_GetEvent2", 0x0053F584),
    ("HumanAI_GetDoorSlot", 0x0053C923),
    ("HumanAI_GetEvent3Slot", 0x0053C924),
    ("HumanAI_GetEventSlot", 0x0053C922),
    ("Human_GetEvent0", 0x0053F314),
    ("Human_GetEvent1", 0x0053F315),
])
def test_event_slot_getters(h, name: str, global_address: int) -> None:
    for slot in (0, 5, 0x7F):
        result = h.check(name, mem={global_address: bytes([slot])}, watch={global_address: 1})
        assert result.eax == slot, f"{name}: eax={result.eax:#x}, seeded slot {slot:#x}"
        assert h.emu.read(global_address, 1) == bytes([slot]), f"{name}: the slot was rewritten"
    result = h.check(name, mem={global_address: b"\xff"}, watch={global_address: 1})
    allocated = h.emu.read(global_address, 1)
    assert allocated != b"\xff", f"{name}: a free slot must allocate through TaskEvent_Alloc"
    assert result.eax == allocated[0], f"{name}: eax={result.eax:#x}, stored {allocated[0]:#x}"


def test_counter_object_get_events_cover_all_three_slots(h) -> None:
    for name, slot_byte in (("ComputerObject_GetEvent0", 0x0053F582),
                            ("ComputerObject_GetEvent1", 0x0053F583),
                            ("ComputerObject_GetEvent2", 0x0053F584)):
        result = h.check(name, mem={slot_byte: bytes([0x33])}, watch={slot_byte: 1})
        assert result.eax == 0x33, f"{name} returned {result.eax:#x}"


def test_ai_detection_add_mask_type_uses_the_first_free_slot(h) -> None:
    table, entries, free = 0x005C8AC4, 32, 0x0181
    for slot in (0, 2, 31):
        values = [0x0001] * entries
        values[slot] = free
        mem = {table: b"".join(struct.pack("<H", v) for v in values)}
        result = h.check("AIDetection_AddMaskType", [0x0777], mem=mem,
                         watch={table: entries * 2})
        assert result.eax == 1 << slot, f"slot {slot}: eax={result.eax:#x}"
        stored = struct.unpack("<H", h.emu.read(table + slot * 2, 2))[0]
        assert stored == 0x0777, f"slot {slot} holds {stored:#x}"


def test_ai_target_remove_shifts_the_entry_out(h) -> None:
    target, human = 0x00B00000, 0x00B00400

    def state(count, entries, parallel, human_id):
        blob = bytearray(0x200)
        struct.pack_into("<i", blob, 0x128, count)
        for index, value in enumerate(entries):
            struct.pack_into("<i", blob, 0x10 + index * 4, value)
        for index, value in enumerate(parallel):
            struct.pack_into("<i", blob, 0x90 + index * 4, value)
        hm = bytearray(0x40)
        struct.pack_into("<i", hm, 0x14, human_id)
        return {target: bytes(blob), human: bytes(hm)}

    h.check("AITarget_Remove", [target, human, 1], mem=state(2, [7, 9], [0x11, 0x22], 7),
            watch={target: 0x200, human: 0x40})
    assert struct.unpack("<i", h.emu.read(target + 0x128, 4))[0] == 1
    assert struct.unpack("<i", h.emu.read(target + 0x10, 4))[0] == 9
    assert struct.unpack("<i", h.emu.read(target + 0x90, 4))[0] == 0x22
    assert struct.unpack("<i", h.emu.read(target + 300, 4))[0] == 1

    h.check("AITarget_Remove", [target, human, 1], mem=state(2, [7, 9], [0x11, 0x22], 8),
            watch={target: 0x200, human: 0x40})
    assert struct.unpack("<i", h.emu.read(target + 0x128, 4))[0] == 2


def test_anim_scale_task_create_sets_the_task_fields(h) -> None:
    def setup(e):
        obj = e.alloc(0x20200)
        e.write(obj, bytes(0x200))
        e.write(obj + 0x200E0, bytes(0x100))
        e.write(0x00A76C28, struct.pack("<III", 0, 0, 0x00A76C2C))
        return (obj,)

    res = h.check("AnimScaleTask_Create", setup=setup)
    assert res.status == "IDENTICAL"


def test_binocular_overlay_draw_handler_copies_global_state(h) -> None:
    obj, glob = 0x00B00000, 0x00BCAAF8
    res = h.check("BinocularOverlay_DrawHandler", [obj],
                  mem={obj: bytes(0x100), glob: struct.pack("<10I", *range(1, 11))},
                  watch={obj: 0x100, glob: 0x28}, fakes={0x00471480: (1, 0, 0)})
    assert res.status == "IDENTICAL"


def test_car_init_wheels_reads_the_model_flags(h) -> None:
    car, model, data = 0x00B00000, 0x00B10000, 0x00B20000
    car_blob = bytearray(0x800)
    struct.pack_into("<I", car_blob, 0x1B4, model)
    model_blob = bytearray(0x300)
    struct.pack_into("<I", model_blob, 0x2D4, data)
    data_blob = bytearray(0x300)
    struct.pack_into("<i", data_blob, 0x118, 2)
    for offset, value in ((0x260, 1), (0x11C, 1), (0x11D, 1), (0x130, 1), (0x131, 0)):
        data_blob[offset] = value
    res = h.check("Car_InitWheels", [car],
                  mem={car: bytes(car_blob), model: bytes(model_blob), data: bytes(data_blob)},
                  watch={car: 0x7A0, data: 0x300})
    assert res.status == "IDENTICAL"


def test_date_time_format_ms_writes_the_milliseconds(h) -> None:
    marks: dict[str, int] = {}

    def setup(e):
        date_time = e.alloc(struct.pack("<8I", 2024, 12, 24, 9, 30, 15, 250, 0))
        text = e.alloc(bytes(0x80))
        marks["text"] = text
        return [date_time, text]

    result = h.check("DateTime_FormatMs", setup=setup)
    assert result.eax > 0, "the formatted text is non-empty, so the returned length is positive"
    assert b"250" in h.emu.read(marks["text"], 0x20), "the milliseconds field must be in the formatted text"


def test_direct3d_render_unload_model_clears_the_model_buffer(h) -> None:
    arg, mesh, data = 0x00B00000, 0x00B00100, 0x00B00200
    mem = {arg: struct.pack("<I", mesh), mesh: bytes(0x40), data: bytes(0x80)}
    mem[mesh + 0x20] = struct.pack("<I", 0)
    mem[mesh + 0x24] = struct.pack("<I", data)
    res = h.check("Direct3DRender_UnloadModel", [arg], mem=mem,
                  watch={arg: 4, mesh: 0x40, data: 0x80})
    assert res.status == "IDENTICAL"


def test_graph_set_node_size_updates_or_fills_the_node_table(h) -> None:
    # Graph_SetNodeSize has a declared watchdog trip owned by the gate; these
    # cases are the dedicated fixture's own seeds, whose inputs terminate.
    table, entry, free = 0x00A77228, 8, 0x0181

    def table_bytes(types, sizes):
        return b"".join(struct.pack("<hxxi", t, s) for t, s in zip(types, sizes))

    mem = {table: table_bytes([5, free, 7, free], [10, 0, 30, 0])}
    h.check("Graph_SetNodeSize", [5, 99], mem=mem, watch={table: 4 * entry})
    assert struct.unpack("<i", h.emu.read(table + 4, 4))[0] == 99

    mem = {table: table_bytes([5, free, 7, free], [10, 0, 30, 0])}
    h.check("Graph_SetNodeSize", [42, 77], mem=mem, watch={table: 4 * entry})
    type_word, size = struct.unpack("<hxxi", h.emu.read(table + entry, entry))
    assert (type_word, size) == (42, 77)


def test_grid_load_char_map_loads_a_four_byte_font_map(h) -> None:
    from tests.fixtures.res_sprite import build_font_sprite
    grid = h.alloc(bytes(0x200))

    def setup(e):
        fx = build_font_sprite(e)
        blob = bytearray(0x120)
        struct.pack_into("<I", blob, 0x10, 4)
        struct.pack_into("<I", blob, 0x14, 1)
        for i in range(4):
            blob[0x24 + i * 0x10] = 65 + i
        data = e.alloc(0x120)
        e.write(data, bytes(blob))
        return (data, fx["sprite"])

    res = h.check("Grid_LoadCharMap", setup=setup, fakes={0x004B7630: (3, 0, grid)})
    assert res.status == "IDENTICAL"


def test_grid_print_writes_glyphs_and_updates_the_row(h) -> None:
    def setup(e):
        grid = e.alloc(0x200)
        renderer = e.alloc(0x40)
        glyph = e.alloc(0x200)
        text = e.alloc(0x10)
        sprite = e.alloc(0x40)
        widths = e.alloc(0x10)
        e.write(glyph, bytes(range(256)))
        e.write(text, b"AB\0")
        e.write(grid + 0, struct.pack("<I", 2))
        e.write(grid + 4, struct.pack("<h", 8))
        e.write(grid + 8, struct.pack("<I", renderer))
        e.write(grid + 0xC, struct.pack("<I", widths))
        e.write(renderer + 8, struct.pack("<I", sprite))
        e.write(renderer + 0xC, struct.pack("<I", glyph))
        return (grid, text, 2, 1)

    res = h.check("Grid_Print", setup=setup)
    assert res.status == "IDENTICAL"


def test_hemicube_free_frees_thirteen_allocations(h) -> None:
    from tests.fixtures.res_sprite import mem_block, link_mem_blocks
    from tests.unicorn_oracle import HEAP_IMPORT_STUBS

    def setup(e):
        bases, users = [], []
        for _ in range(13):
            base, user = mem_block(e, 0x40)
            bases.append(base)
            users.append(user)
        link_mem_blocks(e, bases)
        handle = users[0]
        for offset, user in zip([0x08, 0x1C, 0x30, 0x34, 0x0C, 0x10, 0x14, 0x18, 0x20, 0x24, 0x28, 0x2C],
                                users[1:]):
            e.write(handle + offset, struct.pack("<I", user))
        return (handle,)

    res = h.check("Hemicube_Free", setup=setup, fakes={0x004A6A50: (1, 0, 0)},
                  import_stubs=HEAP_IMPORT_STUBS)
    assert res.status == "IDENTICAL"


def test_human_reset_damage_zeroes_the_seventeen_zones(h) -> None:
    obj, zones = 0x00B00000, 0x00B10000
    blob = bytearray(0x400)
    struct.pack_into("<I", blob, 0x25C, zones)
    zone_bytes = b"".join(struct.pack("<8I", 0, 0, 0x100 + i, 0, 0, 0, 0, 0) for i in range(17))
    res = h.check("Human_ResetDamage", [obj], mem={obj: bytes(blob), zones: zone_bytes},
                  watch={obj: 0x400, zones: len(zone_bytes)})
    assert res.status == "IDENTICAL"


def test_input_port_run_updates_the_device_state(h) -> None:
    task = 0x00B00000
    mem = {task: bytes(0x100), 0x00BC20A0: _dwords(1), 0x00BC20F0: bytes(0xB0),
           0x00BC2150: bytes(0xB0)}
    res = h.check("InputPort_Run", [task], mem=mem, watch={0x00A5EF9C: 4},
                  fakes={0x00490230: (0, 0, 0), 0x0048FC20: (0, 0, 0),
                         0x00509CF0: (0, 0, 0), 0x00507EC0: (2, 0, 0)})
    assert res.status == "IDENTICAL"


def test_level_clear_clears_every_level_task_slot(h) -> None:
    res = h.check("Level_Clear", [], mem={0x00A758A4: _dwords(0)},
                  watch={0x00A71890: 0x4000, 0x00A758A4: 4})
    assert res.status == "IDENTICAL"


def test_level_task_id_clear_and_set(h) -> None:
    task, data, keys, map_ = 0x00B00000, 0x00B10000, 0x00B10100, 0x00B30000
    slot = 0x00A71890 + 3 * 4
    base = {
        0x00567C3C: _dwords(keys), 0x00567C38: _dwords(data),
        0x00567C48: _dwords(0x10),
        task: bytes(0x18) + _dwords(5) + bytes(0x24),
        data: bytes(0x40), keys: bytes(0x40), map_: bytes(0x40),
    }

    mem = {**base, 0x00567C40: _dwords(1), 0x00567C4C: _dwords((map_ - slot) & 0xFFFFFFFF),
           slot: _dwords(task)}
    res = h.check("Level_ClearTaskId", [3], mem=mem, watch={slot: 4, task + 0x18: 4})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(slot, 4))[0] == 0

    mem = {**base, 0x00567C40: _dwords(0), 0x00567C4C: _dwords((map_ - data) & 0xFFFFFFFF),
           slot: _dwords(0)}
    res = h.check("Level_SetTaskId", [3, task], mem=mem,
                  watch={slot: 4, task + 0x18: 4, data: 0x40, map_: 0x40})
    assert res.status == "IDENTICAL"


def test_lightmaps_free_frees_an_empty_lightmaps_object(h) -> None:
    from tests.fixtures.res_sprite import mem_block, link_mem_blocks
    from tests.unicorn_oracle import HEAP_IMPORT_STUBS

    def setup(e):
        base, user = mem_block(e, 0x80)
        link_mem_blocks(e, [base])
        return (user,)

    res = h.check("Lightmaps_Free", setup=setup, fakes={0x004A6A50: (1, 0, 0)},
                  import_stubs=HEAP_IMPORT_STUBS)
    assert res.status == "IDENTICAL"


def test_node_grid_stamp_adds_and_subtracts_the_stamp_value(h) -> None:
    grid, stamps = 0x00B00000, 0x0053CA98

    def stamp_bytes(first):
        data = bytearray(12 * 25)
        struct.pack_into("<iii", data, 0, *first)
        return bytes(data)

    def grid_bytes(cell_value=0):
        data = bytearray(0x200)
        struct.pack_into("<i", data, 0x14, 4)
        struct.pack_into("<i", data, 0x18, 4)
        struct.pack_into("<i", data, 0x20 + (1 + 20) * 4, cell_value)
        return bytes(data)

    h.check("NodeGrid_Stamp", [grid, 0, 0, 1],
            mem={grid: grid_bytes(), stamps: stamp_bytes((1, 1, 100))}, watch={grid: 0x200})
    assert struct.unpack("<i", h.emu.read(grid + 0x20 + 21 * 4, 4))[0] == 100

    h.check("NodeGrid_Stamp", [grid, 0, 0, 0],
            mem={grid: grid_bytes(150), stamps: stamp_bytes((1, 1, 100))}, watch={grid: 0x200})
    assert struct.unpack("<i", h.emu.read(grid + 0x20 + 21 * 4, 4))[0] == 50


def test_param_event_free_clears_the_indexed_byte(h) -> None:
    table = 0x00A758C8
    for index in (0, 5, 0xFF):
        target = table + (index if index < 0x80 else index - 0x100)
        h.check("ParamEvent_Free", [index], mem={target: b"\x01"}, watch={table - 0x100: 0x200})
        assert h.emu.read(target, 1) == b"\x00", f"index {index:#x}: byte not cleared"


def test_param_expression_parse_passes_the_expression_text(h) -> None:
    def setup(e):
        field = e.alloc(0x10)
        text = e.alloc(0x10)
        cursor = e.alloc(0x20)
        args = e.alloc(0x20)
        arr = e.alloc(0x10)
        e.write(field, struct.pack("<I", text))
        e.write(text, b"hello\0")
        e.write(cursor, bytes(0x20))
        e.write(cursor + 4, struct.pack("<I", args))
        e.write(args, struct.pack("<II", 1, 0))
        e.write(args + 8, struct.pack("<I", arr))
        e.write(arr, struct.pack("<I", 0))
        return (field, cursor)

    res = h.check("ParamExpression_Parse", setup=setup)
    assert res.status == "IDENTICAL"


def test_param_qtask_note_copy_writes_the_note_text(h) -> None:
    def setup(e):
        task = e.alloc(0x40)
        dst = e.alloc(0x10)
        out = e.alloc(0x40)
        e.write(dst, struct.pack("<I", out))
        return (task, dst)

    res = h.check("ParamQTaskNote_Copy", setup=setup, fakes={0x004F11A0: (1, 0, 0)})
    assert res.status == "IDENTICAL"


def test_qvm_op_push_s_pushes_a_short_string(h) -> None:
    from tests.fixtures.qvm import qvm_with_stack

    def setup(e):
        qvm, stack, types = qvm_with_stack(e, sp=4, tsp=4, pc=0x10)
        code = e.alloc(0x60)
        blob = bytearray(0x60)
        blob[0x10] = 7
        blob[0x11:0x15] = b"abc\0"
        e.write(code, bytes(blob))
        e.write(qvm, _dwords(code))
        return (qvm,)

    res = h.check("Qvm_OpPushS", setup=setup)
    assert res.status == "IDENTICAL"


def test_scene_queue_clip_window_queues_the_primitive(h) -> None:
    def setup(e):
        prim = e.alloc(0x40)
        e.write(prim, bytes(range(0x40)))
        arena = e.alloc(0x1000)
        e.write(0x006E5B98, _dwords(arena))
        queue_head = e.alloc(0x40)
        e.write(0x00BCABE4, _dwords(queue_head))
        return (prim, 1)

    res = h.check("Scene_QueueClipWindow", setup=setup)
    assert res.status == "IDENTICAL"


def test_sound_stop_all_stops_an_empty_instruction_list(h) -> None:
    res = h.check("Sound_StopAll", [], mem={0x00A5E5F4: _dwords(0)})
    assert res.status == "IDENTICAL"


def test_spline_object_segment_delete_frees_two_weight_tables(h) -> None:
    from tests.fixtures.res_sprite import mem_block, link_mem_blocks
    from tests.unicorn_oracle import HEAP_IMPORT_STUBS

    def setup(e):
        bases, users = [], []
        for _ in range(2):
            base, user = mem_block(e, 0x40)
            bases.append(base)
            users.append(user)
        link_mem_blocks(e, bases)
        obj = e.alloc(0x600)
        e.write(obj, bytes(0x600))
        e.write(obj + 0x5A0, struct.pack("<II", users[0], users[1]))
        e.write(obj + 0xF0, struct.pack("<I", 0))
        return (obj,)

    res = h.check("SplineObjSegment_Delete", setup=setup,
                  fakes={0x004A6A50: (1, 0, 0), 0x004C7560: (2, 0, 0)},
                  import_stubs=HEAP_IMPORT_STUBS)
    assert res.status == "IDENTICAL"


def test_status_screen_get_action_sprites_returns_the_table(h) -> None:
    table = 0x005C8A4C
    result = h.check("StatusScreen_GetActionSprites", mem={table: _dwords(0x11223344)},
                     watch={table: 4})
    assert result.eax == table, f"eax must be the table address {table:#x}, got {result.eax:#x}"
    assert h.emu.read(table, 4) == _dwords(0x11223344), "the table must be left untouched"


def test_task_event_alloc2_takes_the_first_free_slot(h) -> None:
    base, stride, first = 0x0054F930, 6, 0x20
    result = h.check("TaskEvent_Alloc2", [0x2345], mem={base + stride * first: bytes(stride)},
                     watch={base + stride * first: stride})
    assert result.eax == first, f"slot must be {first:#x}, got {result.eax:#x}"
    type_word, used, flag = struct.unpack("<HBB", h.emu.read(base + stride * first, 4))
    assert (type_word, used, flag) == (0x2345, 1, 0)

    mem = {base + stride * first: b"\x00\x00\x01" + bytes(stride - 3),
           base + stride * (first + 1): bytes(stride)}
    result = h.check("TaskEvent_Alloc2", [0x2345], mem=mem,
                     watch={base + stride * first: 2 * stride})
    assert result.eax == first + 1


def test_task_event_set_and_set2_write_the_record(h) -> None:
    base, stride = 0x0054F930, 6
    for index in (0, 5, 0x1FF):
        masked = index & 0xFF
        entry = base + stride * masked
        h.check("TaskEvent_Set", [0x1234, index], mem={entry: bytes(stride)},
                watch={base: stride * 0x100})
        assert struct.unpack("<HBB", h.emu.read(entry, 4)) == (0x1234, 1, 1)

    for index in (0, 3, 0x100):
        entry = base + stride * index
        h.check("TaskEvent_Set2", [0x4321, index], mem={entry: b"\xFF" * stride},
                watch={entry: stride})
        assert struct.unpack("<HBB", h.emu.read(entry, 4)) == (0x4321, 1, 0)


def test_task_type_is_a_follows_the_parent_chain(h) -> None:
    table, stride, sentinel = 0x00AF5EE8, 0x30, 0x0181
    result = h.check("TaskType_IsA", [5, 5], mem={})
    assert result.eax & 0xFF == 1

    mem = {table + stride * 7: struct.pack("<H", 3)}
    result = h.check("TaskType_IsA", [7, 3], mem=mem)
    assert result.eax & 0xFF == 1

    mem = {table + stride * 7: struct.pack("<H", 9),
           table + stride * 9: struct.pack("<H", sentinel)}
    result = h.check("TaskType_IsA", [7, 3], mem=mem)
    assert result.eax & 0xFF == 0


def test_task_type_new_masks_the_parent_to_sixteen_bits(h) -> None:
    entry_table, used_offset, entry_stride = 0x00AF5EE0, 0x25, 0x30
    handler_table, handler_stride, rows = 0x00A96AE0, 0x180, 0xFE
    builtin_parent, name_index, size, garbage_high = 0x181, 0x1234, 0x40, 0x02670000

    def handler_rows(count):
        blob = bytearray()
        for row in range(count):
            for column in range(handler_stride):
                blob += struct.pack("<I", 0xA5000000 | (row << 16) | column)
        return bytes(blob)

    def entry(used):
        blob = bytearray(entry_stride)
        blob[used_offset] = used
        struct.pack_into("<I", blob, 0x2C, 0x20000000)
        return bytes(blob)

    for used_entries, parent, pool_count in ((0, builtin_parent, 0), (1, builtin_parent, 0),
                                             (0, 2, 0), (2, builtin_parent, 0), (2, 2, 0),
                                             (0, garbage_high | builtin_parent, 0),
                                             (0, garbage_high | 2, 0), (1, 2, 0)):
        mem = {entry_table: b"".join(entry(1 if i < used_entries else 0) for i in range(8)),
               handler_table: handler_rows(4)}
        if (parent & 0xFFFF) != builtin_parent:
            mem[entry_table + (parent & 0xFFFF) * entry_stride + 0x2C] = struct.pack("<I", 0x20000000)
        res = h.check("TaskType_New", [name_index, size, parent, pool_count], mem=mem,
                      watch={entry_table: 8 * entry_stride,
                             handler_table: 4 * handler_stride * 4})
        assert (res.eax & 0xFFFF) == used_entries, (
            f"used={used_entries} parent={parent:#x}: eax={res.eax:#x}")


def test_task_type_update_masks_walks_the_used_types(h) -> None:
    mask_start, used_start, step, end = 0x00AF5F08, 0x00AF5F05, 0x18, 0x00AFA708
    slot_table, handler_table, handler_stride = 0x0054FF24, 0x00A96AE0, 0x180
    slots = bytes([0x00, 0x01] + [0xFF] * 14)
    mem = {used_start: bytes([1]) + bytes(step - 1) + bytes([1]), slot_table: slots}
    for slot, index in ((0x00, 0), (0x00, 1), (0x01, 1)):
        mem[handler_table + (slot * handler_stride + index) * 4] = struct.pack("<I", 0xC0DE0000 | slot)
    res = h.check("TaskType_UpdateMasks", mem=mem, watch={mask_start: end - mask_start})
    assert res.status == "IDENTICAL"


def test_train_save_state_copies_into_the_message_buffers(h) -> None:
    train, msg, out1, out2 = 0x00B00000, 0x00B01000, 0x00B02000, 0x00B02100
    blob = bytearray(0x800)
    for offset, value in ((0x764, 0x11111111), (0x768, 0x22222222),
                          (0x720, 0x33333333), (0x730, 0x44444444)):
        struct.pack_into("<I", blob, offset, value)
    mem = {train: bytes(blob), msg: _dwords(out1, 0, out2),
           out1: bytes(0x40), out2: bytes(0x40)}
    res = h.check("Train_SaveState", [train, msg], mem=mem,
                  watch={train: 0x800, msg: 12, out1: 0x40, out2: 0x40})
    assert res.status == "IDENTICAL"


def test_trans_context_queue_queues_a_packet(h) -> None:
    def setup(e):
        ctx = e.alloc(0x100)
        e.write(ctx, bytes(range(0x100)))
        arena = e.alloc(0x2000)
        e.write(0x006E5B98, _dwords(arena))
        queue = e.alloc(0x40)
        e.write(0x00BCABE4, _dwords(queue))
        e.write(0x00BCABE0, _dwords(1))
        return (ctx,)

    res = h.check("TransContext_Queue", setup=setup)
    assert res.status == "IDENTICAL"


def test_var_string_add_ref_and_check_refs(h) -> None:
    vec, task, data, keys, map_ = 0x00B00000, 0x00B01000, 0x00B10000, 0x00B10100, 0x00B30000
    mem = {
        0x00567C3C: _dwords(keys), 0x00567C38: _dwords(data), 0x00567C40: _dwords(0),
        0x00567C48: _dwords(0x10), 0x00567C4C: _dwords((map_ - data) & 0xFFFFFFFF),
        vec: bytes(0x60), task: bytes(0x18) + _dwords(5) + bytes(0x24),
        data: bytes(0x40), keys: bytes(0x40), map_: bytes(0x40),
    }
    res = h.check("VarString_AddRef", [vec, task], mem=mem,
                  watch={vec: 0x60, task + 0x18: 4, data: 4, map_: 4})
    assert res.status == "IDENTICAL"

    vec2, data2 = 0x00B00000, 0x00B10000
    blob = bytearray(0x80)
    struct.pack_into("<I", blob, 0x4C, 1)
    struct.pack_into("<I", blob, 0x0C, data2)
    res = h.check("VarString_CheckRefs", [vec2],
                  mem={vec2: bytes(blob), data2: _dwords(0x00B01000)},
                  watch={vec2: 0x80, data2: 4})
    assert res.status == "IDENTICAL"


def test_vir_model_init_all_lods_returns_early_on_an_empty_lod_list(h) -> None:
    ptr = 0x00B00000
    res = h.check("VirModel_InitAllLods", [], mem={0x00A4EC60: _dwords(ptr), ptr: _dwords(0)})
    assert res.status == "IDENTICAL"


# ---------------------------------------------------------------------------
# scenario entries for the 40 verified natives the coverage test reported
# missing from this file
# ---------------------------------------------------------------------------

def test_anim_data_arg_count_scales_the_expression_value(h) -> None:
    msg, args, array, expr = 0x00B00000, 0x00B10000, 0x00B11000, 0x00B12000
    mem = {msg: _dwords(0, 1, args), args: _dwords(0, 0, array),
           array: _dwords(0, expr), expr: b"\x01\x00" + bytes(6) + _dwords(7)}
    res = h.check("AnimData_ArgCount", [0, msg], mem=mem, watch={msg: 12})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<i", h.emu.read(msg, 4))[0] == 15


def test_anim_get_id_reads_the_animation_instance_id(h) -> None:
    obj, table, node, ptr, inst = 0x00B00000, 0x00B01000, 0x00B02000, 0x00B03000, 0x00B04000
    mem = {obj: bytes(8) + _dwords(table),
           table: bytes(4) + _dwords(0x30000) + bytes(0x78) + _dwords(node),
           node: bytes(0x24) + _dwords(1) + _dwords(ptr),
           ptr: bytes(0x10) + _dwords(inst), inst: bytes(4) + _dwords(0x99)}
    res = h.check("Anim_GetId", [obj, 0], mem=mem)
    assert res.eax == 0x99


def test_global_light_keyframe_delete_marks_the_target_unlit(h) -> None:
    item, target = 0x00B00000, 0x00B02000
    mem = {item: bytes(0x14) + _dwords(target), target: bytes(0x198)}
    res = h.check("GlobalLightKeyframe_Delete", [item], mem=mem, watch={target: 0x198})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(target + 0x194, 4))[0] == 0xFF7FFFFF


def test_hit_zone_clear_hit_zeroes_the_three_hit_fields(h) -> None:
    slot, arg, obj = 0x00B00000, 0x00B01000, 0x00B02000
    mem = {slot: _dwords(arg), arg: bytes(0x20) + _dwords(obj), obj: b"\xAA" * 0x60}
    res = h.check("HitZone_ClearHit", [slot, slot], mem=mem, watch={obj: 0x60})
    assert res.status == "IDENTICAL"
    for offset in (0x4C, 0x50, 0x58):
        assert h.emu.read(obj + offset, 4) == bytes(4), f"field +{offset:#x} was not cleared"


def test_human_ai_free_param_returns_the_node_to_the_ai_list(h) -> None:
    ai, node = 0x00B00000, 0x00B02000
    blob = bytearray(0x1600)
    struct.pack_into("<I", blob, 0x1510, ai + 0x150C)
    mem = {ai: bytes(blob), node: b"\xFF" * 8}
    res = h.check("HumanAI_FreeParam", [ai, node], mem=mem,
                  watch={ai + 0x1508: 0x10, node: 8})
    assert res.status == "IDENTICAL"
    assert h.emu.read(node, 8) == _dwords(ai + 0x150C, ai + 0x150C)
    assert struct.unpack("<I", h.emu.read(ai + 0x1510, 4))[0] == node
    assert struct.unpack("<I", h.emu.read(ai + 0x150C, 4))[0] == node


def test_lexer_line_returns_the_current_line_plus_one(h) -> None:
    lexer, memory = 0x00B00000, 0x00B01000
    mem = {lexer: _dwords(memory), memory: _dwords(0x41, 0, 0, 0x1234)}
    res = h.check("Lexer_Line", [lexer], mem=mem)
    assert res.eax == 0x1235


def test_lexer_text_line_returns_the_current_line(h) -> None:
    lexer, memory = 0x00B00000, 0x00B01000
    mem = {lexer: _dwords(memory), memory: _dwords(0x41, 0, 0, 0x1234)}
    res = h.check("Lexer_TextLine", [lexer], mem=mem)
    assert res.eax == 0x1234


def test_list_remove_unlinks_the_middle_node(h) -> None:
    node, nxt, prev = 0x00B00000, 0x00B01000, 0x00B02000
    mem = {node: _dwords(nxt, prev), nxt: bytes(8), prev: bytes(8)}
    res = h.check("List_Remove", [node], mem=mem, watch={node: 8, nxt: 8, prev: 8})
    assert res.status == "IDENTICAL"
    assert h.emu.read(node, 8) == bytes(8)
    assert struct.unpack("<I", h.emu.read(prev, 4))[0] == nxt
    assert struct.unpack("<I", h.emu.read(nxt + 4, 4))[0] == prev


def test_lzss_add_string_links_the_node_into_the_tree(h) -> None:
    node_buf, window_buf, match_buf = 0x00B01000, 0x00B10000, 0x00B03000
    tree = bytearray(0x3008)
    struct.pack_into("<h", tree, 0x3004, 1)
    struct.pack_into("<hhh", tree, 6, 0, 0, 0)
    window = bytearray(0x800)
    window[1], window[2] = ord("A"), ord("B")
    mem = {node_buf: bytes(tree), window_buf: bytes(window)}
    result = h.check("Lzss_AddString", [node_buf, window_buf, 2, match_buf],
                     mem=mem, watch={node_buf: 0x3008})
    assert result.eax == 0
    left = struct.unpack("<h", h.emu.read(node_buf + 6 + 4, 2))[0]
    assert left == 2
    parent = struct.unpack("<h", h.emu.read(node_buf + 2 * 6, 2))[0]
    assert parent == 1
    null_case = h.check("Lzss_AddString", [node_buf, window_buf, 0, match_buf],
                        mem={node_buf: bytes(tree), window_buf: bytes(window)},
                        watch={node_buf: 0x3008})
    assert null_case.eax == 0


def test_lzss_decompress_keeps_destination_for_an_empty_stream(h) -> None:
    from tests.unicorn_oracle import HEAP_IMPORT_STUBS
    data, bs, dst, out = 0x00B00000, 0x00B02000, 0x00B04000, 0x00B05000
    mem = {data: bytes(0x40), bs: _dwords(data, 0x80), dst: _dwords(out), out: bytes(0x40)}
    res = h.check("Lzss_Decompress", [data, bs, dst], mem=mem,
                  watch={dst: 4, out: 0x40}, import_stubs=HEAP_IMPORT_STUBS)
    assert res.status == "IDENTICAL"
    assert h.emu.read(dst, 4) == _dwords(out)
    assert h.emu.read(out, 0x40) == bytes(0x40)


def test_menu_expr_eval_returns_zero_without_an_expression(h) -> None:
    entry = 0x00B00000
    res = h.check("MenuExpr_Eval", [entry], mem={entry: _dwords(0, 0, 0)})
    assert res.eax == 0


def test_menu_item_task_add_to_list_appends_the_node(h) -> None:
    slot, list_addr, node = 0x00B00000, 0x00B01000, 0x00B02000
    mem = {slot: _dwords(list_addr), list_addr: _dwords(0, 0, list_addr + 4),
           node: b"\xFF" * 8}
    res = h.check("MenuItemTask_AddToList", [slot, node], mem=mem,
                  watch={node: 8, list_addr: 0x10})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(list_addr + 8, 4))[0] == node
    assert h.emu.read(node, 8) == _dwords(list_addr + 4, list_addr + 4)
    assert struct.unpack("<I", h.emu.read(list_addr + 4, 4))[0] == node


def test_menu_manager_set_focus_moves_the_focus_flag(h) -> None:
    menu, old, new = 0x00B00000, 0x00B01000, 0x00B02000
    blob = bytearray(0x250)
    struct.pack_into("<I", blob, 0x38, old)
    struct.pack_into("<I", blob, 0x40, new)
    mem = {menu: bytes(blob), old: b"\xAA" * 0x50, new: bytes(0x50)}
    res = h.check("MenuManager_SetFocus", [menu, 1], mem=mem,
                  watch={menu: 0x250, old: 0x50, new: 0x50})
    assert res.status == "IDENTICAL"
    assert h.emu.read(old + 0x4D, 1) == b"\x00"
    assert h.emu.read(new + 0x4D, 1) == b"\x01"
    assert struct.unpack("<I", h.emu.read(menu + 0x38, 4))[0] == new
    assert struct.unpack("<I", h.emu.read(menu + 0xC0, 4))[0] == 1


def test_model_lod_get_tex_anim_frames_reads_the_indexed_frame(h) -> None:
    lod, mesh, anims = 0x00B00000, 0x00B01000, 0x00B02000
    mem = {lod: bytes(8) + _dwords(0, mesh),
           mesh: bytes(0x14) + _dwords(anims),
           anims: bytes(0x14 * 2) + _dwords(0x12345678)}
    res = h.check("ModelLod_GetTexAnimFrames", [lod, 2], mem=mem)
    assert res.eax == 0x12345678


def test_model_lod_load_tex_anim_state_loads_each_frame(h) -> None:
    lod, mesh, anims, inp = 0x00B00000, 0x00B01000, 0x00B02000, 0x00B03000
    mem = {lod: bytes(8) + _dwords(0, mesh),
           mesh: bytes(0x10) + _dwords(2, anims),
           anims: bytes(0x30), inp: _dwords(0x33333333, 0x44444444)}
    res = h.check("ModelLod_LoadTexAnimState", [lod, inp], mem=mem, watch={anims: 0x30})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(anims + 4, 4))[0] == 0x33333333
    assert struct.unpack("<I", h.emu.read(anims + 4 + 0x14, 4))[0] == 0x44444444


def test_model_lod_save_tex_anim_state_writes_each_frame(h) -> None:
    lod, mesh, anims, out = 0x00B00000, 0x00B01000, 0x00B02000, 0x00B03000
    anims_blob = (bytes(4) + _dwords(0x11111111) + bytes(0x10)
                  + _dwords(0x22222222) + bytes(4))
    mem = {lod: bytes(8) + _dwords(0, mesh),
           mesh: bytes(0x10) + _dwords(2, anims),
           anims: anims_blob, out: bytes(8)}
    res = h.check("ModelLod_SaveTexAnimState", [lod, out], mem=mem, watch={out: 8})
    assert res.status == "IDENTICAL"
    assert h.emu.read(out, 8) == _dwords(0x11111111, 0x22222222)


def test_model_lod_set_tex_anim_frame_writes_the_frame(h) -> None:
    lod, mesh, anims = 0x00B00000, 0x00B01000, 0x00B02000
    mem = {lod: bytes(8) + _dwords(0, mesh),
           mesh: bytes(0x14) + _dwords(anims),
           anims: bytes(0x14 * 2 + 4)}
    res = h.check("ModelLod_SetTexAnimFrame", [lod, 2, 0x12345678], mem=mem,
                  watch={anims: 0x14 * 2 + 4})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(anims + 4 + 2 * 0x14, 4))[0] == 0x12345678


def test_param32_copy_writes_through_the_destination_slot(h) -> None:
    src, dst, out = 0x00B00000, 0x00B01000, 0x00B02000
    mem = {src: _dwords(0x11223344), dst: _dwords(out), out: _dwords(0xAAAAAAAA)}
    res = h.check("Param32_Copy", [src, dst], mem=mem, watch={out: 4})
    assert res.status == "IDENTICAL"
    assert h.emu.read(out, 4) == _dwords(0x11223344)


def test_param32_paste_reads_through_the_source_slot(h) -> None:
    dst, src_slot, value = 0x00B00000, 0x00B01000, 0x00B02000
    mem = {dst: _dwords(0xAAAAAAAA), src_slot: _dwords(value), value: _dwords(0x12345678)}
    res = h.check("Param32_Paste", [dst, src_slot], mem=mem, watch={dst: 4})
    assert res.status == "IDENTICAL"
    assert h.emu.read(dst, 4) == _dwords(0x12345678)


def test_param_bool8_copy_and_paste_move_the_byte(h) -> None:
    src, dst, out = 0x00B00000, 0x00B01000, 0x00B02000
    res = h.check("ParamBool8_Copy", [src, dst],
                  mem={src: b"\x5A", dst: _dwords(out), out: bytes(4)}, watch={out: 4})
    assert res.status == "IDENTICAL"
    assert h.emu.read(out, 1) == b"\x5A"

    field_addr, src_slot, value = 0x00B00000, 0x00B01000, 0x00B02000
    res = h.check("ParamBool8_Paste", [field_addr, src_slot],
                  mem={field_addr: bytes(4), src_slot: _dwords(value),
                       value: b"\x5A" + bytes(3)}, watch={field_addr: 4})
    assert res.status == "IDENTICAL"
    assert h.emu.read(field_addr, 1) == b"\x5A"


def test_param_int16_copy_and_paste_move_the_halfword(h) -> None:
    src, dst, out = 0x00B00000, 0x00B01000, 0x00B02000
    res = h.check("ParamInt16_Copy", [src, dst],
                  mem={src: struct.pack("<H", 0x1234), dst: _dwords(out),
                       out: _dwords(0xAAAAAAAA)}, watch={out: 4})
    assert res.status == "IDENTICAL"
    assert h.emu.read(out, 2) == struct.pack("<H", 0x1234)

    field_addr, src_slot, value = 0x00B00000, 0x00B01000, 0x00B02000
    res = h.check("ParamInt16_Paste", [field_addr, src_slot],
                  mem={field_addr: _dwords(0xAAAAAAAA), src_slot: _dwords(value),
                       value: struct.pack("<H", 0x1234) + bytes(2)}, watch={field_addr: 4})
    assert res.status == "IDENTICAL"
    assert h.emu.read(field_addr, 2) == struct.pack("<H", 0x1234)


def test_particle2d_remove_swaps_the_last_particle_into_the_slot(h) -> None:
    task, arr = 0x00B00000, 0x00B01000
    blob = bytearray(0x100)
    struct.pack_into("<I", blob, 0x6C, arr)
    struct.pack_into("<I", blob, 0xF0, 3)
    mem = {task: bytes(blob), arr: _dwords(0x10, 0x20, 0x30, 0x40)}
    res = h.check("Particle2D_Remove", [task, 1], mem=mem,
                  watch={task: 0x100, arr: 0x10})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(task + 0xF0, 4))[0] == 2
    assert h.emu.read(arr, 0x10) == _dwords(0x10, 0x30, 0x20, 0x40)


def test_regex_pop_empty_stack_reports_no_state(h) -> None:
    stack, top, state, pos, groups, depth = (0x00B00000, 0x00B01000, 0x00B02000,
                                            0x00B03000, 0x00B04000, 0x00B05000)
    mem = {stack: bytes(0x20), top: _dwords(0), state: _dwords(0),
           pos: _dwords(0), groups: _dwords(0), depth: _dwords(0)}
    res = h.check("Regex_Pop", [stack, top, state, pos, groups, depth], mem=mem,
                  watch={top: 4, state: 4})
    assert res.eax == 0
    assert struct.unpack("<I", h.emu.read(state, 4))[0] == 0xFFFFFFFF


def test_regex_push_writes_the_first_frame(h) -> None:
    stack, top = 0x00B00000, 0x00B02000
    mem = {stack: bytes(0x40), top: _dwords(0), 0x0093AAD8: _dwords(0)}
    res = h.check("Regex_Push", [stack, top, 0x11, 4, 2, 3], mem=mem,
                  watch={stack: 0x20, top: 4, 0x0093AAD8: 4})
    assert res.status == "IDENTICAL"
    assert h.emu.read(stack, 0x14) == _dwords(3, 2, 4, 0x11, 0)
    assert struct.unpack("<I", h.emu.read(top, 4))[0] == 1
    assert struct.unpack("<I", h.emu.read(0x0093AAD8, 4))[0] == 1


def test_rocket_pod_parse_args_scales_the_expression_value(h) -> None:
    part, args, array, expr, out = (0x00B00000, 0x00B10000, 0x00B11000,
                                    0x00B12000, 0x00B20000)
    mem = {part: _dwords(out, args, 1), args: _dwords(0, 0, array),
           array: _dwords(0, expr), expr: b"\x01\x00" + bytes(6) + _dwords(7),
           out: bytes(4)}
    res = h.check("RocketPod_ParseArgs", [0, part], mem=mem, watch={out: 4})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(out, 4))[0] == 7 * 0x1E


def test_script_get_arg_int_evaluates_the_indexed_expression(h) -> None:
    args, array, expr = 0x00B10000, 0x00B11000, 0x00B12000
    mem = {args: _dwords(0, 0, array), array: _dwords(0, expr),
           expr: b"\x01\x00" + bytes(6) + _dwords(7)}
    res = h.check("Script_GetArgInt", [args, 1], mem=mem)
    assert res.eax == 7


def test_sector_object_match_lightmaps_compares_the_model_pointer(h) -> None:
    obj, arg, model = 0x00B00000, 0x00B01000, 0x00B02000
    obj_blob = bytearray(0x70)
    struct.pack_into("<I", obj_blob, 0x6C, 0x1234)
    mem = {obj: bytes(obj_blob), arg: _dwords(model, 0xFFFFFFFF),
           model: bytes(4) + _dwords(0x1234)}
    res = h.check("SectorObject_MatchLightmaps", [obj, arg], mem=mem, watch={arg: 8})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(arg + 4, 4))[0] == 1

    mem = {obj: bytes(obj_blob), arg: _dwords(model, 0xFFFFFFFF),
           model: bytes(4) + _dwords(0x5678)}
    res = h.check("SectorObject_MatchLightmaps", [obj, arg], mem=mem, watch={arg: 8})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(arg + 4, 4))[0] == 0


def test_slide_bar_set_range_writes_the_range_fields(h) -> None:
    slide, p1, p2 = 0x00B00000, 0x00B01000, 0x00B02000
    blob = bytearray(0x250)
    struct.pack_into("<I", blob, 0x98, p1)
    struct.pack_into("<I", blob, 0x9C, p2)
    mem = {slide: bytes(blob), p1: bytes(0x2C) + _dwords(0x40),
           p2: bytes(0x2C) + _dwords(0x50)}
    res = h.check("SlideBar_SetRange", [slide, 0x10, 0x20, 0x30, 0x40, 0x50],
                  mem=mem, watch={slide: 0x250})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(slide + 0x20, 4))[0] == 0x10
    assert struct.unpack("<I", h.emu.read(slide + 0x24, 4))[0] == 0x20
    assert struct.unpack("<I", h.emu.read(slide + 0x2C, 4))[0] == 0x40
    assert struct.unpack("<i", h.emu.read(slide + 0xAC, 4))[0] == (0x40 - 0x50 - 0x40) - 6
    assert struct.unpack("<i", h.emu.read(p1 + 0x2C, 4))[0] == 0x40
    assert struct.unpack("<I", h.emu.read(slide + 0x248, 4))[0] == 0x50


def test_sound_inst_push_links_the_node_at_the_head(h) -> None:
    node, list_addr, old = 0x00B00000, 0x00B01000, 0x00B02000
    mem = {node: b"\xFF" * 8, list_addr: _dwords(old),
           old: _dwords(0x1234, 0x5678)}
    res = h.check("SoundInst_Push", [node, list_addr], mem=mem,
                  watch={node: 8, list_addr: 4, old: 8})
    assert res.status == "IDENTICAL"
    assert h.emu.read(node, 8) == _dwords(0, old)
    assert struct.unpack("<I", h.emu.read(list_addr, 4))[0] == node
    assert struct.unpack("<I", h.emu.read(old, 4))[0] == node


def test_sound_inst_unlink_links_neighbours_past_the_node(h) -> None:
    node, nxt, prev, list_addr = 0x00B00000, 0x00B01000, 0x00B02000, 0x00B03000
    mem = {node: _dwords(nxt, prev), nxt: _dwords(0x111, 0x222),
           prev: _dwords(0x333, 0x444), list_addr: _dwords(node)}
    res = h.check("SoundInst_Unlink", [node, list_addr], mem=mem,
                  watch={node: 8, nxt: 8, prev: 8, list_addr: 4})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(prev, 4))[0] == nxt
    assert struct.unpack("<I", h.emu.read(nxt + 4, 4))[0] == prev
    assert struct.unpack("<I", h.emu.read(list_addr, 4))[0] == prev


def test_sound_list_add_appends_the_sound_and_tags_the_keys(h) -> None:
    base, node = 0x00B00000, 0x00B10000
    list_addr = base + 0xC
    mem = {base: bytes(0xC), list_addr: _dwords(0, 0, list_addr + 4), node: bytes(0x10)}
    res = h.check("SoundList_Add", [base, 1, 0x4242, node], mem=mem,
                  watch={list_addr: 0x10, node: 0x10})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(list_addr + 8, 4))[0] == node
    assert struct.unpack("<I", h.emu.read(node + 8, 4))[0] == 1
    assert struct.unpack("<I", h.emu.read(node + 0xC, 4))[0] == 0x4242


def test_status_message_screen_remove_line_clears_the_slot(h) -> None:
    from tests.fixtures.res_sprite import MEM_COUNT, build_text, link_mem_blocks

    state: dict[str, int] = {}

    def setup(e):
        texts, bases = [], []
        for _ in range(3):
            fx = build_text(e, text=b"A")
            texts.append(fx["text"])
            bases += [fx["text_base"], fx["text_grid_base"], fx["text_widths_base"]]
        link_mem_blocks(e, bases)
        screen = e.alloc(0x1060)
        slot = e.alloc(16)
        message = e.alloc(0x200)
        map_cell = e.alloc(16)
        e.write(screen + 0x20, struct.pack("<I", slot))
        for index, text in enumerate(texts):
            e.write(screen + 0x30 + 4 * index, struct.pack("<I", text))
        e.write(slot, struct.pack("<I", message))
        e.write(message + 0x18, struct.pack("<I", 5))
        e.write(message + 0x1CC, struct.pack("<I", 0xAAAAAAAA))
        e.write(message + 0x1D0, struct.pack("<I", 0xBBBBBBBB))
        e.write(0x00567C40, struct.pack("<I", 1))
        e.write(0x00567C4C, struct.pack("<I", (map_cell - slot) & 0xFFFFFFFF))
        e.write(map_cell, struct.pack("<I", 0))
        e.write(0x00BC2360, struct.pack("<I", 0))
        state.update(screen=screen, slot=slot, message=message)
        return (screen, 0)

    h.check("StatusMessageScreen_RemoveLine", setup=setup, fakes={0x004A6A50: (1, 0, 0)})
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    assert h.emu.read(state["screen"] + 0x20, 4) == bytes(4)
    assert h.emu.read(state["message"] + 0x1CC, 4) == bytes(4)
    assert h.emu.read(state["message"] + 0x1D6, 1) == b"\x01"


def test_task_event_warn_leaks_walks_the_event_table(h) -> None:
    table, end = 0x0054F932, 0x0054FF26
    quiet = h.check("TaskEvent_WarnLeaks",
                    mem={table: bytes(end - table), 0x00936274: bytes(4)},
                    watch={table: end - table})
    assert quiet.status == "IDENTICAL"
    armed = bytearray(end - table)
    armed[6 * 7] = 1
    loud = h.check("TaskEvent_WarnLeaks",
                   mem={table: bytes(armed), 0x00936274: bytes(4)},
                   watch={table: end - table})
    assert loud.status == "IDENTICAL"
    assert h.emu.read(table, end - table) == bytes(armed)


def test_task_type_find_resolves_the_matching_name(h) -> None:
    def setup(e):
        name = e.alloc(b"TestType\0")
        e.write(0x00AF5EE0, struct.pack("<I", name))
        e.write(0x00AF5F05, b"\x01")
        return [name]

    result = h.check("TaskType_Find", setup=setup)
    assert result.eax == 0


def test_transparency_list_start_sets_the_global_state(h) -> None:
    node, state = 0x00B00000, 0x00B02000
    blob = bytearray(0x80)
    struct.pack_into("<IIII", blob, 0x6C, 0x10, 0x20, 0x30, 0x40)
    mem = {node: bytes(0xC) + _dwords(state), state: bytes(blob),
           0x00A84620: bytes(0x18)}
    res = h.check("TransparencyList_Start", [node], mem=mem, watch={0x00A84620: 0x18})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(0x00A84620, 4))[0] == 0x20 + 0x30
    assert struct.unpack("<I", h.emu.read(0x00A84624, 4))[0] == 0x40 + 0x10 * 8
    assert struct.unpack("<I", h.emu.read(0x00A8462C, 4))[0] == state + 0x70
    assert struct.unpack("<I", h.emu.read(0x00A84630, 4))[0] == state + 0x6C


def test_var_string_free_clears_an_empty_string(h) -> None:
    vector = 0x00B00000
    res = h.check("VarString_Free", [vector], mem={vector: bytes(0x80)},
                  watch={vector: 0x80})
    assert res.status == "IDENTICAL"
    assert h.emu.read(vector + 0x4C, 4) == bytes(4)


def test_var_string_has_expr_reports_the_presence(h) -> None:
    obj, txt, exp = 0x00B00000, 0x00B01000, 0x00B02000
    mem = {obj: _dwords(txt, exp, 1), txt: b"x\0", exp: b"y\0"}
    res = h.check("VarString_HasExpr", [obj], mem=mem)
    assert res.eax & 0xFF == 1

    mem = {obj: _dwords(txt, exp, 1), txt: b"x\0", exp: b"\0"}
    res = h.check("VarString_HasExpr", [obj], mem=mem)
    assert res.eax & 0xFF == 0


def test_voice_unlink_links_neighbours_past_the_voice(h) -> None:
    node, nxt, prev, head = 0x00B00000, 0x00B01000, 0x00B02000, 0x00B03000
    mem = {node: _dwords(nxt, prev), nxt: _dwords(0x111, 0x222),
           prev: _dwords(0x333, 0x444), head: _dwords(node)}
    res = h.check("Voice_Unlink", [node, head], mem=mem,
                  watch={node: 8, nxt: 8, prev: 8, head: 4})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(nxt + 4, 4))[0] == prev
    assert struct.unpack("<I", h.emu.read(prev, 4))[0] == nxt
    assert struct.unpack("<I", h.emu.read(head, 4))[0] == nxt


# ---------------------------------------------------------------------------
# graphstream
# ---------------------------------------------------------------------------

GRAPHSTREAM_WRITES = (
    ("GraphStream_WriteUInt", (0x11223344,)),
    ("GraphStream_WriteUShort", (0xBEEF,)),
    ("GraphStream_WriteShort", (0xFFFE,)),
    ("GraphStream_WriteDouble", (0x11223344, 0x3FF00000)),
    ("GraphStream_WriteVec3d", ()),
)


def test_graphstream_write_family(h) -> None:
    mem = {
        0x009436C0: u32(0x0048F1B0),  # FileOps read  slot -> AppContext_IsDebugged
        0x009436C4: u32(0x0048F1B0),  # FileOps write slot
        0x009436C8: u32(0x0048F1B0),  # FileOps seek  slot
        0x009436E4: u32(0x0048F1B0),  # FileOps flush slot
        0x005C8BF8: u32(0),
    }
    for name, extra in GRAPHSTREAM_WRITES:
        def setup(harness, extra=extra, name=name):
            file_desc = harness.alloc(u32(0))
            stream = harness.alloc(struct.pack("<II", 0, file_desc))
            if name == "GraphStream_WriteVec3d":
                return [stream, harness.alloc(bytes(range(1, 25)))]
            return [stream, *extra]
        res = h.check(name, setup=setup, mem=mem)
        assert res.eax == 1


# ---------------------------------------------------------------------------
# scenario entries for the four newly verified natives (menu, vehicle, script)
# ---------------------------------------------------------------------------

def test_menu_manager_refresh_screen_is_a_noop_without_a_window(h) -> None:
    menu = 0x00B00000
    mem = {menu: bytes(0x40)}
    res = h.check("MenuManager_RefreshScreen", [menu], mem=mem, watch={menu: 0x40})
    assert res.status == "IDENTICAL"
    assert h.emu.read(menu, 0x40) == bytes(0x40)


def test_menu_window_changed_is_a_noop_without_text_or_manager(h) -> None:
    menu = 0x00B00000
    mem = {menu: bytes(0x50)}
    res = h.check("MenuWindow_Changed", [menu, 0], mem=mem, watch={menu: 0x50})
    assert res.status == "IDENTICAL"
    assert h.emu.read(menu, 0x50) == bytes(0x50)


def test_missile_read_model_arg_copies_the_model_string_and_advances(h) -> None:
    msg, args, array, expr = 0x00B00000, 0x00B10000, 0x00B11000, 0x00B12000
    text, buf = 0x00B13000, 0x00B14000
    mem = {msg: _dwords(buf, args, 0), args: _dwords(0, 0, array),
           array: _dwords(0, expr),
           expr: b"\x02\x00" + bytes(6) + _dwords(text),
           text: b"model\0", buf: bytes(0x20)}
    res = h.check("Missile_ReadModelArg", [0, msg], mem=mem,
                  watch={msg: 12, buf: 0x20})
    assert res.status == "IDENTICAL"
    assert struct.unpack("<I", h.emu.read(msg + 8, 4))[0] == 1
    assert h.emu.read(buf, 1) == b"\x20"


def test_script_get_arg_string_evaluates_the_string_expression(h) -> None:
    args, array, expr = 0x00B10000, 0x00B11000, 0x00B12000
    text, buf = 0x00B13000, 0x00B14000
    mem = {args: _dwords(0, 0, array), array: _dwords(0, expr),
           expr: b"\x02\x00" + bytes(6) + _dwords(text),
           text: b"name\0", buf: bytes(0x20)}
    res = h.check("Script_GetArgString", [args, 0, buf, 0x10], mem=mem,
                  watch={buf: 0x20})
    assert res.status == "IDENTICAL"
    assert h.emu.read(buf, 1) == b"\x20"


# ---------------------------------------------------------------------------
# coverage
# ---------------------------------------------------------------------------

def test_every_verified_c11_native_has_an_igire_style_test() -> None:
    source = Path(__file__).read_text()
    missing = sorted(n for n in _manifest_names() if f'"{n}"' not in source)
    assert not missing, "verified C11 natives without a test: " + ", ".join(missing)
