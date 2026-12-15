/*
 * Project I.G.I. (2000) - decompiled function 004E0950
 *
 * Name      : Shadow_Open
 * Module    : misc
 * Signature : uint32_t Shadow_Open(void)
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

uint32_t Shadow_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  rootType = Task_GetRootType(0,0);
  globalData_00a5e36c = TaskType_New(string_Shadow_00548740,0x124,rootType);
  rootType = RigidDynCubeObj_GetEvent2(Shadow_MagicObjEnterHandler);
  TaskType_SetHandler(globalData_00a5e36c,rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a5e36c) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a5e36c) & 0xFFFFULL))),2,Shadow_Delete);
  return 0;
}
