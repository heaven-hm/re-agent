/*
 * Project I.G.I. (2000) - decompiled function 0052C820
 *
 * Name      : LevelScript_Init
 * Module    : core
 * Signature : void LevelScript_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelScript_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_28 [32];
  uint8_t localValue_8 [8];

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_0054f6f0 = TaskType_Register(string_LevelScript_0054f6f4,0x28,unsignedValue1);
  unsignedValue1 = Task_GetRootType();
  globalData_0054f6f2 = QTask_UnableToAllocateEven(unsignedValue1);
  QTask_RemoveEventCallback(globalData_0054f6f0,0,LevelScript_Create_0052C8F0);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f6f0) & 0xFFFFULL))),1,LevelScript_LoadParameters);
  unsignedValue1 = Param_GetChangedEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f6f0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(LevelScript_GetParams);
  QTask_RemoveEventCallback(globalData_0054f6f0,unsignedValue1);
  globalData_00a84564 = ParamTable_New(2);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a84564,localValue_28,localValue_8,unsignedValue1);
  return;
}
