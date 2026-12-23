"""Fixtures for names-only change detection (`tools/names_only.py`).

The rule decides whether a changed native may skip the test / record / vector requirements, so the
fixtures are chosen to make it fail in the four ways PROJ-18 measured: a changed body, a changed
string literal, a changed callee, and a changed global. Probes 2 and 4 are the ones that catch a
canonicalisation which substitutes too much — an implementation that rewrites every identifier token
would call those names-only and approve a real change.

The pass cases are the renames themselves, including the swap that a name-keyed map gets wrong.
"""
from __future__ import annotations

import subprocess
from pathlib import Path

import pytest

from tools import names_only

BASE = '''/*
 * Project I.G.I. (2000) - decompiled function 004AF9B0
 */
#include "list.h"

int List_Count(List * list2)
{
  rt_native_method_enter(0x004AF9B0u, "List_Count", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(list2)));
  int32_t * list = (int32_t *)igi_ptr((uintptr_t)(list2));
  uint32_t first;
  int32_t node;
  int32_t intValue2;

  first = (uint32_t)(*list);
  node = *((int32_t *)igi_ptr((uintptr_t)(first)));
  intValue2 = 0;
  while (node != 0) {
    node = *((int32_t *)igi_ptr((uintptr_t)((uint32_t)(node))));
    intValue2 = intValue2 + 1;
  }
  return intValue2;

}
'''


MEMBER = '''#include "datetime.h"

int DateTime_Get(DateTime * system_time)
{
  rt_native_method_enter(0x004D1230u, "DateTime_Get", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(system_time)));
  int32_t year;

  year = (int32_t)system_time.wYear;
  if (year == 0) {
    return 0;
  }
  return year;

}
'''


def test_a_changed_struct_member_is_not_names_only() -> None:
    """`system_time.wYear` -> `.wDay` is a different field, not a different name."""
    assert not names_only.is_names_only(MEMBER, MEMBER.replace("system_time.wYear", "system_time.wDay"))


def test_identical_text_is_names_only() -> None:
    assert names_only.is_names_only(BASE, BASE)


def test_a_rename_of_parameters_and_locals_is_names_only() -> None:
    renamed = (
        BASE.replace("List * list2", "List * list_handle")
        .replace("list2", "list_handle")
        .replace("int32_t * list =", "int32_t * list_head =")
        .replace("(*list)", "(*list_head)")
        .replace("uint32_t first", "uint32_t head_address")
        .replace("first", "head_address")
        .replace("int32_t node", "int32_t cursor")
        .replace("node", "cursor")
        .replace("int32_t intValue2", "int32_t count")
        .replace("intValue2", "count")
    )
    assert names_only.is_names_only(BASE, renamed), "a pure rename must classify as names-only"


def test_a_swapped_pair_of_names_is_names_only() -> None:
    """`list2 -> list` while `list -> list_ptr` is the case a name-keyed map gets wrong."""
    swapped = (
        BASE.replace("List * list2", "List * list")
        .replace("int32_t * list =", "int32_t * list_ptr =")
        .replace("(list2)", "(list)")
        .replace("(*list)", "(*list_ptr)")
    )
    assert names_only.is_names_only(BASE, swapped)


def test_a_comment_change_is_names_only() -> None:
    assert names_only.is_names_only(BASE, BASE.replace("decompiled function", "recovered function"))


def test_a_changed_body_is_not_names_only() -> None:
    changed = BASE.replace("intValue2 = intValue2 + 1;", "intValue2 = intValue2 + 2;")
    assert not names_only.is_names_only(BASE, changed)


def test_a_changed_string_literal_is_not_names_only() -> None:
    changed = BASE.replace('"List_Count"', '"List_Counts"')
    assert not names_only.is_names_only(BASE, changed)


def test_a_changed_callee_is_not_names_only() -> None:
    changed = BASE.replace("igi_ptr((uintptr_t)(first))", "igi_ptrx((uintptr_t)(first))", 1)
    assert not names_only.is_names_only(BASE, changed)


def test_a_changed_global_is_not_names_only() -> None:
    with_global = BASE.replace("rt_native_method_enter(0x004AF9B0u", "rt_native_method_enter(0x004AF9B1u")
    assert not names_only.is_names_only(BASE, with_global)


def test_a_changed_include_is_not_names_only() -> None:
    changed = BASE.replace('#include "list.h"', '#include "list_ptr.h"')
    assert not names_only.is_names_only(BASE, changed)


def test_a_retyped_local_is_not_names_only() -> None:
    changed = BASE.replace("uint32_t first;", "int32_t first;")
    assert not names_only.is_names_only(BASE, changed)


