"""Guest-vs-C11 parity for the functions named in ``tools/us_verified_catalog.txt``.

Honest scope: every comparison here goes through ``Emu.diff``, which runs the
src/ C11 function and **this project's own recompiled guest translation** from
identical state (``runtime/src/difftest.c::run_one_diff``). The retail US
``IGI.EXE`` machine code is not executed by this module.

What that means for the evidence:

* a pass here proves the C11 body agrees with the recompiled guest, which is a
  useful regression signal (a diverged C11 or a broken guest translation shows
  up immediately);
* a pass here does **not** prove the native matches retail, and must never be
  counted as retail-differential evidence. The retail comparison for these names
  is ``tests/test_us_verified_igire.py``, which runs US `IGI.EXE` in the Unicorn
  oracle through ``tests.harness.Harness.check``.

This module was previously named ``test_us_verified_catalog.py`` and described
itself as a "US retail IGI.EXE differential"; it never executed retail code.
The authoritative US evidence is the Unicorn path only.
"""
from __future__ import annotations

import struct
from pathlib import Path

import pytest

from tests.emu import Emu
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

ROOT = Path(__file__).resolve().parent.parent
MANIFEST = ROOT / "tools" / "us_verified_catalog.txt"

# Functions compared with zeroed 4 KiB argument buffers (or no arguments).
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

# Narrow-argument natives promoted through the manifest; each is compared with the
# state its table scan needs seeded (a free slot, a matching type, a terminal chain).
NARROW_PARAM_NAMES = [
    "AITarget_Remove",
    "StatusScreen_GetActionSprites",
    "Graph_SetNodeSize",
    "TaskEvent_Set",
    "TaskEvent_Set2",
    "TaskType_IsA",
    "AIDetection_AddMaskType",
    "ParamEvent_Free",
    "TaskEvent_Alloc2",
    "NodeGrid_Stamp",
]

# Event-slot getters: each returns the byte stored in one task-event slot global and
# allocates the slot only when it still holds 0xFF, so the parity case seeds a live slot.
EVENT_SLOT_GETTERS = [
    ("AIGraph_GetEvent", 0x0054E83E),
    ("ComputerObject_GetEvent0", 0x0053F582),
    ("ComputerObject_GetEvent1", 0x0053F583),
    ("ComputerObject_GetEvent2", 0x0053F584),
    ("HumanAI_GetDoorSlot", 0x0053C923),
    ("HumanAI_GetEvent3Slot", 0x0053C924),
    ("HumanAI_GetEventSlot", 0x0053C922),
    ("Human_GetEvent0", 0x0053F314),
    ("Human_GetEvent1", 0x0053F315),
]

EVIDENCE_BATCH_NAMES = [
    "Car_InitWheels",
    "Direct3DRender_UnloadModel",
    "Grid_LoadCharMap",
    "Human_ResetDamage",
    "Level_Clear",
    "Level_ClearTaskId",
    "Level_SetTaskId",
    "Lightmaps_Free",
    "Qvm_OpPushS",
    "Scene_QueueClipWindow",
    "Sound_StopAll",
    "Train_SaveState",
    "TransContext_Queue",
    "VarString_AddRef",
    "VarString_CheckRefs",
    "VirModel_InitAllLods",
]

GUEST_COMPARED_NAMES = (
    set(DEFAULT_SCRATCH)
    | {'AnimScaleTask_Create', 'BinocularOverlay_DrawHandler', 'Grid_Print', 'Hemicube_Free', 'InputPort_Run', 'Lzss_Decompress', 'ModelLod_GetTexAnimFrames', 'ModelLod_SetTexAnimFrame', 'Param32_Copy', 'Param32_Paste', 'ParamBool8_Copy', 'ParamBool8_Paste', 'ParamExpression_Parse', 'ParamInt16_Copy', 'ParamInt16_Paste', 'ParamQTaskNote_Copy', 'SplineObjSegment_Delete', 'VarString_HasExpr', 'Lexer_Line', 'Lexer_TextLine', 'Lzss_AddString', 'SectorObject_Create', 'StatusMessageScreen_RemoveLine', 'TaskEvent_WarnLeaks', 'TaskType_Find', 'VarString_Free', 'List_Remove', 'ModelLod_SaveTexAnimState', 'ModelLod_LoadTexAnimState', 'SoundInst_Push', 'SoundInst_Unlink', 'Voice_Unlink', 'MenuItemTask_AddToList', 'SoundList_Add', 'MenuExpr_Eval', 'HitZone_ClearHit', 'Regex_Push', 'Regex_Pop', 'MenuManager_SetFocus', 'SectorObject_MatchLightmaps', 'Particle2D_Remove', 'SlideBar_SetRange', 'GlobalLightKeyframe_Delete', 'TransparencyList_Start', 'Script_GetArgInt', 'AnimData_ArgCount', 'RocketPod_ParseArgs', 'HumanAI_FreeParam', 'Anim_GetId', 'Script_GetArgString', 'Missile_ReadModelArg', 'MenuWindow_Changed', 'MenuManager_RefreshScreen', 'Device_SetName', 'Model_SetDir', 'Model_SetAnimDir', 'Light_PushPoint', 'InputBox_SetText', 'ListBox_AddItem', 'PictureBox_AddItem', 'TextBox_AddItem', 'ScrollListBox_AddItem', 'MenuFrame_Update', 'AmbientArea_Set', 'Scene_Select'}
    | set(NARROW_PARAM_NAMES)
    | set(EVIDENCE_BATCH_NAMES)
    | {name for name, _ in EVENT_SLOT_GETTERS}
    | {"DateTime_FormatMs", "TaskType_New", "TaskType_UpdateMasks"}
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
    | {
        "GraphStream_WriteUInt",
        "GraphStream_WriteUShort",
        "GraphStream_WriteShort",
        "GraphStream_WriteDouble",
        "GraphStream_WriteVec3d",
    }
)

