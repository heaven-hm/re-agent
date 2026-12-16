/*
 * Project I.G.I. (2000) - decompiled function 0051B960
 *
 * Name      : EditorMagicObj_Open
 * Module    : editormagicobj
 * Signature : void EditorMagicObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editormagicobj.h"

void EditorMagicObj_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_EditorMagicObj_0054ee0c,0x140,type);
  _globalData_00a8376c = ((uint32_t)(((uint64_t)(globalData_00a8376c_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,EditorMagicObj_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  type = RigidDynCubeObj_GetEvent0(EditorMagicObj_Parse);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent1(EditorMagicObj_GetArgSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent2(EditorMagicObj_Move);
  TaskType_SetHandler(_globalData_00a8376c & 0xffff,type);
  type = QCube_GetNearClipEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),9,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),10,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),0xb,0);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_EDITORMAGICOBJ_0054edf4), (int)(_globalData_00a8376c & 0xffff));
  return;

}
