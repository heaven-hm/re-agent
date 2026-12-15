/*
 * Project I.G.I. (2000) - decompiled function 00506FA0
 *
 * Name      : HeightMap_Init
 * Module    : world
 * Signature : void HeightMap_Init(void)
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

void HeightMap_Init(void)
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
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_100 [112];
  uint8_t localValue_90 [72];
  uint8_t localValue_48 [4];
  uint8_t localValue_44 [20];
  uint8_t localValue_30 [4];
  uint8_t localValue_2c [4];
  uint8_t localValue_28 [4];
  uint8_t localValue_24;
  uint8_t localValue_23 [4];
  uint8_t localValue_1f;
  uint8_t localValue_1e [2];
  uint8_t localValue_1c [8];
  uint8_t localValue_14 [4];
  uint8_t localValue_10 [4];
  uint8_t localValue_c [12];

  Random_Init(&globalData_00a7b138);
  Random_Seed(&globalData_00a7b138,0x19111911);
  unsignedValue1 = TaskType_Register(string_HeightMap_0054e7e0,0x100,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054875c) & 0xFFFFULL))),0,0);
  globalData_00a7b248 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,HeightMap_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),0xd,HeightMap_Collect);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),0x10,WeatherLightmap_ProcessHeightMap);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),2,HeightMap_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(HeightMap_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(HeightMap_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),0xb,0);
  unsignedValue1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),0xc,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),0xf,HeightMap_Enter);
  unsignedValue1 = DynCubeObj_GetMaskVisibleEvent(Task_ReturnZero);
  QTask_RemoveEventCallback(globalData_00a7b248,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),4,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),5,0);
  globalData_00a7b244 = ParamTable_New(0xe);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_90,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_48,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_1c,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,&localValue_24,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_23,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_14,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_10,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,&localValue_1f,unsignedValue1);
  unsignedValue1 = Param_Int32(3,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_44,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_30,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_2c,unsignedValue1);
  unsignedValue1 = Param_Int32(6,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_28,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_c,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a7b244,localValue_100,localValue_1e,unsignedValue1);
  globalData_00b97df4 = 0;
  return;
}
