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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t ConditionalContainer_Init(void)
{
  uint32_t type;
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
  uint8_t localVar_114 [32];
  uint8_t localVar_f4 [80];
  uint8_t localVar_a4 [80];
  uint8_t localVar_54 [84];

  type = Container_GetType(0,0);
  type = TaskType_New(string_ConditionalContainer_0054107c,0x114,type);
  globalData_005c8a80 = (uint16_t)type;
  TaskType_SetHandler(type,0,ConditionalContainer_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),1,ConditionalContainer_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),2,ConditionalContainer_Delete);
  type = RigidDynCubeObj_GetEvent2(MagicObjContainer_Event);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),type);
  type = Param_GetTableEvent(ConditionalContainer_GetParams);
  TaskType_SetHandler(globalData_005c8a80,type);
  type = Param_GetChangedEvent(ConditionalContainer_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),type);
  type = ComputerObject_GetEvent0(ConditionalContainer_ComputerEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),3,ConditionalContainer_Show);
  type = Level_GetActivateEvent(ConditionalContainer_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(ConditionalContainer_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent4(ConditionalContainer_ForwardEvent4);
  TaskType_SetHandler(globalData_005c8a80,type);
  type = World_GetEvent1(ConditionalContainer_WorldRemove);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),type);
  type = World_GetEvent0(ConditionalContainer_WorldAdd);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),type);
  globalData_005c8a7c = ParamTable_New(3);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a7c,localVar_114,localVar_f4,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a7c,localVar_114,localVar_a4,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a7c,localVar_114,localVar_54,type);
  return 0;
}
