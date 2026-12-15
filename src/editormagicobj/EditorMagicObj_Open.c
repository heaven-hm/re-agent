/*
 * Project I.G.I. (2000) - decompiled function 0051B960
 *
 * Name      : EditorMagicObj_Open
 * Module    : editormagicobj
 * Signature : uint32_t EditorMagicObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editormagicobj.h"

uint32_t EditorMagicObj_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;

  uVal1 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_EditorMagicObj_0054ee0c,0x140,uVal1);
  _globalData_00a8376c = ((uint32_t)(((uint64_t)(globalData_00a8376c_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,EditorMagicObj_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  uVal1 = RigidDynCubeObj_GetEvent0(EditorMagicObj_Parse);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent1(EditorMagicObj_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent2(EditorMagicObj_Move);
  QTask_RemoveEventCallback(_globalData_00a8376c & 0xffff,uVal1);
  uVal1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),0xb,0);
  Script_RegisterConstant(string_TASKTYPE_EDITORMAGICOBJ_0054edf4,_globalData_00a8376c & 0xffff);
  return;
}