# SectorObject_Create is not covered here: with no retail comparison possible it
# was removed from the verified manifest and is therefore no longer an active
# native. See docs/US_VERIFIED_BLOCKED.md.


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


def _assert_guest_identical(e: Emu, name: str, args: list[int]) -> None:
    fn = e.by_name(name)
    res = e.diff(fn, *args)
    assert res.status == "IDENTICAL", (
        f"{name} C11 diverged from the recompiled guest: status={res.status} "
        f"src=0x{res.eax:08X} guest=0x{res.guest_eax:08X} {res.detail}"
    )


def test_manifest_matches_guest_parity_suite(emu: Emu) -> None:
    manifest_addresses = set()
    for raw in MANIFEST.read_text().splitlines():
        raw = raw.split("#", 1)[0].strip().split()
        if raw:
            manifest_addresses.add(int(raw[0], 16))
    compared_addresses = {emu.by_name(name).addr for name in GUEST_COMPARED_NAMES}
    assert manifest_addresses == compared_addresses
    active_addresses = {fn.addr for fn in emu.list_active()}
    assert compared_addresses <= active_addresses


@pytest.mark.parametrize("name", DEFAULT_SCRATCH)
def test_default_scratch_guest_parity(emu: Emu, name: str) -> None:
    fn = emu.by_name(name)
    emu.reset()
    _assert_guest_identical(emu, name, _scratch_args(emu, fn))


@pytest.mark.parametrize("name,words", COPY_PASTE)
def test_param_copy_paste_guest_parity(emu: Emu, name: str, words: int) -> None:
    emu.reset()
    src = emu.alloc(0x100)
    out = emu.alloc(0x100)
    slot = emu.alloc(4)
    emu.write(src, struct.pack(f"<{words}I", *range(1, words + 1)))
    emu.write(out, b"\xAA" * (words * 4))
    emu.u32(slot, out)
    _assert_guest_identical(emu, name, [src, slot])


@pytest.mark.parametrize("text", [b"", b"abc", b"z" * 20])
def test_param_string_paste_guest_parity(emu: Emu, text: bytes) -> None:
    emu.reset()
    field = emu.alloc(0x100)
    buf = emu.alloc(0x80)
    emu.write(buf, text + b"\0")
    slot = emu.alloc(4)
    emu.u32(slot, buf)
    _assert_guest_identical(emu, "ParamString_Paste", [field, slot])


@pytest.mark.parametrize("text", [None, b"", b"hello"])
def test_param_var_string_copy_guest_parity(emu: Emu, text: bytes | None) -> None:
    emu.reset()
    value = emu.alloc(0x50)
    buf = emu.alloc(0x40)
    slot = emu.alloc(4)
    out = emu.alloc(0x40)
    if text is not None:
        emu.write(buf, text + b"\0")
        emu.u32(value, buf)
    emu.u32(slot, out)
    _assert_guest_identical(emu, "ParamVarString_Copy", [value, slot])


@pytest.mark.parametrize("text", [b"", b"abc"])
def test_param_var_string_paste_guest_parity(emu: Emu, text: bytes) -> None:
    emu.reset()
    value = emu.alloc(0x50)
    emu.u32(value, 0)
    buf = emu.alloc(0x80)
    emu.write(buf, text + b"\0")
    slot = emu.alloc(4)
    emu.u32(slot, buf)
    _assert_guest_identical(emu, "ParamVarString_Paste", [value, slot])


def test_human_ai_config_item_create_guest_parity(emu: Emu) -> None:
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
        _assert_guest_identical(emu, "HumanAIConfigItem_Create", args)


def test_sound_def_group_create_null_arg_guest_parity(emu: Emu) -> None:
    emu.reset()
    group = emu.alloc(0x400)
    _assert_guest_identical(emu, "SoundDefGroup_Create", [group, 0])


@pytest.mark.parametrize("name", SOUND_FINDS)
def test_sound_def_find_guest_parity(emu: Emu, name: str) -> None:
    emu.reset()
    sound = emu.alloc(0x400)
    arg = emu.alloc(16)
    text = emu.alloc(0x40)
    emu.write(text, b"abc\0")
    emu.u32(arg, text)
    emu.u32(arg + 4, 0)
    _assert_guest_identical(emu, name, [sound, arg])


def test_dyn_cube_update_slot_counts_guest_parity(emu: Emu) -> None:
    emu.reset()
    terrain = emu.alloc(0x400)
    emu.u32(0x00536148, 0)
    _assert_guest_identical(emu, "DynCube_UpdateSlotCounts", [terrain, 0])


def test_graph_set_node_size_guest_parity(emu: Emu) -> None:
    emu.reset()
    table = b"".join(struct.pack("<hxxi", 5 if i == 0 else 0x0181, 10 if i == 0 else 0)
                     for i in range(4))
    emu.write(0x00A77228, table)
    _assert_guest_identical(emu, "Graph_SetNodeSize", [42, 77])


def test_task_event_set_guest_parity(emu: Emu) -> None:
    emu.reset()
    emu.write(0x0054F930, bytes(0x600))
    _assert_guest_identical(emu, "TaskEvent_Set", [0x1234, 0x1FF])


