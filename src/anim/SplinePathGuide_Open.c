/*
 * Project I.G.I. (2000) - decompiled function 0051B140
 *
 * Name      : SplinePathGuide_Open
 * Module    : anim
 * Signature : void SplinePathGuide_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathGuide_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_44 [32];
  uint8_t localValue_24 [4];
  uint8_t localValue_20 [12];
  uint8_t localValue_14 [4];
  uint8_t localValue_10 [12];
  uint8_t localValue_4 [4];

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_0054ed50 = TaskType_Register(string_SplinePathGuideQTask_0054edbc,0x44,unsignedValue1);
  globalData_0054ed52 = QTask_UnableToAllocateEven(0);
  globalData_0054ed53 = QTask_UnableToAllocateEven(0);
  QTask_TriggerEvent(globalData_0054ed50,1,SplinePathGuideQTask_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ed50) & 0xFFFFULL))),0,SplinePathGuide_Create);
  unsignedValue1 = Param_GetTableEvent(SplinePathGuide_GetParamTable);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ed50) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(SplinePathGuideQTask_Setup);
  QTask_RemoveEventCallback(globalData_0054ed50,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ed50) & 0xFFFFULL))),2,
                     WeatherWaterSky_InvokeTryingToRemoveUnrigi);
  globalData_00a83754 = ParamTable_New(5);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a83754,localValue_44,localValue_24,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a83754,localValue_44,localValue_20,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a83754,localValue_44,localValue_14,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a83754,localValue_44,localValue_10,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a83754,localValue_44,localValue_4,unsignedValue1);
  globalData_00a83760 = Mem_Alloc8(100);
  return;
}
