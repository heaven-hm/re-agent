/*
 * Project I.G.I. (2000) - decompiled function 005033F0
 *
 * Name      : EditorRigidObj_Open
 * Module    : misc
 * Signature : uint32_t EditorRigidObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t EditorRigidObj_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_EditorRigidObj_0054e638,0x20,rootType);
  globalData_0054e634 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,4,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e634) & 0xFFFFULL))),9,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e634) & 0xFFFFULL))),10,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054e634) & 0xFFFFULL))),0xb,0);
  rootType = QCube_GetNearClipEvent(0);
  TaskType_SetHandler(globalData_0054e634,rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e634) & 0xFFFFULL))),7,0);
  rootType = World_GetEvent1(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054e634) & 0xFFFFULL))),rootType);
  rootType = World_GetEvent0(0);
  TaskType_SetHandler(globalData_0054e634,rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e634) & 0xFFFFULL))),8,0);
  return 0;
}