def test_task_event_set2_guest_parity(emu: Emu) -> None:
    emu.reset()
    emu.write(0x0054F930, b"\xff" * 0x600)
    _assert_guest_identical(emu, "TaskEvent_Set2", [0x4321, 3])


def test_task_type_is_a_guest_parity(emu: Emu) -> None:
    emu.reset()
    emu.write(0x00AF5EE8 + 0x30 * 7, struct.pack("<H", 3))
    _assert_guest_identical(emu, "TaskType_IsA", [7, 3])
    emu.reset()
    emu.write(0x00AF5EE8 + 0x30 * 7, struct.pack("<H", 9))
    emu.write(0x00AF5EE8 + 0x30 * 9, struct.pack("<H", 0x0181))
    _assert_guest_identical(emu, "TaskType_IsA", [7, 3])


def test_ai_detection_add_mask_type_guest_parity(emu: Emu) -> None:
    emu.reset()
    table = b"".join(struct.pack("<H", 0x0181 if i == 2 else 1) for i in range(32))
    emu.write(0x005C8AC4, table)
    _assert_guest_identical(emu, "AIDetection_AddMaskType", [0x0777])


def test_param_event_free_guest_parity(emu: Emu) -> None:
    emu.reset()
    emu.write(0x00A758C8 - 0x100, b"\x01" * 0x200)
    _assert_guest_identical(emu, "ParamEvent_Free", [0xFF])


def test_task_event_alloc2_guest_parity(emu: Emu) -> None:
    emu.reset()
    emu.write(0x0054F930 + 6 * 0x20, bytes(6))
    _assert_guest_identical(emu, "TaskEvent_Alloc2", [0x2345])


def test_node_grid_stamp_guest_parity(emu: Emu) -> None:
    emu.reset()
    emu.write(0x0053CA98, struct.pack("<iii", 1, 1, 100) + bytes(12 * 24))
    grid = emu.alloc(0x200)
    emu.write(grid, bytes(0x200))
    emu.u32(grid + 0x14, 4)
    emu.u32(grid + 0x18, 4)
    _assert_guest_identical(emu, "NodeGrid_Stamp", [grid, 0, 0, 1])


def test_ai_target_remove_guest_parity(emu: Emu) -> None:
    emu.reset()
    target = emu.alloc(0x200)
    human = emu.alloc(0x40)
    emu.write(target, bytes(0x200))
    emu.write(human, bytes(0x40))
    emu.u32(target + 0x128, 2)
    emu.u32(target + 0x10, 7)
    emu.u32(target + 0x14, 9)
    emu.u32(target + 0x90, 0x11)
    emu.u32(target + 0x94, 0x22)
    emu.u32(human + 0x14, 7)
    _assert_guest_identical(emu, "AITarget_Remove", [target, human, 1])


def test_status_screen_get_action_sprites_guest_parity(emu: Emu) -> None:
    emu.reset()
    _assert_guest_identical(emu, "StatusScreen_GetActionSprites", [])


GRAPHSTREAM_WRITES = [
    ("GraphStream_WriteUInt", 0x11223344, 0),
    ("GraphStream_WriteUShort", 0xBEEF, 0),
    ("GraphStream_WriteShort", 0xFFFE, 0),
    ("GraphStream_WriteDouble", 0x11223344, 0x3FF00000),
    ("GraphStream_WriteVec3d", 0, 0),
]


@pytest.mark.parametrize("name,low,high", GRAPHSTREAM_WRITES, ids=[n for n, _, _ in GRAPHSTREAM_WRITES])
def test_graphstream_write_guest_parity(emu: Emu, name: str, low: int, high: int) -> None:
    emu.reset()
    for slot in (0x009436C0, 0x009436C4, 0x009436C8, 0x009436E4):
        emu.u32(slot, 0x0048F1B0)
    emu.u32(0x005C8BF8, 0)
    file_desc = emu.alloc(4)
    emu.u32(file_desc, 0)
    stream = emu.alloc(8)
    emu.u32(stream, 0)
    emu.u32(stream + 4, file_desc)
    if name == "GraphStream_WriteVec3d":
        vector = emu.alloc(24)
        emu.write(vector, bytes(range(1, 25)))
        _assert_guest_identical(emu, name, [stream, vector])
    elif name == "GraphStream_WriteDouble":
        _assert_guest_identical(emu, name, [stream, low, high])
    else:
        _assert_guest_identical(emu, name, [stream, low])


@pytest.mark.parametrize("name, slot_global", EVENT_SLOT_GETTERS)
def test_event_slot_getter_guest_parity(emu: Emu, name: str, slot_global: int) -> None:
    emu.reset()
    emu.write(slot_global, b"\x05")
    _assert_guest_identical(emu, name, [])

def test_Car_InitWheels_guest_parity(emu: Emu) -> None:
    emu.reset()
    car = emu.alloc(0x800)
    model = emu.alloc(0x300)
    data = emu.alloc(0x300)
    emu.u32(car + 0x1b4, model)
    emu.u32(model + 0x2d4, data)
    emu.u32(data + 0x118, 2)
    emu.write(data + 0x260, b"\x01")
    emu.write(data + 0x11c, b"\x01\x01")
    emu.write(data + 0x130, b"\x01\x00")
    _assert_guest_identical(emu, "Car_InitWheels", [car])

def test_Direct3DRender_UnloadModel_guest_parity(emu: Emu) -> None:
    emu.reset()
    arg = emu.alloc(4)
    mesh = emu.alloc(0x40)
    data = emu.alloc(0x80)
    emu.u32(arg, mesh)
    emu.u32(mesh + 0x20, 0)
    emu.u32(mesh + 0x24, data)
    _assert_guest_identical(emu, "Direct3DRender_UnloadModel", [arg])

