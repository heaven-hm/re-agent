/*
 * Project I.G.I. (2000) - decompiled function 004872C0
 *
 * Name      : ConditionalContainer_Init
 * Module    : sound
 * Signature : uint32_t ConditionalContainer_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t ConditionalContainer_Init(void)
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
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint8_t local_114 [32];
  uint8_t local_f4 [80];
  uint8_t local_a4 [80];
  uint8_t local_54 [84];

  uVal1 = Container_GetType(0,0);
  uVal1 = TaskType_New(string_ConditionalContainer_0054107c,0x114,uVal1);
  globalData_005c8a80 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,ConditionalContainer_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),1,ConditionalContainer_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),2,ConditionalContainer_Delete);
  uVal1 = RigidDynCubeObj_GetEvent2(MagicObjContainer_Event);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(ConditionalContainer_GetParams);
  QTask_RemoveEventCallback(globalData_005c8a80,uVal1);
  uVal1 = Param_GetChangedEvent(ConditionalContainer_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),uVal1);
  uVal1 = ComputerObject_GetEvent0(ConditionalContainer_ComputerEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),3,ConditionalContainer_Show);
  uVal1 = Level_GetActivateEvent(ConditionalContainer_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(ConditionalContainer_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(ConditionalContainer_ForwardEvent4);
  QTask_RemoveEventCallback(globalData_005c8a80,uVal1);
  uVal1 = World_GetEvent1(ConditionalContainer_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent0(ConditionalContainer_WorldAdd);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),uVal1);
  globalData_005c8a7c = ParamTable_New(3);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a7c,local_114,local_f4,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a7c,local_114,local_a4,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a7c,local_114,local_54,uVal1);
  return;
}
