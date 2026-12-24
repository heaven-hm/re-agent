"""Modelled seed fixtures for natives the random generic sweep cannot drive.

Each entry answers the shape a body reads: the guest objects, their fields and the
callees' state are the offsets the recovered body touches, so a case compares
instead of faulting on a random pointer. Fixtures use fixed guest addresses and
non-zero, distinct sentinels so a body that returns a constant or reads the wrong
field cannot pass.
"""
from __future__ import annotations

import struct

from tests import param_fixtures as pf
from tests.harness import cstr, u32


def _u16(*values):
    return struct.pack("<%dH" % len(values), *values)


def _script_param_int(_rng):
    values = [0x1234ABCD]
    return (pf.FIELD, pf.CURSOR), pf.int_fixture(values, 0), {pf.SCRATCH: pf.SPAN}


def _script_param_int16(_rng):
    values = [0x1234]
    return (pf.FIELD, pf.CURSOR), pf.int_fixture(values, 0), {pf.SCRATCH: pf.SPAN}


def _script_param_string(_rng):
    slot = pf.FIELD + 0x20
    values = ["hello"]
    mem = pf.string_fixture(values, 0, field_size=0x100)
    mem[slot] = u32(pf.FIELD)
    return (slot, pf.CURSOR), mem, {pf.SCRATCH: pf.SPAN}


def _script_get_arg_int(_rng):
    values = [0x0BADF00D, 0x1234ABCD]
    mem = pf.int_fixture(values, 1)
    return (pf.ARGS, 1), mem, {pf.SCRATCH: pf.SPAN}


def _script_get_arg_string(_rng):
    values = ["a string"]
    mem = pf.string_fixture(values, 0, field_size=0x40)
    return (pf.ARGS, 0, pf.FIELD, 0x40), mem, {pf.SCRATCH: pf.SPAN}


def _script_param32_copy(_rng):
    source = pf.FIELD
    slot = pf.FIELD + 0x20
    target = pf.FIELD + 0x40
    mem = {source: u32(0xA5A5A5A5), slot: u32(target), target: u32(0x11111111)}
    return (source, slot), mem, {target: 4, slot: 4}


def _script_param32_paste(_rng):
    sink = pf.FIELD
    slot = pf.FIELD + 0x20
    source = pf.FIELD + 0x40
    mem = {sink: u32(0x11111111), slot: u32(source), source: u32(0xA5A5A5A5)}
    return (sink, slot), mem, {sink: 4, slot: 4, source: 4}


def _script_param_bool8_copy(_rng):
    field = pf.FIELD
    slot = pf.FIELD + 0x20
    target = pf.FIELD + 0x40
    mem = {
        field: bytes([0x5A]) + u32(0xAAAAAAAA),
        slot: u32(target),
        target: u32(0x11111111),
    }
    return (field, slot), mem, {target: 4}


def _script_param_int16_copy(_rng):
    field = pf.FIELD
    slot = pf.FIELD + 0x20
    target = pf.FIELD + 0x40
    mem = {
        field: _u16(0x5A5A) + u32(0xAAAAAAAA),
        slot: u32(target),
        target: u32(0x11111111),
    }
    return (field, slot), mem, {target: 4}


def _script_param_bool8_paste(_rng):
    field = pf.FIELD
    slot = pf.FIELD + 0x20
    source = pf.FIELD + 0x40
    mem = {field: bytes([0x5A]) * 8, slot: u32(source), source: u32(0x11)}
    return (field, slot), mem, {field: 8, source: 4}


def _script_param_int16_paste(_rng):
    field = pf.FIELD
    slot = pf.FIELD + 0x20
    source = pf.FIELD + 0x40
    mem = {field: _u16(0x5A5A) * 4, slot: u32(source), source: u32(0x11)}
    return (field, slot), mem, {field: 8, source: 4}


