/*
 * Project I.G.I. (2000) - decompiled function 0052B6C0
 *
 * Name      : DiscardTerrainArea_Init
 * Module    : discardterrainarea
 * Signature : uint32_t DiscardTerrainArea_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

uint32_t DiscardTerrainArea_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_78 [32];
  uint8_t localVar_58 [72];
  uint8_t localVar_10 [4];
  uint8_t localVar_c [4];
  uint8_t localVar_8 [8];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_DiscardTerrainArea_0054f6c0,0x78,type);
  globalData_00a84540 = (uint16_t)type;
  TaskType_SetHandler(type,0,DiscardTerrainArea_Create);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a84540) & 0xFFFFULL))),7,DiscardTerrainArea_GetInfo);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a84540) & 0xFFFFULL))),2,Task_Nothing);
  type = Param_GetTableEvent(DiscardTerrainArea_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a84540) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(DiscardTerrainArea_Changed);
  TaskType_SetHandler(globalData_00a84540,type);
  globalData_00a84544 = ParamTable_New(4);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a84544,localVar_78,localVar_58,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84544,localVar_78,localVar_10,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84544,localVar_78,localVar_c,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a84544,localVar_78,localVar_8,type);
  return 0;
}