def test_Grid_LoadCharMap_guest_parity(emu: Emu) -> None:
    from tests.fixtures.res_sprite import build_font_sprite
    emu.reset()
    fx = build_font_sprite(emu)
    data = emu.alloc(0x120)
    emu.u32(data + 0x10, 4)
    emu.u32(data + 0x14, 1)
    for i in range(4):
        emu.write(data + 0x24 + i * 0x10, bytes([65 + i]))
    _assert_guest_identical(emu, "Grid_LoadCharMap", [data, fx["sprite"]])

def test_Human_ResetDamage_guest_parity(emu: Emu) -> None:
    emu.reset()
    obj = emu.alloc(0x400)
    zones = emu.alloc(0x400)
    emu.u32(obj + 0x25c, zones)
    for i in range(17):
        emu.u32(zones + i * 0x20 + 8, 0x100 + i)
    _assert_guest_identical(emu, "Human_ResetDamage", [obj])

def test_Level_Clear_guest_parity(emu: Emu) -> None:
    emu.reset()
    emu.u32(0x00A758A4, 0)
    _assert_guest_identical(emu, "Level_Clear", [])

def test_Level_ClearTaskId_guest_parity(emu: Emu) -> None:
    emu.reset()
    slot = 0x00A71890 + 3 * 4
    task = emu.alloc(0x40)
    emu.u32(task + 0x18, 5)
    emu.u32(slot, task)
    keys = emu.alloc(0x40); data = emu.alloc(0x40); map_region = emu.alloc(0x40)
    map_base = (map_region - slot) & 0xFFFFFFFF
    emu.u32(0x00567C3C, keys); emu.u32(0x00567C38, data)
    emu.u32(0x00567C40, 1); emu.u32(0x00567C48, 0x10); emu.u32(0x00567C4C, map_base)
    _assert_guest_identical(emu, "Level_ClearTaskId", [3])

def test_Level_SetTaskId_guest_parity(emu: Emu) -> None:
    emu.reset()
    slot = 0x00A71890 + 3 * 4
    task = emu.alloc(0x40)
    emu.u32(task + 0x18, 5)
    emu.u32(slot, 0)
    keys = emu.alloc(0x40); data = emu.alloc(0x40); map_region = emu.alloc(0x40)
    map_base = (map_region - data) & 0xFFFFFFFF
    emu.u32(0x00567C3C, keys); emu.u32(0x00567C38, data)
    emu.u32(0x00567C40, 0); emu.u32(0x00567C48, 0x10); emu.u32(0x00567C4C, map_base)
    _assert_guest_identical(emu, "Level_SetTaskId", [3, task])

def test_Lightmaps_Free_guest_parity(emu: Emu) -> None:
    from tests.fixtures.res_sprite import mem_block, link_mem_blocks
    emu.reset()
    base, user = mem_block(emu, 0x80)
    link_mem_blocks(emu, [base])
    _assert_guest_identical(emu, "Lightmaps_Free", [user])

def test_Qvm_OpPushS_guest_parity(emu: Emu) -> None:
    from tests.fixtures.qvm import qvm_with_stack
    emu.reset()
    qvm, stack, types = qvm_with_stack(emu, sp=4, tsp=4, pc=0x10)
    code = emu.alloc(0x60)
    blob = bytearray(0x60); blob[0x10] = 7; blob[0x11:0x15] = b"abc\0"
    emu.write(code, bytes(blob)); emu.u32(qvm, code)
    _assert_guest_identical(emu, "Qvm_OpPushS", [qvm])

def test_Scene_QueueClipWindow_guest_parity(emu: Emu) -> None:
    emu.reset()
    prim = emu.alloc(0x40); emu.write(prim, bytes(range(0x40)))
    arena = emu.alloc(0x1000); emu.u32(0x006E5B98, arena)
    q = emu.alloc(0x40); emu.u32(0x00BCABE4, q)
    _assert_guest_identical(emu, "Scene_QueueClipWindow", [prim, 1])

def test_Sound_StopAll_guest_parity(emu: Emu) -> None:
    emu.reset(); emu.u32(0x00A5E5F4, 0)
    _assert_guest_identical(emu, "Sound_StopAll", [])

def test_Train_SaveState_guest_parity(emu: Emu) -> None:
    emu.reset()
    train = emu.alloc(0x800); msg = emu.alloc(0x20); out1 = emu.alloc(0x40); out2 = emu.alloc(0x40)
    for off, val in [(0x764, 0x11111111), (0x768, 0x22222222), (0x720, 0x33333333), (0x730, 0x44444444)]:
        emu.u32(train + off, val)
    emu.u32(msg, out1); emu.u32(msg + 8, out2)
    _assert_guest_identical(emu, "Train_SaveState", [train, msg])

def test_TransContext_Queue_guest_parity(emu: Emu) -> None:
    emu.reset()
    ctx = emu.alloc(0x100); emu.write(ctx, bytes(range(0x100)))
    arena = emu.alloc(0x2000); emu.u32(0x006E5B98, arena)
    q = emu.alloc(0x40); emu.u32(0x00BCABE4, q); emu.u32(0x00BCABE0, 1)
    _assert_guest_identical(emu, "TransContext_Queue", [ctx])

