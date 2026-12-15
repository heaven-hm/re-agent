/*
 * Project I.G.I. (2000) - decompiled function 00407290
 *
 * Name      : WeaponConfig_Init
 * Module    : weapon
 * Signature : uint32_t WeaponConfig_Init(void)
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

uint32_t WeaponConfig_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint8_t local_82c [32];
  uint8_t local_80c [4];
  uint8_t local_808 [4];
  uint8_t local_804 [4];
  uint8_t local_800 [4];
  uint8_t local_7fc [256];
  uint8_t local_6fc [256];
  uint8_t local_5fc [256];
  uint8_t local_4fc [256];
  uint8_t local_3fc [256];
  uint8_t local_2fc [256];
  uint8_t local_1fc [4];
  uint8_t local_1f8 [4];
  uint8_t local_1f4 [4];
  uint8_t local_1f0 [16];
  uint8_t local_1e0 [16];
  uint8_t local_1d0 [4];
  uint8_t local_1cc [4];
  uint8_t local_1c8 [4];
  uint8_t local_1c4 [4];
  uint8_t local_1c0 [4];
  uint8_t local_1bc [4];
  uint8_t local_1b8 [4];
  uint8_t local_1b4 [4];
  uint8_t local_1b0 [4];
  uint8_t local_1ac [4];
  uint8_t local_1a8 [4];
  uint8_t local_1a4 [4];
  uint8_t local_1a0 [4];
  uint8_t local_19c [4];
  uint8_t local_198 [4];
  uint8_t local_194 [4];
  uint8_t local_190 [4];
  uint8_t local_18c [4];
  uint8_t local_188 [4];
  uint8_t local_184 [4];
  uint8_t local_180 [4];
  uint8_t local_17c [4];
  uint8_t local_178 [4];
  uint8_t local_174 [4];
  uint8_t local_170 [4];
  uint8_t local_16c [4];
  uint8_t local_168 [4];
  uint8_t local_164 [4];
  uint8_t local_160 [4];
  uint8_t local_15c [16];
  uint8_t local_14c [16];
  uint8_t local_13c [4];
  uint8_t local_138 [4];
  uint8_t local_134 [4];
  uint8_t local_130 [12];
  uint8_t local_124 [32];
  uint8_t local_104;
  uint8_t local_103 [259];

  globalData_005690d8 = QTask_UnableToAllocateEven(0);
  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_WeaponConfigContainer_00538500,0x124,uVal1);
  globalData_005384c0 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,WeaponConfigContainer_Create);
  uVal1 = Param_GetChangedEvent(Task_Nothing);
  QTask_RemoveEventCallback(globalData_005384c0,uVal1);
  uVal1 = Param_GetTableEvent(WeaponConfigContainer_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005384c0) & 0xFFFFULL))),uVal1);
  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_WeaponConfig_005384f0,0x708,uVal1);
  globalData_005384c2 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,WeaponConfig_Create);
  uVal1 = Param_GetChangedEvent(WeaponConfig_Apply);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005384c2) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(WeaponConfig_GetParams);
  QTask_RemoveEventCallback(globalData_005384c2,uVal1);
  ParamEnum_Init(&globalData_005690e0);
  ParamEnum_AddConstants(&globalData_005690e0,string_HUMANAI_DETECTIONEVENT_RANGE_005384d0);
  ParamEnum_Init(&globalData_005691f0);
  ParamEnum_AddConstants(&globalData_005691f0,string_TASKTYPE_005384c4);
  _globalData_00569204 = ParamTable_New(2);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(_globalData_00569204,local_124,&local_104,uVal1);
  uVal1 = Param_String256(2,0);
  ParamTable_Add(_globalData_00569204,local_124,local_103,uVal1);
  globalData_00569208 = ParamTable_New(0x32);
  uVal1 = Param_Int32(3,0);
  ParamTable_Add(globalData_00569208,local_82c,local_80c,uVal1);
  uVal1 = Param_String256(3,0);
  ParamTable_Add(globalData_00569208,local_82c,local_7fc,uVal1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_6fc,uVal1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_4fc,uVal1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_5fc,uVal1);
  uVal1 = WeaponType_GetCategoryEnum();
  uVal1 = Param_EnumInt32(7,uVal1);
  ParamTable_Add(globalData_00569208,local_82c,local_1fc,uVal1);
  uVal1 = WeaponType_GetSightEnum();
  uVal1 = Param_EnumInt32(7,uVal1);
  ParamTable_Add(globalData_00569208,local_82c,local_1f8,uVal1);
  uVal1 = WeaponType_GetAmmoEnum();
  uVal1 = Param_EnumInt32(7,uVal1);
  ParamTable_Add(globalData_00569208,local_82c,local_1f4,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_808,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1d0,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1b8,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1b4,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1b0,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1ac,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1cc,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1c8,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1c4,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1c0,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1a8,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1a4,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1a0,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_19c,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_198,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_194,uVal1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_3fc,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1bc,uVal1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_2fc,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_804,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_800,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1f0,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_1e0,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_190,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_18c,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_188,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_184,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_180,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_17c,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_178,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_174,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_16c,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_168,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_170,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_164,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_160,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_15c,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_14c,uVal1);
  uVal1 = Param_EnumReal32(7,&globalData_005690e0);
  ParamTable_Add(globalData_00569208,local_82c,local_13c,uVal1);
  uVal1 = Param_EnumInt32(7,&globalData_005691f0);
  ParamTable_Add(globalData_00569208,local_82c,local_138,uVal1);
  uVal1 = Param_EnumInt32(7,&globalData_005691f0);
  ParamTable_Add(globalData_00569208,local_82c,local_134,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00569208,local_82c,local_130,uVal1);
  return;
}
