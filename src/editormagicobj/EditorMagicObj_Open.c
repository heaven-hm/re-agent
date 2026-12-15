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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editormagicobj.h"

void EditorMagicObj_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_EditorMagicObj_0054ee0c,0x140,unsignedValue1);
  _globalData_00a8376c = ((uint32_t)(((uint64_t)(globalData_00a8376c_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,EditorMagicObj_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(EditorMagicObj_Parse);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(EditorMagicObj_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(EditorMagicObj_LoadParameters);
  QTask_RemoveEventCallback(_globalData_00a8376c & 0xffff,unsignedValue1);
  unsignedValue1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a8376c) & 0xFFFFULL))),0xb,0);
  TaskType_Set(string_TASKTYPE_EDITORMAGICOBJ_0054edf4,_globalData_00a8376c & 0xffff);
  return;
}
