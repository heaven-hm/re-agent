/*
 * Project I.G.I. (2000) - decompiled function 00473ED0
 *
 * Name      : StationaryGun_Init
 * Module    : world
 * Signature : void StationaryGun_Init(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_Init(void)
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
  uint8_t localValue_220 [240];
  uint8_t localValue_130 [24];
  uint8_t localValue_118 [168];
  uint8_t localValue_70 [16];
  uint8_t localValue_60 [32];
  uint8_t localValue_40 [4];
  uint8_t localValue_3c [4];
  uint8_t localValue_38 [4];
  uint8_t localValue_34 [52];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_StationaryGun_0054052c,0x220,unsignedValue1);
  globalData_005be388 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,WeaponGun_ProcessWEAPONIDM2HB);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),1,StationaryGun_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),2,StationaryGun_Setup);
  unsignedValue1 = Param_GetChangedEvent(WeaponGun_InvokeMissing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent2(StationaryGun_Process);
  QTask_RemoveEventCallback(globalData_005be388,unsignedValue1);
  unsignedValue1 = Game_GetEvent3(StationaryGun_GetUseKind);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent4(WeaponGun_Invoke9);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent6(StationaryGun_Event6);
  QTask_RemoveEventCallback(globalData_005be388,unsignedValue1);
  unsignedValue1 = Game_GetEvent14(StationaryGun_Event14);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(StationaryGun_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(StationaryGun_Update);
  QTask_RemoveEventCallback(globalData_005be388,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),6,AIGraph_LoadParameters);
  unsignedValue1 = AIDetection_GetEvent0(StationaryGun_Detect);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),unsignedValue1);
  _globalData_005be380 = 0;
  _globalData_005be384 = 100000;
  globalData_005be38c = ParamTable_New(8);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005be38c,localValue_220,localValue_130,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_005be38c,localValue_220,localValue_118,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_005be38c,localValue_220,localValue_70,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_005be38c,localValue_220,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Degrees(7,0);
  Script_UndefinedParameterTy(globalData_005be38c,localValue_220,localValue_40,unsignedValue1);
  unsignedValue1 = Param_Degrees(7,0);
  Script_UndefinedParameterTy(globalData_005be38c,localValue_220,localValue_3c,unsignedValue1);
  unsignedValue1 = Param_Degrees(7,0);
  Script_UndefinedParameterTy(globalData_005be38c,localValue_220,localValue_38,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_005be380);
  Script_UndefinedParameterTy(globalData_005be38c,localValue_220,localValue_34,unsignedValue1);
  return;
}
