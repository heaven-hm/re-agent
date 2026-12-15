/*
 * Project I.G.I. (2000) - decompiled function 00505C90
 *
 * Name      : Container_Init
 * Module    : object
 * Signature : uint32_t Container_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t Container_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_Container_0054e76c,0x20,rootType);
  globalData_00a7a7bc = (uint16_t)rootType;
  TaskType_SetHandler2(rootType,1,SubLevel_Run);
  rootType = RigidDynCubeObj_GetEvent2(MagicObjContainer_Event);
  TaskType_SetHandler(globalData_00a7a7bc,rootType);
  rootType = RigidDynCubeObj_GetEvent4(ConditionalContainer_ForwardEvent4);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a7bc) & 0xFFFFULL))),rootType);
  rootType = World_GetEvent1(GuardGenerator_WorldRemove);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7a7bc) & 0xFFFFULL))),rootType);
  rootType = World_GetEvent0(GuardGenerator_WorldAdd);
  TaskType_SetHandler(globalData_00a7a7bc,rootType);
  return 0;
}