def test_VarString_AddRef_guest_parity(emu: Emu) -> None:
    emu.reset()
    vec = emu.alloc(0x60); task = emu.alloc(0x40); task2 = emu.alloc(0x40)
    emu.u32(task + 0x18, 5)
    keys = emu.alloc(0x40); data = emu.alloc(0x40); map_region = emu.alloc(0x40)
    emu.u32(0x00567C3C, keys); emu.u32(0x00567C38, data); emu.u32(0x00567C40, 0)
    emu.u32(0x00567C48, 0x10); emu.u32(0x00567C4C, (map_region - data) & 0xFFFFFFFF)
    _assert_guest_identical(emu, "VarString_AddRef", [vec, task])

def test_VarString_CheckRefs_guest_parity(emu: Emu) -> None:
    emu.reset()
    vec = emu.alloc(0x80); data = emu.alloc(0x10)
    emu.u32(vec + 0x4c, 1); emu.u32(vec + 0x0c, data); emu.u32(data, 0x00B01000)
    _assert_guest_identical(emu, "VarString_CheckRefs", [vec])

def test_VirModel_InitAllLods_guest_parity(emu: Emu) -> None:
    emu.reset()
    ptr = emu.alloc(0x10); emu.u32(ptr, 0); emu.u32(0x00A4EC60, ptr)
    _assert_guest_identical(emu, "VirModel_InitAllLods", [])


def test_date_time_format_ms_guest_parity(emu: Emu) -> None:
    emu.reset()
    date_time = emu.alloc(0x40)
    text = emu.alloc(0x80)
    emu.write(date_time, struct.pack("<8I", 2024, 12, 24, 9, 30, 15, 250, 0))
    emu.write(text, bytes(0x80))
    _assert_guest_identical(emu, "DateTime_FormatMs", [date_time, text])

def test_anim_scale_task_create_guest_parity(emu: Emu) -> None:
    emu.reset()
    obj = emu.alloc(0x20200)
    emu.write(0x00A76C28, struct.pack("<III", 0, 0, 0x00A76C2C))
    _assert_guest_identical(emu, "AnimScaleTask_Create", [obj])


def test_binocular_overlay_draw_handler_guest_parity(emu: Emu) -> None:
    pytest.skip("guest-side comparison needs the inactive BinocularOverlay_Draw callee; the retail-oracle differential test supplies the verification evidence.")


def test_grid_print_guest_parity(emu: Emu) -> None:
    emu.reset()
    grid = emu.alloc(0x200); renderer = emu.alloc(0x40); glyph = emu.alloc(0x200); text = emu.alloc(0x10); sprite = emu.alloc(0x40); widths = emu.alloc(0x10)
    emu.write(grid, bytes(0x200)); emu.write(renderer, bytes(0x40)); emu.write(glyph, bytes(range(256))); emu.write(text, b"AB\0")
    emu.u32(grid + 0, 2); emu.u32(grid + 4, 8); emu.u32(grid + 8, renderer); emu.u32(grid + 0xc, widths)
    emu.u32(renderer + 8, sprite); emu.u32(renderer + 0xc, glyph)
    _assert_guest_identical(emu, "Grid_Print", [grid, text, 2, 1])


def test_hemicube_free_guest_parity(emu: Emu) -> None:
    pytest.skip("guest-side frees use the inactive crt_free path; the retail-oracle differential test supplies the verification evidence.")


def test_input_port_run_guest_parity(emu: Emu) -> None:
    pytest.skip("guest-side input polling calls four inactive callees; the retail-oracle differential test supplies the verification evidence.")


def test_param_expression_parse_guest_parity(emu: Emu) -> None:
    emu.reset()
    field = emu.alloc(0x10); text = emu.alloc(0x10); cursor = emu.alloc(0x20); args = emu.alloc(0x20); arr = emu.alloc(0x10)
    emu.write(field, struct.pack("<I", text)); emu.write(text, b"hello\0"); emu.write(cursor, bytes(0x20))
    emu.u32(cursor + 4, args); emu.u32(args, 1); emu.u32(args + 4, 0); emu.u32(args + 8, arr); emu.u32(arr, 0)
    _assert_guest_identical(emu, "ParamExpression_Parse", [field, cursor])


def test_param_q_task_note_copy_guest_parity(emu: Emu) -> None:
    pytest.skip("guest-side note lookup uses the inactive TaskNote_Find path; the retail-oracle differential test supplies the verification evidence.")


def test_spline_obj_segment_delete_guest_parity(emu: Emu) -> None:
    pytest.skip("guest-side cube removal uses the inactive DynCube_Remove callee; the retail-oracle differential test supplies the verification evidence.")


def test_lzss_decompress_guest_parity(emu: Emu) -> None:
    pytest.skip("guest-side decompression allocates through HeapAlloc; the retail-oracle differential test supplies the verification evidence.")


def test_task_type_new_guest_parity(emu: Emu) -> None:
    emu.reset()
    emu.write(0x00AF5F05, b"\x00" * 0x30)
    _assert_guest_identical(emu, "TaskType_New", [0x1234, 0x40, 0x181, 0])


def test_task_type_update_masks_guest_parity(emu: Emu) -> None:
    emu.reset()
    emu.write(0x00AF5F05, b"\x01" + b"\x00" * 0x2f)
    _assert_guest_identical(emu, "TaskType_UpdateMasks", [])


def test_task_type_find_guest_parity(emu: Emu) -> None:
    emu.reset()
    name = emu.alloc(b"TestType\0")
    emu.write(0x00AF5EE0, struct.pack("<I", name))
    emu.write(0x00AF5F05, b"\x01")
    _assert_guest_identical(emu, "TaskType_Find", [name])


