/*
 * Project I.G.I. (2000) - decompiled function 004F8340
 *
 * Name      : TerrainLightMap_Init
 * Module    : world
 * Signature : void TerrainLightMap_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void TerrainLightMap_Init(void)
{
  uint16_t extraOutputRegister;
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
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_110 [112];
  uint8_t localValue_a0 [72];
  uint8_t localValue_58 [8];
  uint8_t localValue_50;
  uint8_t localValue_4f;
  uint8_t localValue_4e;
  uint8_t localValue_4d;
  uint8_t localValue_4c;
  uint8_t localValue_4b;
  uint8_t localValue_4a [2];
  uint8_t localValue_48;
  uint8_t localValue_47 [2];
  uint8_t localValue_45;
  uint8_t localValue_44 [8];
  uint8_t localValue_3c [8];
  uint8_t localValue_34 [52];

  Random_Init(&globalData_00a76cd0);
  Random_Seed(&globalData_00a76cd0,0x19111911);
  unsignedValue1 = TaskType_Register(string_TerrainLightMap_0054e304,0x110,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054875c) & 0xFFFFULL))),0,0
                           );
  globalData_00a76cdc = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,TerrainLightMap_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0x10,TerrainLightMap_Render);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),2,TerrainLightMap_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(TerrainLightMap_GetParams);
  QTask_RemoveEventCallback(globalData_00a76cdc,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(TerrainLightMap_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0xb,0);
  unsignedValue1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0xc,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),4,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),5,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0xf,TerrainLightMap_Show);
  globalData_00a76d04 = ParamTable_New(0xf);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,localValue_a0,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,localValue_58,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,localValue_3c,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,&localValue_4b,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,&localValue_4c,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,localValue_4a,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,&localValue_4d,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,&localValue_50,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,&localValue_4e,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,&localValue_4f,unsignedValue1);
  unsignedValue1 = Param_Int32(1,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,localValue_34,unsignedValue1);
  unsignedValue1 = Param_Bool8(1,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,&localValue_48,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,localValue_47,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,&localValue_45,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a76d04,localValue_110,localValue_44,unsignedValue1);
  globalData_00b97d24 = 0;
  return;
}
