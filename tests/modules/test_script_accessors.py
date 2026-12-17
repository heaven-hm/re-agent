"""Generated global-accessor scenarios for the script module."""
from __future__ import annotations

import pytest

from tests.helpers.getters import EDGE_VALUES, run_global_getter

CASES = [
    ("ParamOp_ArgCount", 0x004F1B70, 0x0054E0E6, 1),
    ("ParamOp_Copy", 0x004F1BA0, 0x0054E0E7, 1),
    ("ParamOp_Format", 0x004F1B80, 0x0054E0EB, 1),
    ("ParamOp_Parse", 0x004F1B60, 0x0054E0EA, 1),
    ("ParamOp_Paste", 0x004F1BB0, 0x0054E0E8, 1),
    ("ParamOp_Size", 0x004F1B90, 0x0054E0E9, 1),
    ("Param_Angle", 0x004F0F20, 0x00A70C84, 4),
    ("Param_Bool8", 0x004F1000, 0x00A70C90, 4),
    ("Param_Degrees", 0x004F0F30, 0x00A70CA4, 4),
    ("Param_DropDownCombo", 0x004F0F00, 0x00A70C70, 4),
    ("Param_EnumInt32", 0x004F1E00, 0x0054E160, 4),
    ("Param_EnumReal32", 0x004F1E10, 0x0054E150, 4),
    ("Param_EnumString32", 0x004F1E20, 0x0054E158, 4),
    ("Param_GetChangedEvent", 0x004F1A70, 0x0054E0E5, 1),
    ("Param_GetTableEvent", 0x004F1A60, 0x0054E0E4, 1),
    ("Param_Graph", 0x004F1020, 0x00A70CA0, 4),
    ("Param_Int16", 0x004F0FB0, 0x00A70C78, 4),
    ("Param_Int32", 0x004F0FA0, 0x00A70C7C, 4),
    ("Param_ObjectPos", 0x004F1010, 0x00A70C88, 4),
    ("Param_PushButton", 0x004F0EF0, 0x00A75898, 4),
    ("Param_RGB", 0x004F0F40, 0x00A71880, 4),
    ("Param_Real32", 0x004F0F50, 0x00A71870, 4),
    ("Param_Real32x3", 0x004F0F60, 0x00A70C68, 4),
    ("Param_Real32x9", 0x004F0F70, 0x00A70C6C, 4),
    ("Param_Real64", 0x004F0F80, 0x00A71874, 4),
    ("Param_Real64x3", 0x004F0F90, 0x00A75890, 4),
    ("Param_ScriptFile", 0x004F0F10, 0x00A70C8C, 4),
    ("Param_String16", 0x004F0FD0, 0x00A71884, 4),
    ("Param_String256", 0x004F0FF0, 0x00A7186C, 4),
    ("Param_String32", 0x004F0FE0, 0x00A71888, 4),
    ("Param_VarString", 0x004F0FC0, 0x00A70C9C, 4),
]

@pytest.mark.parametrize("value", EDGE_VALUES)
@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])
def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:
    run_global_getter(h, name, addr, gaddr, width, value)
