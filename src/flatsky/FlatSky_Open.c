/*
 * Project I.G.I. (2000) - decompiled function 0051DDF0
 *
 * Name      : FlatSky_Open
 * Module    : flatsky
 * Signature : void FlatSky_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatsky.h"

void FlatSky_Open(void)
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
  uint8_t localValue_33c [108];
  uint8_t localValue_2d0 [4];
  uint8_t localValue_2cc [4];
  uint8_t localValue_2c8 [4];
  uint8_t localValue_2c4 [16];
  uint8_t localValue_2b4 [4];
  uint8_t localValue_2b0 [12];
  uint8_t localValue_2a4 [12];
  uint8_t localValue_298 [12];
  uint8_t localValue_28c [12];
  uint8_t localValue_280 [12];
  uint8_t localValue_274 [8];
  uint8_t localValue_26c [328];
  uint8_t localValue_124 [256];
  uint8_t localValue_24 [4];
  uint8_t localValue_20 [4];
  uint8_t localValue_1c [12];
  uint8_t localValue_10 [4];
  uint8_t localValue_c [12];

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00ba1fde = TaskType_Register(string_FlatSky_0054eed8,0xd0,unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00ba1fdc = TaskType_Register(string_BFlatSkyLayer_0054eec7 + 1,0x26c,unsignedValue1);
  QTask_RemoveEventCallback(globalData_00ba1fde,0,FlatSky_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba1fde) & 0xFFFFULL))),2,FlatSky_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba1fde) & 0xFFFFULL))),4,FlatSky_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba1fde) & 0xFFFFULL))),1,SubLevel_Run);
  unsignedValue1 = Param_GetTableEvent(FlatSky_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba1fde) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(FlatSky_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba1fde) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))),0,FlatSky_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))),2,FlatSky_Action);
  unsignedValue1 = Param_GetTableEvent(FlatSkyLayer_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(FlatSky_Cleanup);
  QTask_RemoveEventCallback(globalData_00ba1fdc,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))),1,FlatLayer_Run);
  globalData_00ba1fe4 = ParamTable_New(0xb);
  unsignedValue1 = Param_Real32(7,&globalData_0054eeb0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_2c8,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_2d0,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_2cc,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_2c4,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_274,unsignedValue1);
  unsignedValue1 = Param_Degrees(7,&globalData_0054eec0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_2b4,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_2b0,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_298,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_2a4,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_280,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe4,localValue_33c,localValue_28c,unsignedValue1);
  globalData_00ba1fe0 = ParamTable_New(6);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe0,localValue_26c,localValue_124,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe0,localValue_26c,localValue_24,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0054eeb8);
  Script_UndefinedParameterTy(globalData_00ba1fe0,localValue_26c,localValue_20,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0054eeb8);
  Script_UndefinedParameterTy(globalData_00ba1fe0,localValue_26c,localValue_1c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0054eeb0);
  Script_UndefinedParameterTy(globalData_00ba1fe0,localValue_26c,localValue_10,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00ba1fe0,localValue_26c,localValue_c,unsignedValue1);
  return;
}
