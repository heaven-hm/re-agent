/*
 * Project I.G.I. (2000) - decompiled function 0051C2B0
 *
 * Name      : FlatWater_Open
 * Module    : flatwater
 * Signature : void FlatWater_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

void FlatWater_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_2fc [112];
  uint8_t localValue_28c [8];
  uint8_t localValue_284 [4];
  uint8_t localValue_280 [4];
  uint8_t localValue_27c [16];
  uint8_t localValue_26c [328];
  uint8_t localValue_124 [256];
  uint8_t localValue_24 [4];
  uint8_t localValue_20 [4];
  uint8_t localValue_1c [12];
  uint8_t localValue_10 [4];
  uint8_t localValue_c [12];

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00ba2020 = TaskType_Register(string_FlatWater_0054ee88,0x90,unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00ba2018 = TaskType_Register(string_FlatWaterLayer_0054ee77 + 1,0x26c,unsignedValue1);
  QTask_RemoveEventCallback(globalData_00ba2020,0,FlatWater_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),2,WeatherWaterSky_Invoke7);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),4,FlatWater_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),1,SubLevel_Run);
  unsignedValue1 = Param_GetTableEvent(FlatWater_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(WeatherWaterSky_Invoke2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),0,FlatSky_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),2,FlatSky_Action);
  unsignedValue1 = Param_GetTableEvent(WeatherWaterSky_Invoke4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(FlatSky_Cleanup);
  QTask_RemoveEventCallback(globalData_00ba2018,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),1,FlatLayer_Run);
  globalData_00ba201c = ParamTable_New(4);
  unsignedValue1 = Param_Real32(7,&globalData_0054ee68);
  Script_UndefinedParameterTy(globalData_00ba201c,localValue_2fc,localValue_280,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00ba201c,localValue_2fc,localValue_28c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00ba201c,localValue_2fc,localValue_284,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00ba201c,localValue_2fc,localValue_27c,unsignedValue1);
  globalData_00ba2024 = ParamTable_New(6);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_00ba2024,localValue_26c,localValue_124,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00ba2024,localValue_26c,localValue_24,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0054ee70);
  Script_UndefinedParameterTy(globalData_00ba2024,localValue_26c,localValue_20,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0054ee70);
  Script_UndefinedParameterTy(globalData_00ba2024,localValue_26c,localValue_1c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0054ee68);
  Script_UndefinedParameterTy(globalData_00ba2024,localValue_26c,localValue_10,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00ba2024,localValue_26c,localValue_c,unsignedValue1);
  return;
}