def _script_param_string_paste(_rng):
    field = pf.FIELD
    slot = pf.FIELD + 0x40
    source = pf.FIELD + 0x60
    mem = {
        field: bytes([0x5A]) * 0x20,
        slot: u32(source),
        source: cstr("a string"),
    }
    return (field, slot), mem, {field: 0x20, source: 0x20}


def _script_param_varstring_copy(_rng):
    slot = pf.FIELD
    source = pf.FIELD + 0x20
    dst_slot = pf.FIELD + 0x40
    target = pf.FIELD + 0x60
    mem = {
        slot: u32(source),
        source: cstr("a string"),
        dst_slot: u32(target),
        target: bytes([0x5A]) * 0x20,
    }
    return (slot, dst_slot), mem, {slot: 4, target: 0x20}


def _anim_exists(_rng):
    obj, by_id = 0x00C60000, 0x00C60200
    skel_base, set_base = 0x00A542F0, 0x00A538F0
    mem = {
        obj: u32(0) + u32(0) + u32(0x00C60100),
        skel_base: u32(4) + u32(0) + u32(0),
        set_base: u32(0) + u32(by_id) + bytes(0x1C) + u32(2),
        by_id: u32(0) + u32(0x11111111),
    }
    return (obj, 1, 1), mem, {obj: 12, skel_base: 12, set_base: 0x28, by_id: 8}


def _humanplayer_animdone(_rng):
    human, view, anim = 0x00C61000, 0x00C61100, 0x00C61200
    mem = {
        human: bytes(0x4EC) + u32(view) + bytes(0x4),
        view: bytes(0x70) + u32(anim) + bytes(0x4),
        anim: bytes(4) + u32(0x100),
    }
    return (human,), mem, {human + 0x4EC: 4, view + 0x70: 4, anim + 4: 4}


def _modellod_gettexanimframes(_rng):
    lod, mesh, anims = 0x00C62000, 0x00C62100, 0x00C62200
    mem = {
        lod: bytes(0xC) + u32(mesh) + bytes(0xC),
        mesh: bytes(0x14) + u32(anims) + bytes(8),
        anims: bytes(0x14) + u32(0x12345678) + bytes(0x14),
    }
    return (lod, 1), mem, {lod: 0x1C, mesh: 0x20, anims: 0x28}


def _varstring_hasexpr(_rng):
    vs, expanded = 0x00C63000, 0x00C63100
    mem = {vs: u32(0x00C63200) + u32(expanded) + u32(0x11111111), expanded: cstr("text")}
    return (vs,), mem, {vs: 0x50, expanded: 8}


def _lexer_line(_rng):
    lex = 0x00C64000
    mem = {lex: bytes(0xC) + u32(0x1234), 0x00C64100: u32(lex)}
    return (0x00C64100,), mem, {lex + 0xC: 4}


def _voice_unlink(_rng):
    voice, next_node, head = 0x00C67000, 0x00C67100, 0x00C67200
    mem = {
        voice: u32(next_node) + u32(0),
        next_node: u32(0x11111111) + u32(0),
        head: u32(voice),
    }
    return (voice, head), mem, {voice: 8, next_node: 8, head: 4}


def _soundinst_unlink(_rng):
    inst, next_node, head = 0x00C69000, 0x00C69100, 0x00C69200
    mem = {
        inst: u32(next_node) + u32(0),
        next_node: u32(0x11111111) + u32(0),
        head: u32(inst),
    }
    return (inst, head), mem, {inst: 8, next_node: 8, head: 4}


def _modellod_texstate(_rng):
    lod, mesh, anims, buf = 0x00C70100, 0x00C70200, 0x00C70300, 0x00C70400
    mem = {
        lod: bytes(0xC) + u32(mesh) + bytes(0xC),
        mesh: bytes(0x10) + u32(1) + u32(anims) + bytes(8),
        anims: bytes(0x14) + u32(0x11111111) + bytes(4),
        buf: u32(0xA5A5A5A5) + bytes(8),
    }
    return (lod, buf), mem, {anims: 0x20, buf: 0x10}


