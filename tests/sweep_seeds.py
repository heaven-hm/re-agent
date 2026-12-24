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


def _soundinst_push(_rng):
    inst, head, head_slot = 0x00C68000, 0x00C68100, 0x00C68200
    mem = {inst: u32(0x11111111) + u32(0x22222222), head_slot: u32(head), head: u32(0x33333333)}
    return (inst, head_slot), mem, {inst: 8, head: 4, head_slot: 4}


def _soundinst_unlink(_rng):
    inst, next_node, head = 0x00C69000, 0x00C69100, 0x00C69200
    mem = {
        inst: u32(next_node) + u32(0),
        next_node: u32(0x11111111) + u32(0),
        head: u32(inst),
    }
    return (inst, head), mem, {inst: 8, next_node: 8, head: 4}


def _guard_nonzero(offset):
    def builder(_rng):
        obj = 0x00C70000
        mem = {obj: bytes(offset) + u32(0) + bytes(8)}
        return (obj,), mem, {obj + offset: 4}
    return builder


def _modellod_texstate(_rng):
    lod, mesh, anims, buf = 0x00C70100, 0x00C70200, 0x00C70300, 0x00C70400
    mem = {
        lod: bytes(0xC) + u32(mesh) + bytes(0xC),
        mesh: bytes(0x10) + u32(1) + u32(anims) + bytes(8),
        anims: bytes(0x14) + u32(0x11111111) + bytes(4),
        buf: u32(0xA5A5A5A5) + bytes(8),
    }
    return (lod, buf), mem, {anims: 0x20, buf: 0x10}


def _texturemodifier_collect(_rng):
    obj = 0x00C70500
    mem = {obj: bytes(0xBC) + u32(-1) + bytes(0x40)}
    return (obj,), mem, {obj + 0xBC: 4}


def _menuwindow_changed(_rng):
    obj = 0x00C70600
    mem = {obj: bytes(0x44) + u32(0) + bytes(8)}
    return (obj, 0), mem, {obj + 0x44: 4}


def _particle2d_remove(_rng):
    obj = 0x00C71000
    return (obj, 0), {obj: bytes(0xF0) + u32(0) + bytes(8)}, {obj + 0xF0: 4}


def _menumanager_setfocus(_rng):
    obj = 0x00C71100
    mem = {
        obj: bytes(0x38) + u32(0) + u32(0) + bytes(4) + u32(0) + bytes(0x78),
        obj + 0xC0: u32(0xAAAA),
    }
    return (obj, 0), mem, {obj + 0x38: 8, obj + 0xC0: 4}


def _menumanager_focusitem(_rng):
    obj = 0x00C71200
    return (obj, 0x00C71280), {obj: bytes(0xBC) + u32(0) + bytes(0x10)}, {obj + 0xBC: 4}


def _lightmapinfo_scanfile(_rng):
    entry = 0x00C71300
    mem = {entry: u32(0x11111111) + u32(0x22222222) + b"\x01" + bytes(7)}
    return (entry,), mem, {entry: 0x10}


def _dyncube_updateslotcounts(_rng):
    terrain, tree = 0x00C71400, 0
    mem = {
        terrain: bytes(0x100) + u32(0) + bytes(0x10),
        0x00536148: u32(0),
    }
    return (terrain, tree), mem, {terrain + 0x100: 4, 0x00536148: 4}


def _human_setlink(offset):
    def builder(_rng):
        human = 0x00C71500
        mem = {human: bytes(offset) + u32(0) + bytes(8)}
        return (human, 0), mem, {human + offset: 4}
    return builder


def _animdata_argcount(_rng):
    msg = 0x00C72000
    mem = pf.int_fixture([0x1234ABCD, 0x55667788], 1)
    mem[msg] = u32(0) + u32(1) + u32(pf.ARGS)
    return (0x00C72100, msg), mem, {msg: 12, pf.SCRATCH: pf.SPAN}


def _bonemagicobj_readargs(_rng):
    args_slot, dest = 0x00C72200, 0x00C72300
    mem = pf.int_fixture([0x11112222, 0x33334444], 0)
    mem[args_slot] = u32(dest) + u32(pf.ARGS) + u32(0)
    mem[dest] = bytes(0x20)
    return (0x00C72400, args_slot), mem, {args_slot: 12, dest: 0x20, pf.SCRATCH: pf.SPAN}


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
    "Vehicle_DeleteParts": _guard_nonzero(0xE8),
    "ModelLod_LoadTexAnimState": _modellod_texstate,
    "ModelLod_SaveTexAnimState": _modellod_texstate,
    "TextureModifier_Collect": _texturemodifier_collect,
    "PushButton_Draw": _guard_nonzero(0x78),
    "ComputerButtonItem_Delete": _guard_nonzero(0x84),
    "FlatLayer_Delete": _guard_nonzero(0x44),
    "MenuWindow_Changed": _menuwindow_changed,
    "Particle2D_Remove": _particle2d_remove,
    "MenuManager_SetFocus": _menumanager_setfocus,
    "MenuManager_FocusItem": _menumanager_focusitem,
    "LightmapInfo_ScanFile": _lightmapinfo_scanfile,
    "DynCube_UpdateSlotCounts": _dyncube_updateslotcounts,
    "Human_SetGround": _human_setlink(0x768),
    "Human_SetAttached": _human_setlink(0x7B0),
    "AnimData_ArgCount": _animdata_argcount,

    "Anim_GetInst": _anim_getinst,
    "SectorObject_MatchLightmaps": _sectorobject_matchlightmaps,
    "QvmDis_GetText": _qvmdis_gettext,
    "MenuExpr_Eval": _menu_expr_eval,
    "HumanAIConfigItem_Create": _humanai_configitem_create,
    "TaskEvent_Free": _taskevent_free,
    "RocketPod_ParseArgs": _rocketpod_parseargs,
    "AnimSound_Parse": _animsound_parse,
}


def seed_for(name: str, rng) -> tuple | None:
    builder = SEEDS.get(name)
    if builder is None:
        return None
    return builder(rng)
