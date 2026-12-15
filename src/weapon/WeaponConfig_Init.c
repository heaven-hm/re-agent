/*
 * Project I.G.I. (2000) - decompiled function 00407290
 *
 * Name      : WeaponConfig_Init
 * Module    : weapon
 * Signature : void WeaponConfig_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponConfig_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_82c [32];
  uint8_t localValue_80c [4];
  uint8_t localValue_808 [4];
  uint8_t localValue_804 [4];
  uint8_t localValue_800 [4];
  uint8_t localValue_7fc [256];
  uint8_t localValue_6fc [256];
  uint8_t localValue_5fc [256];
  uint8_t localValue_4fc [256];
  uint8_t localValue_3fc [256];
  uint8_t localValue_2fc [256];
  uint8_t localValue_1fc [4];
  uint8_t localValue_1f8 [4];
  uint8_t localValue_1f4 [4];
  uint8_t localValue_1f0 [16];
  uint8_t localValue_1e0 [16];
  uint8_t localValue_1d0 [4];
  uint8_t localValue_1cc [4];
  uint8_t localValue_1c8 [4];
  uint8_t localValue_1c4 [4];
  uint8_t localValue_1c0 [4];
  uint8_t localValue_1bc [4];
  uint8_t localValue_1b8 [4];
  uint8_t localValue_1b4 [4];
  uint8_t localValue_1b0 [4];
  uint8_t localValue_1ac [4];
  uint8_t localValue_1a8 [4];
  uint8_t localValue_1a4 [4];
  uint8_t localValue_1a0 [4];
  uint8_t localValue_19c [4];
  uint8_t localValue_198 [4];
  uint8_t localValue_194 [4];
  uint8_t localValue_190 [4];
  uint8_t localValue_18c [4];
  uint8_t localValue_188 [4];
  uint8_t localValue_184 [4];
  uint8_t localValue_180 [4];
  uint8_t localValue_17c [4];
  uint8_t localValue_178 [4];
  uint8_t localValue_174 [4];
  uint8_t localValue_170 [4];
  uint8_t localValue_16c [4];
  uint8_t localValue_168 [4];
  uint8_t localValue_164 [4];
  uint8_t localValue_160 [4];
  uint8_t localValue_15c [16];
  uint8_t localValue_14c [16];
  uint8_t localValue_13c [4];
  uint8_t localValue_138 [4];
  uint8_t localValue_134 [4];
  uint8_t localValue_130 [12];
  uint8_t localValue_124 [32];
  uint8_t localValue_104;
  uint8_t localValue_103 [259];

  globalData_005690d8 = QTask_UnableToAllocateEven(0);
  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_WeaponConfigContainer_00538500,0x124,unsignedValue1);
  globalData_005384c0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,WeaponConfigContainer_Create);
  unsignedValue1 = Param_GetChangedEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(globalData_005384c0,unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(AIConfig_InvokeApplyProfile);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005384c0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_WeaponConfig_005384f0,0x708,unsignedValue1);
  globalData_005384c2 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,WeaponConfig_Create);
  unsignedValue1 = Param_GetChangedEvent(WeaponConfig_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005384c2) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(AIConfig_Invoke10);
  QTask_RemoveEventCallback(globalData_005384c2,unsignedValue1);
  ParamEnum_Init(&globalData_005690e0);
  ParamEnum_AddConstants(&globalData_005690e0,string_HUMANAI_DETECTIONEVENT_RANGE_005384d0);
  ParamEnum_Init(&globalData_005691f0);
  ParamEnum_AddConstants(&globalData_005691f0,string_TASKTYPE_005384c4);
  _globalData_00569204 = ParamTable_New(2);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(_globalData_00569204,localValue_124,&localValue_104,unsignedValue1);
  unsignedValue1 = Param_String256(2,0);
  Script_UndefinedParameterTy(_globalData_00569204,localValue_124,localValue_103,unsignedValue1);
  globalData_00569208 = ParamTable_New(0x32);
  unsignedValue1 = Param_Int32(3,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_80c,unsignedValue1);
  unsignedValue1 = Param_String256(3,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_7fc,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_6fc,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_4fc,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_5fc,unsignedValue1);
  unsignedValue1 = WeaponType_GetCategoryEnum();
  unsignedValue1 = Param_EnumInt32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1fc,unsignedValue1);
  unsignedValue1 = WeaponType_GetSightEnum();
  unsignedValue1 = Param_EnumInt32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1f8,unsignedValue1);
  unsignedValue1 = WeaponType_GetAmmoEnum();
  unsignedValue1 = Param_EnumInt32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1f4,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_808,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1d0,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1b8,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1b4,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1b0,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1ac,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1cc,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1c8,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1c4,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1c0,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1a8,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1a4,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1a0,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_19c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_198,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_194,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_3fc,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1bc,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_2fc,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_804,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_800,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1f0,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_1e0,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_190,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_18c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_188,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_184,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_180,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_17c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_178,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_174,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_16c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_168,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_170,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_164,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_160,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_15c,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_14c,unsignedValue1);
  unsignedValue1 = Param_EnumReal32(7,&globalData_005690e0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_13c,unsignedValue1);
  unsignedValue1 = Param_EnumInt32(7,&globalData_005691f0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_138,unsignedValue1);
  unsignedValue1 = Param_EnumInt32(7,&globalData_005691f0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_134,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00569208,localValue_82c,localValue_130,unsignedValue1);
  return;
}