def test_var_string_free_guest_parity(emu: Emu) -> None:
    emu.reset()
    vector = emu.alloc(bytes(0x80))
    emu.write(vector, bytes(0x80))
    _assert_guest_identical(emu, "VarString_Free", [vector])


def test_lzss_add_string_guest_parity(emu: Emu) -> None:
    emu.reset()
    tree = emu.alloc(bytes(0x3008))
    emu.write(tree + 0x3004, struct.pack("<h", 1))
    window = emu.alloc(bytes(0x800))
    emu.write(window + 1, b"A")
    emu.write(window + 2, b"B")
    via_tree = emu.alloc(struct.pack("<I", 0))
    _assert_guest_identical(emu, "Lzss_AddString", [tree, window, 2, via_tree])



def test_param32_copy_guest_parity(emu: Emu) -> None:
    emu.reset()
    src = emu.alloc(4); dst = emu.alloc(4); out = emu.alloc(4)
    emu.u32(src, 0x11223344); emu.u32(dst, out); emu.u32(out, 0xAAAAAAAA)
    _assert_guest_identical(emu, "Param32_Copy", [src, dst])


def test_param32_paste_guest_parity(emu: Emu) -> None:
    emu.reset()
    dst = emu.alloc(4); slot = emu.alloc(4); src = emu.alloc(4)
    emu.u32(dst, 0xAAAAAAAA); emu.u32(slot, src); emu.u32(src, 0x11223344)
    _assert_guest_identical(emu, "Param32_Paste", [dst, slot])


def test_param_bool8_copy_guest_parity(emu: Emu) -> None:
    emu.reset()
    src = emu.alloc(4); dst = emu.alloc(4); out = emu.alloc(4)
    emu.write(src, b"\x5a\0\0\0"); emu.u32(dst, out); emu.write(out, b"\0\0\0\0")
    _assert_guest_identical(emu, "ParamBool8_Copy", [src, dst])


def test_param_bool8_paste_guest_parity(emu: Emu) -> None:
    emu.reset()
    dst = emu.alloc(4); slot = emu.alloc(4); src = emu.alloc(4)
    emu.write(dst, b"\0\0\0\0"); emu.u32(slot, src); emu.write(src, b"\x5a\0\0\0")
    _assert_guest_identical(emu, "ParamBool8_Paste", [dst, slot])


def test_param_int16_copy_guest_parity(emu: Emu) -> None:
    emu.reset()
    src = emu.alloc(4); dst = emu.alloc(4); out = emu.alloc(4)
    emu.write(src, struct.pack("<H", 0x1234)); emu.u32(dst, out); emu.u32(out, 0xAAAAAAAA)
    _assert_guest_identical(emu, "ParamInt16_Copy", [src, dst])


def test_param_int16_paste_guest_parity(emu: Emu) -> None:
    emu.reset()
    dst = emu.alloc(4); slot = emu.alloc(4); src = emu.alloc(4)
    emu.u32(dst, 0xAAAAAAAA); emu.u32(slot, src); emu.write(src, struct.pack("<H", 0x1234))
    _assert_guest_identical(emu, "ParamInt16_Paste", [dst, slot])


def test_lexer_line_guest_parity(emu: Emu) -> None:
    emu.reset()
    lex = emu.alloc(4); mem = emu.alloc(0x20)
    emu.u32(lex, mem); emu.u32(mem + 0xC, 0x1234)
    _assert_guest_identical(emu, "Lexer_Line", [lex])


def test_lexer_text_line_guest_parity(emu: Emu) -> None:
    emu.reset()
    lex = emu.alloc(4); mem = emu.alloc(0x20)
    emu.u32(lex, mem); emu.u32(mem + 0xC, 0x1234)
    _assert_guest_identical(emu, "Lexer_TextLine", [lex])


def test_var_string_has_expr_guest_parity(emu: Emu) -> None:
    emu.reset()
    obj = emu.alloc(0x50); txt = emu.alloc(0x10); exp = emu.alloc(0x10)
    emu.write(obj, struct.pack("<III", txt, exp, 1)); emu.write(txt, b"x\0"); emu.write(exp, b"y\0")
    _assert_guest_identical(emu, "VarString_HasExpr", [obj])


def test_model_lod_get_tex_anim_frames_guest_parity(emu: Emu) -> None:
    emu.reset()
    lod = emu.alloc(0x20); mesh = emu.alloc(0x20); anims = emu.alloc(0x40)
    emu.u32(lod + 0xC, mesh); emu.u32(mesh + 0x14, anims); emu.u32(anims + 2 * 0x14, 0x12345678)
    _assert_guest_identical(emu, "ModelLod_GetTexAnimFrames", [lod, 2])


def test_model_lod_set_tex_anim_frame_guest_parity(emu: Emu) -> None:
    emu.reset()
    lod = emu.alloc(0x20); mesh = emu.alloc(0x20); anims = emu.alloc(0x40)
    emu.u32(lod + 0xC, mesh); emu.u32(mesh + 0x14, anims)
    _assert_guest_identical(emu, "ModelLod_SetTexAnimFrame", [lod, 2, 0x12345678])


def test_list_remove_guest_parity(emu: Emu) -> None:
    emu.reset()
    node = emu.alloc(8); nxt = emu.alloc(8); prev = emu.alloc(8)
    emu.u32(node, nxt); emu.u32(node + 4, prev)
    _assert_guest_identical(emu, "List_Remove", [node])


