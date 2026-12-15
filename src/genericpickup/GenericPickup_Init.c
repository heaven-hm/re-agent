/*
 * Project I.G.I. (2000) - decompiled function 0046C0C0
 *
 * Name      : GenericPickup_Init
 * Module    : genericpickup
 * Signature : uint32_t GenericPickup_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

uint32_t GenericPickup_Init(void)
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
  uint8_t localVar_120 [112];
  uint8_t localVar_b0 [128];
  uint8_t localVar_30 [24];
  uint8_t localVar_18 [24];

  type = SectorInteriorObject_GetType(0,0);
  type = TaskType_New(string_GenericPickup_0053fdb8,0x120,type);
  globalData_005be2d0 = (uint16_t)type;
  TaskType_SetHandler(type,0,GenericPickup_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),1,GenericPickup_LoadParameters);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),2,GenericPickup_Setup);
  type = Param_GetTableEvent(GenericPickup_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(GenericPickup_Changed);
  TaskType_SetHandler(globalData_005be2d0,type);
  type = Level_GetActivateEvent(GenericPickup_Update);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(GenericPickup_OnEvent);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),type);
  type = Game_GetEvent8(Task_FalseHandler);
  TaskType_SetHandler(globalData_005be2d0,type);
  type = Game_GetEvent13(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),type);
  type = Game_GetEvent1(GenericPickup_Action);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),type);
  type = ComputerObject_GetEvent0(Terminal_MapHandler);
  TaskType_SetHandler(globalData_005be2d0,type);
  type = World_GetEvent1(GenericPickup_Hide);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),type);
  type = World_GetEvent0(GenericPickup_Cleanup);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),type);
  globalData_005be2d4 = ParamTable_New(3);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005be2d4,localVar_120,localVar_30,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005be2d4,localVar_120,localVar_b0,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_005be2d4,localVar_120,localVar_18,type);
  return 0;
}