def _menumanager_setfocus(_rng):
    obj = 0x00C71100
    mem = {
        obj: bytes(0x38) + u32(0) + u32(0) + bytes(4) + u32(0) + bytes(0x78),
        obj + 0xC0: u32(0xAAAA),
    }
    return (obj, 0), mem, {obj + 0x38: 8, obj + 0xC0: 4}


def _animdata_argcount(_rng):
    msg = 0x00C72000
    mem = pf.int_fixture([0x1234ABCD, 0x55667788], 1)
    mem[msg] = u32(0) + u32(1) + u32(pf.ARGS)
    return (0x00C72100, msg), mem, {msg: 12, pf.SCRATCH: pf.SPAN}


def _anim_getinst(_rng):
    bone, table, entry, branch, holder = (0x00C72500, 0x00C72600, 0x00C72700,
                                          0x00C72800, 0x00C72900)
    anim_inst = 0x00C72A00
    mem = {
        bone: bytes(8) + u32(table),
        table: u32(0) + u32(0x30000) + bytes(0x78) + u32(branch),
        branch: bytes(0x24) + u32(1) + u32(holder) + bytes(8),
        holder: bytes(0x10) + u32(anim_inst),
        anim_inst: u32(0xCAFEBABE),
    }
    return (bone, 0), mem, {anim_inst: 4, branch + 0x24: 4}


def _sectorobject_matchlightmaps(_rng):
    obj, arg, other = 0x00C72B00, 0x00C72C00, 0x00C72D00
    mem = {
        other: u32(0x11111111) + u32(0x22222222),
        obj: bytes(0x6C) + u32(0x22222222),
        arg: u32(other) + u32(0),
    }
    return (obj, arg), mem, {arg: 8, other: 8, obj + 0x6C: 4}


def _qvmdis_gettext(_rng):
    task, offsets, text = 0x00C72E00, 0x00C72F00, 0x00C73000
    mem = {
        task: bytes(8) + u32(2) + u32(0x40) + u32(offsets) + u32(text) + bytes(8),
        offsets: u32(0) + u32(4),
        text: bytes(4) + cstr("hello"),
    }
    return (task, 1), mem, {task: 0x18, offsets: 8, text: 0x14}


def _menu_expr_eval(_rng):
    entry, expr = 0x00C73100, 0x00C73200
    node = bytearray(32)
    node[0] = 1
    node[8:12] = u32(0x0BADF00D)
    mem = {entry: bytes(8) + u32(expr), expr: bytes(node)}
    return (entry,), mem, {entry: 0xC, expr: 0x20}


def _humanai_configitem_create(_rng):
    item = 0x00C73600
    mem = {item: bytes(0x2B0)}
    return (item, 0), mem, {item + 0x28: 1, item + 0x128: 1, item + 0x228: 4}


def _taskevent_free(_rng):
    base = 0x0054F930
    mem = {base: bytes([0xFF]) * 0x100}
    return (5,), mem, {base: 0x100}


def _rocketpod_parseargs(_rng):
    msg, dest = 0x00C74200, 0x00C74300
    mem = pf.int_fixture([7], 0)
    mem[msg] = u32(dest) + u32(pf.ARGS) + u32(0)
    mem[dest] = u32(0x11111111)
    return (0x00C74400, msg), mem, {msg: 12, dest: 4, pf.SCRATCH: pf.SPAN}


def _animsound_parse(_rng):
    param, strings = 0x00C74500, 0x00C74600
    mem = {
        pf.ARGV: u32(pf.EXPR0) + u32(pf.EXPR0 + 0x20),
        pf.ARGS: u32(2) + u32(0) + u32(pf.ARGV),
        pf.EXPR0: pf.expr_const_string(strings),
        pf.EXPR0 + 0x20: pf.expr_const_int(0x55),
        strings: cstr("clip"),
        pf.FIELD: bytes([0x5A]) * 0x40,
        param: u32(pf.FIELD) + u32(pf.ARGS) + u32(0),
    }
    return (0x00C74700, param), mem, {param: 12, pf.FIELD: 0x40, strings: 8}


