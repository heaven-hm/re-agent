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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t Container_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_Container_0054e76c,0x20,uVal1);
  globalData_00a7a7bc = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,SubLevel_Run);
  uVal1 = RigidDynCubeObj_GetEvent2(MagicObjContainer_Event);
  QTask_RemoveEventCallback(globalData_00a7a7bc,uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(ConditionalContainer_ForwardEvent4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a7bc) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent1(GuardGenerator_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7a7bc) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent0(GuardGenerator_WorldAdd);
  QTask_RemoveEventCallback(globalData_00a7a7bc,uVal1);
  return;
}
