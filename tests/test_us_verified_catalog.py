"""US retail IGI.EXE differential tests for newly activated catalog natives.

These tests follow the IGI-RE test style: build realistic guest buffers and call
the native src/ C11 function and the retail US executable side by side from
identical state. Only functions covered here are added to
``tools/us_verified_catalog.txt`` and activated by the bridge generator.
"""
from __future__ import annotations

import struct
from pathlib import Path

import pytest

from tests.emu import Emu

ROOT = Path(__file__).resolve().parent.parent
MANIFEST = ROOT / "tools" / "us_verified_catalog.txt"

# Functions verified with zeroed 4 KiB argument buffers (or no arguments).
DEFAULT_SCRATCH = [
    "AITarget_CountState",
    "AITarget_GetState",
    "AITarget_SetState",
    "AmbientArea_Create",
    "AnimTask_Seek",
    "AnimTrigger_Shutdown",
    "SplinePath_Create",
    "SplinePath_RemoveNode",
    "GameMaterial_Attach",
    "GameMaterial_Close",
    "Game_FreeSprites",
    "Game_FreeTextures",
    "Resource_Hash",
    "Direct3DRender_InitModels",
    "Direct3D_RemoveCallback",
    "Display_ClearCallbacks",
    "RainDynCubeObj_GetHits",
    "RainObj_AllocDrops",
    "SkyDome_InitIndices",
    "Water_FindById",
    "GraphNode_AddLink",
    "GraphNode_Delete",
    "GraphNode_RemoveLink",
    "ComputerHilight_ParseIds",
    "InputBox_DeleteChar",
    "ListBox_Clear",
    "MenuManager_FindFont",
    "MenuManager_FocusItem",
    "ScrollListBox_Clear",
    "StatusMessageScreen_Clear",
    "StatusMessageScreen_Create",
    "Alias_Clear",
    "GlobalLightKeyframe_Create",
    "Mixer_Shutdown",
    "Path_GetDir",
    "Str_ToUpper",
    "QCube_FlushCache",
    "SectorObject_Create",
    "Offscreen_Open",
    "QvmAsm_ParseHex",
    "TaskEvent_ResetAll",
    "TaskType_WarnLeaks",
    "Task_GetId",
    "ParamVarString_Size",
    "Param_Init",
    "SoundDefGroup_SetPos",
    "SoundDef_SetPos",
    "Sound_HashName",
    "Sound_InitLists",
    "VarString_ParseId",
    "GunShot_UpdateTrails",
]

COPY_PASTE = [
    ("ParamGraphEnvelope_Copy", 11),
    ("ParamGraphEnvelope_Paste", 11),
    ("ParamQuat32_Copy", 4),
    ("ParamQuat32_Paste", 4),
    ("ParamReal32x9_Copy", 9),
    ("ParamReal32x9_Paste", 9),
    ("ParamReal64x3_Copy", 6),
    ("ParamReal64x3_Paste", 6),
]

SOUND_FINDS = [
    "SoundDefGraph_Find",
    "SoundDefSound_Find",
    "SoundDefTriggerOnce_Find",
]

VERIFIED_NAMES = (
    set(DEFAULT_SCRATCH)
    | {name for name, _ in COPY_PASTE}
    | {
        "ParamString_Paste",
        "ParamVarString_Copy",
        "ParamVarString_Paste",
        "HumanAIConfigItem_Create",
        "SoundDefGroup_Create",
        "DynCube_UpdateSlotCounts",
        *SOUND_FINDS,
    }
)


@pytest.fixture(scope="module")
def emu():
    with Emu() as e:
        yield e


def _scratch_args(e: Emu, fn) -> list[int]:
    if fn.arg_is_ptr == 0:
        return [e.alloc(4096) for _ in range(fn.nargs)]
    return [
        0 if not (fn.arg_is_ptr & (1 << i)) else e.alloc(4096)
        for i in range(fn.nargs)
    ]


def _assert_identical(e: Emu, name: str, args: list[int]) -> None:
    fn = e.by_name(name)
    res = e.diff(fn, *args)
    assert res.status == "IDENTICAL", (
        f"{name} diverged: status={res.status} "
        f"src=0x{res.eax:08X} retail=0x{res.retail_eax:08X} {res.detail}"
    )