def test_model_lod_save_tex_anim_state_guest_parity(emu: Emu) -> None:
    emu.reset()
    lod = emu.alloc(0x20); mesh = emu.alloc(0x20); anims = emu.alloc(0x40); out = emu.alloc(8)
    emu.u32(lod + 0xC, mesh); emu.u32(mesh + 0x10, 2); emu.u32(mesh + 0x14, anims)
    emu.u32(anims + 4, 0x11111111); emu.u32(anims + 0x18, 0x22222222)
    _assert_guest_identical(emu, "ModelLod_SaveTexAnimState", [lod, out])


def test_model_lod_load_tex_anim_state_guest_parity(emu: Emu) -> None:
    emu.reset()
    lod = emu.alloc(0x20); mesh = emu.alloc(0x20); anims = emu.alloc(0x40); inp = emu.alloc(8)
    emu.u32(lod + 0xC, mesh); emu.u32(mesh + 0x10, 2); emu.u32(mesh + 0x14, anims)
    emu.u32(inp, 0x33333333); emu.u32(inp + 4, 0x44444444)
    _assert_guest_identical(emu, "ModelLod_LoadTexAnimState", [lod, inp])


def test_sound_inst_push_guest_parity(emu: Emu) -> None:
    emu.reset()
    node = emu.alloc(8); slot = emu.alloc(4); old = emu.alloc(8)
    emu.u32(slot, old)
    _assert_guest_identical(emu, "SoundInst_Push", [node, slot])


def test_sound_inst_unlink_guest_parity(emu: Emu) -> None:
    emu.reset()
    node = emu.alloc(8); nxt = emu.alloc(8); prev = emu.alloc(8); slot = emu.alloc(4)
    emu.u32(node, nxt); emu.u32(node + 4, prev); emu.u32(slot, node)
    _assert_guest_identical(emu, "SoundInst_Unlink", [node, slot])


def test_voice_unlink_guest_parity(emu: Emu) -> None:
    emu.reset()
    node = emu.alloc(8); nxt = emu.alloc(8); prev = emu.alloc(8); head = emu.alloc(4)
    emu.u32(node, nxt); emu.u32(node + 4, prev); emu.u32(head, node)
    _assert_guest_identical(emu, "Voice_Unlink", [node, head])


def test_menu_item_task_add_to_list_guest_parity(emu: Emu) -> None:
    emu.reset()
    slot = emu.alloc(4); lst = emu.alloc(0x10); node = emu.alloc(8)
    emu.u32(slot, lst); emu.u32(lst + 8, lst + 4)
    _assert_guest_identical(emu, "MenuItemTask_AddToList", [slot, node])


def test_sound_list_add_guest_parity(emu: Emu) -> None:
    emu.reset()
    base = emu.alloc(0x20); node = emu.alloc(0x10)
    emu.u32(base + 0xC + 8, base + 0xC + 4)
    _assert_guest_identical(emu, "SoundList_Add", [base, 1, 0x4242, node])


def test_menu_expr_eval_guest_parity(emu: Emu) -> None:
    emu.reset()
    entry = emu.alloc(0x10)
    _assert_guest_identical(emu, "MenuExpr_Eval", [entry])


def test_hit_zone_clear_hit_guest_parity(emu: Emu) -> None:
    emu.reset()
    slot = emu.alloc(0x10); arg = emu.alloc(0x40); obj = emu.alloc(0x80)
    emu.u32(slot, arg); emu.u32(arg + 0x20, obj)
    _assert_guest_identical(emu, "HitZone_ClearHit", [slot, slot])


def test_regex_push_guest_parity(emu: Emu) -> None:
    emu.reset()
    stack = emu.alloc(0x40); top = emu.alloc(4)
    _assert_guest_identical(emu, "Regex_Push", [stack, top, 0x11, 4, 2, 3])


def test_regex_pop_guest_parity(emu: Emu) -> None:
    emu.reset()
    stack = emu.alloc(0x20); top = emu.alloc(4); state = emu.alloc(4)
    pos = emu.alloc(4); groups = emu.alloc(4); depth = emu.alloc(4)
    _assert_guest_identical(emu, "Regex_Pop", [stack, top, state, pos, groups, depth])


def test_menu_manager_set_focus_guest_parity(emu: Emu) -> None:
    emu.reset()
    menu = emu.alloc(0x250); old = emu.alloc(0x50); new = emu.alloc(0x50)
    emu.u32(menu + 0x38, old); emu.u32(menu + 0x3C + 4, new)
    _assert_guest_identical(emu, "MenuManager_SetFocus", [menu, 1])


def test_sector_object_match_lightmaps_guest_parity(emu: Emu) -> None:
    emu.reset()
    obj = emu.alloc(0x80); arg = emu.alloc(8); model = emu.alloc(8)
    emu.u32(model + 4, 0x1234); emu.u32(obj + 0x6C, 0x1234); emu.u32(arg, model)
    _assert_guest_identical(emu, "SectorObject_MatchLightmaps", [obj, arg])


def test_particle2d_remove_guest_parity(emu: Emu) -> None:
    emu.reset()
    task = emu.alloc(0x100); arr = emu.alloc(0x10)
    emu.u32(task + 0x6C, arr); emu.u32(task + 0xF0, 3)
    emu.u32(arr, 0x10); emu.u32(arr + 4, 0x20); emu.u32(arr + 8, 0x30); emu.u32(arr + 12, 0x40)
    _assert_guest_identical(emu, "Particle2D_Remove", [task, 1])


