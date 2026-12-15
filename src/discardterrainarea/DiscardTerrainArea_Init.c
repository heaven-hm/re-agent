/*
 * Project I.G.I. (2000) - decompiled function 0052B6C0
 *
 * Name      : DiscardTerrainArea_Init
 * Module    : discardterrainarea
 * Signature : void DiscardTerrainArea_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

void DiscardTerrainArea_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_78 [32];
  uint8_t localValue_58 [72];
  uint8_t localValue_10 [4];
  uint8_t localValue_c [4];
  uint8_t localValue_8 [8];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_DiscardTerrainArea_0054f6c0,0x78,unsignedValue1);
  globalData_00a84540 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,DiscardTerrainArea_Create_0052B7F0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84540) & 0xFFFFULL))),7,DiscardTerrainArea_GetInfo);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84540) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(DiscardTerrainArea_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a84540) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(DiscardTerrainArea_Setup);
  QTask_RemoveEventCallback(globalData_00a84540,unsignedValue1);
  globalData_00a84544 = ParamTable_New(4);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a84544,localValue_78,localValue_58,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84544,localValue_78,localValue_10,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84544,localValue_78,localValue_c,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a84544,localValue_78,localValue_8,unsignedValue1);
  return;
}