def test_unparsable_input_is_never_names_only() -> None:
    assert not names_only.is_names_only(BASE, "this is not C at all")
    assert not names_only.is_names_only("garbage", "garbage")


def _git(root: Path, *args: str) -> str:
    result = subprocess.run(["git", "-C", str(root), *args], capture_output=True, text=True)
    assert result.returncode == 0, result.stderr
    return result.stdout


def _repo(tmp_path: Path) -> Path:
    root = tmp_path / "repo"
    (root / "src" / "list").mkdir(parents=True)
    (root / "src" / "datetime").mkdir(parents=True)
    (root / "src" / "list" / "List_Count.c").write_text(BASE)
    (root / "src" / "datetime" / "DateTime_Get.c").write_text(MEMBER)
    _git(root, "init", "-q")
    _git(root, "config", "user.email", "gate@example.invalid")
    _git(root, "config", "user.name", "gate")
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "base")
    return root


def test_classify_reports_a_rename_as_names_only(tmp_path) -> None:
    root = _repo(tmp_path)
    renamed = BASE.replace("list2", "list_handle")
    (root / "src" / "list" / "List_Count.c").write_text(renamed)
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "rename")
    result = names_only.classify(root, "HEAD~1")
    assert result.changed == ["src/list/List_Count.c"]
    assert result.names_only == ["src/list/List_Count.c"]
    assert result.behaviour_changed == []


def test_classify_reports_a_probe_as_behaviour_changed(tmp_path) -> None:
    root = _repo(tmp_path)
    (root / "src" / "datetime" / "DateTime_Get.c").write_text(
        MEMBER.replace("system_time.wYear", "system_time.wDay")
    )
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "probe 1")
    result = names_only.classify(root, "HEAD~1")
    assert result.behaviour_changed == ["src/datetime/DateTime_Get.c"]
    assert result.names_only == []


def test_classify_counts_an_added_file_as_behaviour_changed(tmp_path) -> None:
    root = _repo(tmp_path)
    (root / "src" / "list" / "List_New.c").write_text(BASE.replace("List_Count", "List_New"))
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "add")
    result = names_only.classify(root, "HEAD~1")
    assert "src/list/List_New.c" in result.behaviour_changed


HOOK = '''#include "list.h"

int List_Count(List * list2)
{
  rt_native_method_enter(0x004AF9B0u, "List_Count", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(list2)));
  int32_t * list = (int32_t *)igi_ptr((uintptr_t)(list2));
  uint32_t first;

  first = (uint32_t)(*list);
  return (int)first;

}
'''


def _native_repo(tmp_path: Path) -> Path:
    import importlib.util

    root = tmp_path / "gate-repo"
    (root / "src" / "list").mkdir(parents=True)
    (root / "symbols").mkdir()
    (root / "docs").mkdir()
    (root / "symbols" / "symbols.tsv").write_text(
        "address\tname\tsignature\tmodule\n"
        "004AF9B0\tList_Count\tint List_Count(List * list2)\tlist\n"
    )
    (root / "src" / "list" / "List_Count.c").write_text(HOOK)
    _git(root, "init", "-q")
    _git(root, "config", "user.email", "gate@example.invalid")
    _git(root, "config", "user.name", "gate")
    _git(root, "add", "-A", "-f")
    _git(root, "commit", "-q", "-m", "base")
    return root


def _gate():
    import importlib.util

    path = Path(__file__).resolve().parent.parent / "tools" / "igi_verify.py"
    spec = importlib.util.spec_from_file_location("igi_verify_names_only", path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def test_the_gate_waves_through_a_rename_without_a_test_or_record(tmp_path) -> None:
    """The whole point: a rename cannot supply a dedicated test or record, and must not need one."""
    root = _native_repo(tmp_path)
    (root / "src" / "list" / "List_Count.c").write_text(
        HOOK.replace("list2", "list_handle").replace("(*list)", "(*list_head)")
        .replace("int32_t * list =", "int32_t * list_head =").replace("first", "head_address")
    )
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "rename")
    check = _gate().check_native_safety(root, "HEAD~1")
    assert check["status"] == "PASS", check["detail"]
    assert "1 names-only" in check["detail"], check["detail"]
    assert "src/list/List_Count.c" in check["detail"]


def test_the_gate_refuses_a_behaviour_change_in_the_same_shape(tmp_path) -> None:
    root = _native_repo(tmp_path)
    (root / "src" / "list" / "List_Count.c").write_text(
        HOOK.replace("return (int)first;", "return (int)(first + 1);")
    )
    _git(root, "add", "-A")
    _git(root, "commit", "-q", "-m", "behaviour")
    check = _gate().check_native_safety(root, "HEAD~1")
    assert check["status"] == "FAIL", check["detail"]
    assert "List_Count" in check["detail"]
