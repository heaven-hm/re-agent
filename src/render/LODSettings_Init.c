/*
 * Project I.G.I. (2000) - decompiled function 004ED6B0
 *
 * Name      : LODSettings_Init
 * Module    : render
 * Signature : void LODSettings_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void LODSettings_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_84 [32];
  uint8_t localValue_64 [4];
  uint8_t localValue_60 [4];
  uint8_t localValue_5c [4];
  uint8_t localValue_58 [4];
  uint8_t localValue_54 [4];
  uint8_t localValue_50 [4];
  uint8_t localValue_4c [4];
  uint8_t localValue_48 [4];
  uint8_t localValue_44 [32];
  uint8_t localValue_24 [16];
  uint8_t localValue_14 [4];
  uint8_t localValue_10 [4];
  uint8_t localValue_c [4];
  uint8_t localValue_8 [4];
  uint8_t localValue_4 [4];

  _globalData_00a5efa8 = 0;
  _globalData_00a5efac = 0x447a0000;
  _globalData_00a5efc0 = 0;
  _globalData_00a5efc4 = 0x44bb8000;
  _globalData_00a5efb8 = 0;
  _globalData_00a5efbc = 0x461c4000;
  _globalData_00a5efb0 = 0;
  _globalData_00a5efb4 = 0x3f800000;
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_0054dbdc = TaskType_Register(string_LODSettings_0054dc14,0x40,unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_0054dbde = TaskType_Register(string_ModelLODSettings_0054dc00,0x44,unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_0054dbe0 = TaskType_Register(string_ModelLODSettingsContainer_0054dbe4,0x20,unsignedValue1);
  QTask_RemoveEventCallback(globalData_0054dbdc,0,LODSettings_Create);
  unsignedValue1 = Param_GetChangedEvent(PhysicsObj_LoadLodQsc);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dbdc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(PhysicsObj_ParseLodQsc);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dbdc) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dbde) & 0xFFFFULL))),0,PhysicsObj_InitLod);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dbde) & 0xFFFFULL))),2,PhysicsObj_DefineType);
  unsignedValue1 = Param_GetChangedEvent(LODSettings_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dbde) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(PhysicsObj_DefineLod);
  QTask_RemoveEventCallback(globalData_0054dbde,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dbe0) & 0xFFFFULL))),0,PhysicsObj_RegisterLod);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dbe0) & 0xFFFFULL))),3,PhysicsObj_DefineTypeEntry);
  globalData_00a5efc8 = ParamTable_New(8);
  globalData_00a5efcc = ParamTable_New(6);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efc0);
  Script_UndefinedParameterTy(globalData_00a5efc8,localValue_84,localValue_64,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efc0);
  Script_UndefinedParameterTy(globalData_00a5efc8,localValue_84,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efc0);
  Script_UndefinedParameterTy(globalData_00a5efc8,localValue_84,localValue_5c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efb8);
  Script_UndefinedParameterTy(globalData_00a5efc8,localValue_84,localValue_58,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efb8);
  Script_UndefinedParameterTy(globalData_00a5efc8,localValue_84,localValue_54,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efb8);
  Script_UndefinedParameterTy(globalData_00a5efc8,localValue_84,localValue_50,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efb0);
  Script_UndefinedParameterTy(globalData_00a5efc8,localValue_84,localValue_4c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a5efc8,localValue_84,localValue_48,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_00a5efcc,localValue_44,localValue_24,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efa8);
  Script_UndefinedParameterTy(globalData_00a5efcc,localValue_44,localValue_14,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efa8);
  Script_UndefinedParameterTy(globalData_00a5efcc,localValue_44,localValue_10,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efa8);
  Script_UndefinedParameterTy(globalData_00a5efcc,localValue_44,localValue_c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efa8);
  Script_UndefinedParameterTy(globalData_00a5efcc,localValue_44,localValue_8,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a5efa8);
  Script_UndefinedParameterTy(globalData_00a5efcc,localValue_44,localValue_4,unsignedValue1);
  return;
}
