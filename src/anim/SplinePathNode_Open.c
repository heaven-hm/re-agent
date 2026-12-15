/*
 * Project I.G.I. (2000) - decompiled function 00519850
 *
 * Name      : SplinePathNode_Open
 * Module    : anim
 * Signature : void SplinePathNode_Open(void)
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

void SplinePathNode_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_c8 [32];
  uint8_t localValue_a8 [24];
  uint8_t localValue_90 [64];
  uint8_t localValue_50 [24];
  uint8_t localValue_38 [4];
  uint8_t localValue_34 [48];
  uint8_t localValue_4 [4];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_SplinePathNodeQTask_0054ed54,200,unsignedValue1);
  globalData_0054ed4c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,SplinePathNodeQTask_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),2,WeatherWaterSky_Invoke10);
  unsignedValue1 = Param_GetChangedEvent(SplinePathNodeQTask_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(SplinePathNode_GetParamTable);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ed4c) & 0xFFFFULL))),7,WeatherWaterSky_ProcessSplinePathNode);
  globalData_00a8374c = ParamTable_New(6);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a8374c,localValue_c8,localValue_a8,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_00a8374c,localValue_c8,localValue_90,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a8374c,localValue_c8,localValue_38,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a8374c,localValue_c8,localValue_34,unsignedValue1);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a8374c,localValue_c8,localValue_50,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a8374c,localValue_c8,localValue_4,unsignedValue1);
  return;
}