def _menu_item_task_add_to_list(_rng):
    """MenuItemTask_AddToList(itemListPtr, itemNode): the list is behind *itemListPtr.

    Retail ends in List_AddTail(list, node), which writes through the list's tail pointer
    at +8 (`0x004AF8F0`). The seed gives the item list a tail word that is a real guest
    address, so the tail write lands in memory the fixture owns instead of at address 0.
    """
    item_list_ptr, listing, previous_tail, node = 0x00B81000, 0x00B81010, 0x00B81040, 0x00B81060
    mem = {
        item_list_ptr: u32(listing),
        listing: bytes(8) + u32(previous_tail),
        previous_tail: u32(0xA5A5A5A5),
        node: u32(0x11111111) + u32(0x22222222),
    }
    return (item_list_ptr, node), mem, {listing + 8: 4, previous_tail: 4, node: 8}


def _human_ai_free_param(_rng):
    """HumanAI_FreeParam(humanAI, node): the list lives at humanAI + 0x1508.

    The body clears the node and hands it to List_AddTail on the list embedded in the
    HumanAI object at +0x1508, whose tail pointer at +0x1510 must be a real address.
    """
    human_ai, previous_tail, node = 0x00B82000, 0x00B82160, 0x00B82140
    mem = {
        human_ai: bytes(0x1510) + u32(previous_tail) + bytes(4),
        previous_tail: u32(0x5A5A5A5A),
        node: u32(0x11111111) + u32(0x22222222),
    }
    return (human_ai, node), mem, {human_ai + 0x1510: 4, previous_tail: 4, node: 8}
def _tasktype_isa(_rng):
    """TaskType_IsA walks the type-chain table at 0x00AF5EE8 until 0x0181.

    A generic scalar seed lands on a node whose chain cycles through 0 and never
    reaches the sentinel, so the oracle loops until the watchdog fires (measured
    2026-12-24: WATCHDOG_TRIPPED phase=oracle on seeds 1 and 2). One hop to the base.
    """
    table = 0x00AF5EE8
    mem = {table + 0x30 * 7: struct.pack("<H", 3)}
    return (7, 3), mem, {table + 0x30 * 7: 2}


def _nodegrid_getsize(_rng):
    """NodeGrid_GetSize reads a Graph node through Graph_GetNode; a random pointer faults."""
    graph, nodes, weight, handle = 0x00B00000, 0x00B01000, 0x00B02000, 0x00B02004
    mem = {
        0x00A77228: struct.pack("<H", 1),
        0x00A7722C: struct.pack("<I", 0x20),
        graph + 0x1C: struct.pack("<H", 1),
        graph + 0x58: struct.pack("<I", 4),
        graph + 0x5C: struct.pack("<I", 1),
        graph + 0x6C: struct.pack("<I", nodes),
        nodes: struct.pack("<I", 0),
        nodes + 0x28: struct.pack("<I", 0x40A00000),
    }
    return (weight, handle, graph, 0), mem, {weight: 4, handle: 4}


def _graph_setnodesize(_rng):
    """Graph_SetNodeSize scans the four-entry table at 0x00A77228; no free slot loops."""
    table = 0x00A77228
    entries = b"".join(struct.pack("<hxxi", 5 if i == 0 else 0x0181, 10 if i == 0 else 0)
                       for i in range(4))
    return (42, 77), {table: entries}, {table: 4 * 8}
def _tasktype_isa(_rng):
    """TaskType_IsA walks the type-chain table at 0x00AF5EE8 until 0x0181.

    A generic scalar seed lands on a node whose chain cycles through 0 and never
    reaches the sentinel, so the oracle loops until the watchdog fires (measured
    2026-12-24: WATCHDOG_TRIPPED phase=oracle on seeds 1 and 2). One hop to the base.
    """
    table = 0x00AF5EE8
    mem = {table + 0x30 * 7: struct.pack("<H", 3)}
    return (7, 3), mem, {table + 0x30 * 7: 2}