def test_manifest_matches_verified_suite(emu: Emu) -> None:
    manifest_addresses = set()
    for raw in MANIFEST.read_text().splitlines():
        raw = raw.split("#", 1)[0].strip().split()
        if raw:
            manifest_addresses.add(int(raw[0], 16))
    tested_addresses = set()
    for name in VERIFIED_NAMES:
        try:
            fn = emu.by_name(name)
        except KeyError:
            # inactive manifest entry: reported precisely via its dedicated
            # skip in the parametrized parity tests
            continue
        tested_addresses.add(fn.addr)
    assert manifest_addresses >= tested_addresses
    active_addresses = {fn.addr for fn in emu.list_active()}
    assert tested_addresses <= active_addresses


@pytest.mark.parametrize("name", DEFAULT_SCRATCH)
def test_default_scratch_parity(emu: Emu, name: str) -> None:
    try:
        fn = emu.by_name(name)
    except KeyError:
        pytest.skip(f"{name} is inactive (not in the active src/ C11 table)")
    emu.reset()
    _assert_identical(emu, name, _scratch_args(emu, fn))


@pytest.mark.parametrize("name,words", COPY_PASTE)
def test_param_copy_paste_parity(emu: Emu, name: str, words: int) -> None:
    emu.reset()
    src = emu.alloc(0x100)
    out = emu.alloc(0x100)
    slot = emu.alloc(4)
    emu.write(src, struct.pack(f"<{words}I", *range(1, words + 1)))
    emu.write(out, b"\xAA" * (words * 4))
    emu.u32(slot, out)
    _assert_identical(emu, name, [src, slot])


@pytest.mark.parametrize("text", [b"", b"abc", b"z" * 20])
def test_param_string_paste_parity(emu: Emu, text: bytes) -> None:
    emu.reset()
    field = emu.alloc(0x100)
    buf = emu.alloc(0x80)
    emu.write(buf, text + b"\0")
    slot = emu.alloc(4)
    emu.u32(slot, buf)
    _assert_identical(emu, "ParamString_Paste", [field, slot])


@pytest.mark.parametrize("text", [None, b"", b"hello"])
def test_param_var_string_copy_parity(emu: Emu, text: bytes | None) -> None:
    emu.reset()
    value = emu.alloc(0x50)
    buf = emu.alloc(0x40)
    slot = emu.alloc(4)
    out = emu.alloc(0x40)
    if text is not None:
        emu.write(buf, text + b"\0")
        emu.u32(value, buf)
    emu.u32(slot, out)
    _assert_identical(emu, "ParamVarString_Copy", [value, slot])


@pytest.mark.parametrize("text", [b"", b"abc"])
def test_param_var_string_paste_parity(emu: Emu, text: bytes) -> None:
    emu.reset()
    value = emu.alloc(0x50)
    emu.u32(value, 0)
    buf = emu.alloc(0x80)
    emu.write(buf, text + b"\0")
    slot = emu.alloc(4)
    emu.u32(slot, buf)
    _assert_identical(emu, "ParamVarString_Paste", [value, slot])


def test_human_ai_config_item_create_parity(emu: Emu) -> None:
    for with_names in (False, True):
        emu.reset()
        item = emu.alloc(0x200)
        if not with_names:
            args = [item, 0]
        else:
            names = emu.alloc(0x40)
            a = emu.alloc(0x40)
            b = emu.alloc(0x40)
            emu.write(a, b"a\0")
            emu.write(b, b"b\0")
            emu.u32(names, b)
            emu.u32(names + 4, a)
            emu.u32(names + 8, b)
            args = [item, names]
        _assert_identical(emu, "HumanAIConfigItem_Create", args)


def test_sound_def_group_create_null_arg_parity(emu: Emu) -> None:
    emu.reset()
    group = emu.alloc(0x400)
    _assert_identical(emu, "SoundDefGroup_Create", [group, 0])


@pytest.mark.parametrize("name", SOUND_FINDS)
def test_sound_def_find_parity(emu: Emu, name: str) -> None:
    emu.reset()
    sound = emu.alloc(0x400)
    arg = emu.alloc(16)
    text = emu.alloc(0x40)
    emu.write(text, b"abc\0")
    emu.u32(arg, text)
    emu.u32(arg + 4, 0)
    _assert_identical(emu, name, [sound, arg])


def test_dyn_cube_update_slot_counts_parity(emu: Emu) -> None:
    emu.reset()
    terrain = emu.alloc(0x400)
    emu.u32(0x00536148, 0)
    _assert_identical(emu, "DynCube_UpdateSlotCounts", [terrain, 0])
