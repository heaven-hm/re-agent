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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t GuardGenerator_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint8_t localVar_80 [32];
  uint8_t localVar_60 [88];
  uint8_t localVar_8 [8];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_GuardGenerator_00541098,0x80,rootType);
  globalData_00541094 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,GuardGenerator_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),1,GuardGenerator_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),2,GuardGenerator_Delete);
  rootType = Param_GetTableEvent(GuardGenerator_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(GuardGenerator_Changed);
  TaskType_SetHandler(globalData_00541094,rootType);
  rootType = Level_GetActivateEvent(GuardGenerator_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),rootType);
  rootType = Level_GetDeactivateEvent(GuardGenerator_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),rootType);
  rootType = World_GetEvent1(GuardGenerator_WorldRemove);
  TaskType_SetHandler(globalData_00541094,rootType);
  rootType = World_GetEvent0(GuardGenerator_WorldAdd);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),rootType);
  rootType = RigidDynCubeObj_GetEvent2(MagicObjContainer_Event);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),rootType);
  rootType = ComputerObject_GetEvent0(GuardGenerator_ComputerEvent);
  TaskType_SetHandler(globalData_00541094,rootType);
  rootType = RigidDynCubeObj_GetEvent4(ConditionalContainer_ForwardEvent4);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),rootType);
  globalData_005c8a88 = ParamTable_New(2);
  rootType = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a88,localVar_80,localVar_60,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_005c8a88,localVar_80,localVar_8,rootType);
  return 0;
}
