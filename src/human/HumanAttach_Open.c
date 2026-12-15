/*
 * Project I.G.I. (2000) - decompiled function 00465A10
 *
 * Name      : HumanAttach_Open
 * Module    : human
 * Signature : uint32_t HumanAttach_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAttach_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;

  type = EditRigidObjAttachedToBone_GetType(0,0);
  type = TaskType_New(string_HumanAttach_0053f4f0,0x140,type);
  globalData_005bdc48 = (uint16_t)type;
  TaskType_SetHandler(type,0,HumanAttach_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdc48) & 0xFFFFULL))),1,HumanAttach_Run);
  type = Game_GetEvent9(HumanAttach_Detach);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdc48) & 0xFFFFULL))),type);
  type = Game_GetEvent8(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005bdc48) & 0xFFFFULL))),type);
  type = Game_GetEvent13(Task_FalseHandler);
  TaskType_SetHandler(globalData_005bdc48,type);
  type = AIDetection_GetEvent0(HumanAttach_Detect);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdc48) & 0xFFFFULL))),type);
  return 0;
}
