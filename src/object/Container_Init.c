/*
 * Project I.G.I. (2000) - decompiled function 00505C90
 *
 * Name      : Container_Init
 * Module    : object
 * Signature : void Container_Init(void)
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

void Container_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_New(string_Container_0054e76c,0x20,unsignedValue1);
  globalData_00a7a7bc = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,SubLevel_Run);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(MagicObjContainer_Event);
  QTask_RemoveEventCallback(globalData_00a7a7bc,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(ConditionalContainer_ForwardEvent4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a7bc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(GuardGenerator_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a7bc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(GuardGenerator_WorldAdd);
  QTask_RemoveEventCallback(globalData_00a7a7bc,unsignedValue1);
  return;
}