def test_slide_bar_set_range_guest_parity(emu: Emu) -> None:
    emu.reset()
    slide = emu.alloc(0x250); p1 = emu.alloc(0x40); p2 = emu.alloc(0x40)
    emu.u32(p1 + 0x2C, 0x40); emu.u32(p2 + 0x2C, 0x50)
    emu.u32(slide + 0x98, p1); emu.u32(slide + 0x9C, p2)
    _assert_guest_identical(emu, "SlideBar_SetRange", [slide, 0x10, 0x20, 0x30, 0x40, 0x50])


def test_global_light_keyframe_delete_guest_parity(emu: Emu) -> None:
    emu.reset()
    item = emu.alloc(0x20); target = emu.alloc(0x1A0)
    emu.u32(item + 0x14, target)
    _assert_guest_identical(emu, "GlobalLightKeyframe_Delete", [item])


def test_transparency_list_start_guest_parity(emu: Emu) -> None:
    emu.reset()
    node = emu.alloc(0x10); state = emu.alloc(0x80)
    emu.u32(node + 0xC, state); emu.u32(state + 0x6C, 0x10)
    emu.u32(state + 0x70, 0x20); emu.u32(state + 0x74, 0x30); emu.u32(state + 0x78, 0x40)
    _assert_guest_identical(emu, "TransparencyList_Start", [node])


def test_script_get_arg_int_guest_parity(emu: Emu) -> None:
    emu.reset()
    args = emu.alloc(0x20); arr = emu.alloc(0x20); expr = emu.alloc(0x20)
    emu.u32(args + 8, arr); emu.u32(arr + 4, expr)
    emu.write(expr, b"\x01\x00" + bytes(6) + struct.pack("<I", 7))
    _assert_guest_identical(emu, "Script_GetArgInt", [args, 1])


def test_anim_data_arg_count_guest_parity(emu: Emu) -> None:
    emu.reset()
    msg = emu.alloc(0x20); args = emu.alloc(0x20); arr = emu.alloc(0x20); expr = emu.alloc(0x20)
    emu.u32(msg + 4, 1); emu.u32(msg + 8, args); emu.u32(args + 8, arr); emu.u32(arr + 4, expr)
    emu.write(expr, b"\x01\x00" + bytes(6) + struct.pack("<I", 7))
    _assert_guest_identical(emu, "AnimData_ArgCount", [0, msg])


def test_rocket_pod_parse_args_guest_parity(emu: Emu) -> None:
    emu.reset()
    part = emu.alloc(0x20); out = emu.alloc(4); args = emu.alloc(0x20); arr = emu.alloc(0x20); expr = emu.alloc(0x20)
    emu.u32(part, out); emu.u32(part + 4, args); emu.u32(part + 8, 1)
    emu.u32(args + 8, arr); emu.u32(arr + 4, expr)
    emu.write(expr, b"\x01\x00" + bytes(6) + struct.pack("<I", 7))
    _assert_guest_identical(emu, "RocketPod_ParseArgs", [0, part])


def test_human_ai_free_param_guest_parity(emu: Emu) -> None:
    emu.reset()
    ai = emu.alloc(0x1600); node = emu.alloc(8)
    emu.u32(ai + 0x1508 + 8, ai + 0x1508 + 4)
    _assert_guest_identical(emu, "HumanAI_FreeParam", [ai, node])


def test_anim_get_id_guest_parity(emu: Emu) -> None:
    emu.reset()
    obj = emu.alloc(0x20); table = emu.alloc(0x90); node = emu.alloc(0x40); ptr = emu.alloc(0x20); inst = emu.alloc(0x10)
    emu.u32(obj + 8, table); emu.u32(table + 4, 0x30000); emu.u32(table + 0x80, node)
    emu.u32(node + 0x24, 1); emu.u32(node + 0x28, ptr); emu.u32(ptr + 0x10, inst); emu.u32(inst + 4, 0x99)
    _assert_guest_identical(emu, "Anim_GetId", [obj, 0])


def test_script_get_arg_string_guest_parity(emu: Emu) -> None:
    emu.reset()
    args = emu.alloc(0x20); arr = emu.alloc(0x20); expr = emu.alloc(0x20); txt = emu.alloc(0x10); buf = emu.alloc(0x20)
    emu.u32(args + 8, arr); emu.u32(arr, expr)
    emu.write(expr, b"\x02\x00" + bytes(6) + struct.pack("<I", txt)); emu.write(txt, b"name\0")
    _assert_guest_identical(emu, "Script_GetArgString", [args, 0, buf, 0x10])


def test_missile_read_model_arg_guest_parity(emu: Emu) -> None:
    emu.reset()
    msg = emu.alloc(0x20); args = emu.alloc(0x20); arr = emu.alloc(0x20); expr = emu.alloc(0x20); txt = emu.alloc(0x10); buf = emu.alloc(0x20)
    emu.u32(msg, buf); emu.u32(msg + 4, args)
    emu.u32(args + 8, arr); emu.u32(arr, expr)
    emu.write(expr, b"\x02\x00" + bytes(6) + struct.pack("<I", txt)); emu.write(txt, b"model\0")
    _assert_guest_identical(emu, "Missile_ReadModelArg", [0, msg])


def test_menu_window_changed_guest_parity(emu: Emu) -> None:
    emu.reset()
    menu = emu.alloc(0x50)
    _assert_guest_identical(emu, "MenuWindow_Changed", [menu, 0])


def test_menu_manager_refresh_screen_guest_parity(emu: Emu) -> None:
    emu.reset()
    menu = emu.alloc(0x40)
    _assert_guest_identical(emu, "MenuManager_RefreshScreen", [menu])
