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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponConfig_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint8_t localVar_82c [32];
  uint8_t localVar_80c [4];
  uint8_t localVar_808 [4];
  uint8_t localVar_804 [4];
  uint8_t localVar_800 [4];
  uint8_t localVar_7fc [256];
  uint8_t localVar_6fc [256];
  uint8_t localVar_5fc [256];
  uint8_t localVar_4fc [256];
  uint8_t localVar_3fc [256];
  uint8_t localVar_2fc [256];
  uint8_t localVar_1fc [4];
  uint8_t localVar_1f8 [4];
  uint8_t localVar_1f4 [4];
  uint8_t localVar_1f0 [16];
  uint8_t localVar_1e0 [16];
  uint8_t localVar_1d0 [4];
  uint8_t localVar_1cc [4];
  uint8_t localVar_1c8 [4];
  uint8_t localVar_1c4 [4];
  uint8_t localVar_1c0 [4];
  uint8_t localVar_1bc [4];
  uint8_t localVar_1b8 [4];
  uint8_t localVar_1b4 [4];
  uint8_t localVar_1b0 [4];
  uint8_t localVar_1ac [4];
  uint8_t localVar_1a8 [4];
  uint8_t localVar_1a4 [4];
  uint8_t localVar_1a0 [4];
  uint8_t localVar_19c [4];
  uint8_t localVar_198 [4];
  uint8_t localVar_194 [4];
  uint8_t localVar_190 [4];
  uint8_t localVar_18c [4];
  uint8_t localVar_188 [4];
  uint8_t localVar_184 [4];
  uint8_t localVar_180 [4];
  uint8_t localVar_17c [4];
  uint8_t localVar_178 [4];
  uint8_t localVar_174 [4];
  uint8_t localVar_170 [4];
  uint8_t localVar_16c [4];
  uint8_t localVar_168 [4];
  uint8_t localVar_164 [4];
  uint8_t localVar_160 [4];
  uint8_t localVar_15c [16];
  uint8_t localVar_14c [16];
  uint8_t localVar_13c [4];
  uint8_t localVar_138 [4];
  uint8_t localVar_134 [4];
  uint8_t localVar_130 [12];
  uint8_t localVar_124 [32];
  uint8_t localVar_104;
  uint8_t localVar_103 [259];

  globalData_005690d8 = TaskEvent_Alloc(0);
  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_WeaponConfigContainer_00538500,0x124,rootType);
  globalData_005384c0 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,WeaponConfigContainer_Create);
  rootType = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(globalData_005384c0,rootType);
  rootType = Param_GetTableEvent(WeaponConfigContainer_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005384c0) & 0xFFFFULL))),rootType);
  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_WeaponConfig_005384f0,0x708,rootType);
  globalData_005384c2 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,WeaponConfig_Create);
  rootType = Param_GetChangedEvent(WeaponConfig_Apply);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005384c2) & 0xFFFFULL))),rootType);
  rootType = Param_GetTableEvent(WeaponConfig_GetParams);
  TaskType_SetHandler(globalData_005384c2,rootType);
  ParamEnum_Init((ParamEnum *)(uintptr_t)(&globalData_005690e0));
  ParamEnum_AddConstants((ParamEnum *)(uintptr_t)(&globalData_005690e0), (const char *)(uintptr_t)(string_HUMANAI_DETECTIONEVENT_RANGE_005384d0));
  ParamEnum_Init((ParamEnum *)(uintptr_t)(&globalData_005691f0));
  ParamEnum_AddConstants((ParamEnum *)(uintptr_t)(&globalData_005691f0), (const char *)(uintptr_t)(string_TASKTYPE_005384c4));
  _globalData_00569204 = ParamTable_New((int)(2));
  rootType = Param_PushButton(6,0);
  ParamTable_Add(_globalData_00569204,localVar_124,&localVar_104,rootType);
  rootType = Param_String256(2,0);
  ParamTable_Add(_globalData_00569204,localVar_124,localVar_103,rootType);
  globalData_00569208 = ParamTable_New((int)(0x32));
  rootType = Param_Int32(3,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_80c,rootType);
  rootType = Param_String256(3,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_7fc,rootType);
  rootType = Param_String256(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_6fc,rootType);
  rootType = Param_String256(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_4fc,rootType);
  rootType = Param_String256(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_5fc,rootType);
  rootType = WeaponType_GetCategoryEnum();
  rootType = Param_EnumInt32(7,rootType);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1fc,rootType);
  rootType = WeaponType_GetSightEnum();
  rootType = Param_EnumInt32(7,rootType);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1f8,rootType);
  rootType = WeaponType_GetAmmoEnum();
  rootType = Param_EnumInt32(7,rootType);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1f4,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_808,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1d0,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1b8,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1b4,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1b0,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1ac,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1cc,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1c8,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1c4,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1c0,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1a8,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1a4,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1a0,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_19c,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_198,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_194,rootType);
  rootType = Param_String256(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_3fc,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1bc,rootType);
  rootType = Param_String256(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_2fc,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_804,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_800,rootType);
  rootType = Param_String16(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1f0,rootType);
  rootType = Param_String16(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_1e0,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_190,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_18c,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_188,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_184,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_180,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_17c,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_178,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_174,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_16c,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_168,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_170,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_164,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_160,rootType);
  rootType = Param_String16(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_15c,rootType);
  rootType = Param_String16(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_14c,rootType);
  rootType = Param_EnumReal32(7,&globalData_005690e0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_13c,rootType);
  rootType = Param_EnumInt32(7,&globalData_005691f0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_138,rootType);
  rootType = Param_EnumInt32(7,&globalData_005691f0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_134,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00569208,localVar_82c,localVar_130,rootType);
  return;

}
