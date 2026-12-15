/*
 * Project I.G.I. (2000) - decompiled function 00487BE0
 *
 * Name      : GuardGenerator_Init
 * Module    : ai
 * Signature : uint32_t GuardGenerator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t GuardGenerator_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint8_t local_80 [32];
  uint8_t local_60 [88];
  uint8_t local_8 [8];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_GuardGenerator_00541098,0x80,uVal1);
  globalData_00541094 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,GuardGenerator_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),1,GuardGenerator_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),2,GuardGenerator_Delete);
  uVal1 = Param_GetTableEvent(GuardGenerator_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(GuardGenerator_Changed);
  QTask_RemoveEventCallback(globalData_00541094,uVal1);
  uVal1 = Level_GetActivateEvent(GuardGenerator_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(GuardGenerator_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent1(GuardGenerator_WorldRemove);
  QTask_RemoveEventCallback(globalData_00541094,uVal1);
  uVal1 = World_GetEvent0(GuardGenerator_WorldAdd);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent2(MagicObjContainer_Event);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),uVal1);
  uVal1 = ComputerObject_GetEvent0(GuardGenerator_ComputerEvent);
  QTask_RemoveEventCallback(globalData_00541094,uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(ConditionalContainer_ForwardEvent4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),uVal1);
  globalData_005c8a88 = ParamTable_New(2);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a88,local_80,local_60,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005c8a88,local_80,local_8,uVal1);
  return;
}
