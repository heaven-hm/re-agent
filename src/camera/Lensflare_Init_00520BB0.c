/*
 * Project I.G.I. (2000) - decompiled function 00520BB0
 *
 * Name      : Lensflare_Init
 * Module    : camera
 * Signature : void Lensflare_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Lensflare_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer2;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  int32_t integerValue3;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_d8 [36];
  uint8_t localValue_b4 [4];
  uint8_t localValue_b0 [4];
  uint8_t localValue_ac [16];
  uint8_t localValue_9c [4];
  uint8_t localValue_98 [108];
  uint8_t localValue_2c [12];
  uint8_t localValue_20 [12];
  uint8_t localValue_14 [20];

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00a83894 = TaskType_Register(string_Lensflare_0054f034,0x98,unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00a83968 = TaskType_Register(string_LensflareItem_0054f024,0x40,unsignedValue1);
  QTask_RemoveEventCallback(globalData_00a83894,0,Lensflare_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83894) & 0xFFFFULL))),2,Lensflare_Delete);
  unsignedValue1 = Param_GetTableEvent(Lensflare_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83894) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Lensflare_LoadParameters);
  QTask_RemoveEventCallback(globalData_00a83894,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83894) & 0xFFFFULL))),4,AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),0,LensflareItem_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(LensflareItem_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(WeatherWaterSky_Invoke8);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL))),unsignedValue1);
  globalData_00a8389c = ParamTable_New(3);
  globalData_00a83970 = ParamTable_New(4);
  unsignedValue1 = Param_Real32();
  globalData_00a83898 = Script_UnableToAllocatePara(string_RangeReal32_0054f018,unsignedValue1);
  unsignedValue1 = Param_Real32x3(7,0);
  Script_UndefinedParameterTy(globalData_00a8389c,localValue_98,localValue_2c,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a8389c,localValue_98,localValue_20,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a8389c,localValue_98,localValue_14,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a83970,localValue_d8,localValue_ac,unsignedValue1);
  Script_UndefinedParameterTy(globalData_00a83970,localValue_d8,localValue_b0,globalData_00a83898,7,0);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a83970,localValue_d8,localValue_b4,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a83970,localValue_d8,localValue_9c,unsignedValue1);
  Random_Init(&globalData_00a83888);
  unsignedPointer2 = &globalData_00ba1e20;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  unsignedPointer2 = &globalData_00a838b0;
  do {
    unsignedPointer2[-2] = 0xffffffff;
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 5;
  } while ((int32_t)unsignedPointer2 < 0xa83978);
  unsignedPointer2 = &globalData_00a83860;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  return;
}