def _nodegrid_getsize(_rng):
    """NodeGrid_GetSize reads a Graph node through Graph_GetNode; a random pointer faults."""
    graph, nodes, weight, handle = 0x00B00000, 0x00B01000, 0x00B02000, 0x00B02004
    mem = {
        0x00A77228: struct.pack("<H", 1),
        0x00A7722C: struct.pack("<I", 0x20),
        graph + 0x1C: struct.pack("<H", 1),
        graph + 0x58: struct.pack("<I", 4),
        graph + 0x5C: struct.pack("<I", 1),
        graph + 0x6C: struct.pack("<I", nodes),
        nodes: struct.pack("<I", 0),
        nodes + 0x28: struct.pack("<I", 0x40A00000),
    }
    return (weight, handle, graph, 0), mem, {weight: 4, handle: 4}


def _graph_setnodesize(_rng):
    """Graph_SetNodeSize scans the four-entry table at 0x00A77228; no free slot loops."""
    table = 0x00A77228
    entries = b"".join(struct.pack("<hxxi", 5 if i == 0 else 0x0181, 10 if i == 0 else 0)
                       for i in range(4))
    return (42, 77), {table: entries}, {table: 4 * 8}


SEEDS = {
    "ParamBool8_Parse": _script_param_int,
    "ParamInt16_Parse": _script_param_int16,
    "ParamInt32_Parse": _script_param_int,
    "ParamString16_Parse": _script_param_string,
    "ParamString32_Parse": _script_param_string,
    "ParamString256_Parse": _script_param_string,
    "Script_GetArgInt": _script_get_arg_int,
    "Script_GetArgString": _script_get_arg_string,
    "Param32_Copy": _script_param32_copy,
    "Param32_Paste": _script_param32_paste,
    "ParamBool8_Copy": _script_param_bool8_copy,
    "ParamInt16_Copy": _script_param_int16_copy,
    "ParamBool8_Paste": _script_param_bool8_paste,
    "ParamInt16_Paste": _script_param_int16_paste,
    "ParamString_Paste": _script_param_string_paste,
    "ParamVarString_Copy": _script_param_varstring_copy,
    "Anim_Exists": _anim_exists,
    "HumanPlayer_AnimDone": _humanplayer_animdone,
    "ModelLod_GetTexAnimFrames": _modellod_gettexanimframes,
    "VarString_HasExpr": _varstring_hasexpr,
    "Lexer_Line": _lexer_line,
    "Lexer_TextLine": _lexer_line,
    "Voice_Unlink": _voice_unlink,
    "SoundInst_Unlink": _soundinst_unlink,
    "ModelLod_LoadTexAnimState": _modellod_texstate,
    "ModelLod_SaveTexAnimState": _modellod_texstate,
    "MenuManager_SetFocus": _menumanager_setfocus,
    "AnimData_ArgCount": _animdata_argcount,

    "Anim_GetInst": _anim_getinst,
    "SectorObject_MatchLightmaps": _sectorobject_matchlightmaps,
    "QvmDis_GetText": _qvmdis_gettext,
    "MenuExpr_Eval": _menu_expr_eval,
    "HumanAIConfigItem_Create": _humanai_configitem_create,
    "TaskEvent_Free": _taskevent_free,
    "RocketPod_ParseArgs": _rocketpod_parseargs,
    "AnimSound_Parse": _animsound_parse,
    "MenuItemTask_AddToList": _menu_item_task_add_to_list,
    "HumanAI_FreeParam": _human_ai_free_param,
    "TaskType_IsA": _tasktype_isa,
    "NodeGrid_GetSize": _nodegrid_getsize,
    "Graph_SetNodeSize": _graph_setnodesize,
    "TaskType_IsA": _tasktype_isa,
    "NodeGrid_GetSize": _nodegrid_getsize,
    "Graph_SetNodeSize": _graph_setnodesize,
}


def seed_for(name: str, rng) -> tuple | None:
    builder = SEEDS.get(name)
    if builder is None:
        return None
    return builder(rng)
