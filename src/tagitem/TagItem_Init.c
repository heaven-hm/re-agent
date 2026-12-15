/*
 * Project I.G.I. (2000) - decompiled function 004FE7C0
 *
 * Name      : TagItem_Init
 * Module    : tagitem
 * Signature : void TagItem_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

void TagItem_Init(void)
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
  uint16_t extraOutputRegister;

  globalData_00a7a4f4 = QTask_UnableToAllocateEven(0);
  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_TagItem_0054e5cc,0x124,unsignedValue1);
  globalData_00a7a4fc = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetChangedEvent(WeatherLightmap_Invoke3);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),unsignedValue1);
  globalData_00a7a4ec = ParamTable_New(1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_00a7a4ec,0,0x20,unsignedValue1);
  unsignedValue1 = TaskType_Register(string_TagItemInt32_0054e5bc,0x128,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),0,0
                           );
  _globalData_00a7a4f6 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,TagItemInt32_Create);
  unsignedValue1 = Param_GetTableEvent(WeatherLightmap_Invoke2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(_globalData_00a7a4f6) & 0xFFFFULL))),unsignedValue1);
  globalData_00a7a4f8 = ParamTable_Extend(globalData_00a7a4ec,2);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7a4f8,0,0x124,unsignedValue1);
  unsignedValue1 = TaskType_Register(string_TagItemReal32_0054e5ac,0x128,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),0,
                            0);
  globalData_00a7a4e0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,TagItemReal32_Create);
  unsignedValue1 = Param_GetTableEvent(TagItemReal32_GetParams);
  QTask_RemoveEventCallback(globalData_00a7a4e0,unsignedValue1);
  globalData_00a7a4f0 = ParamTable_Extend(globalData_00a7a4ec,2);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a7a4f0,0,0x124,unsignedValue1);
  unsignedValue1 = TaskType_Register(string_TagItemString16_0054e59c,0x134,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),
                            0,0);
  globalData_00a7a4fe = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,TagItemString16_Create);
  unsignedValue1 = Param_GetTableEvent(WeatherLightmap_Invoke4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a4fe) & 0xFFFFULL))),unsignedValue1);
  globalData_00a7a4e4 = ParamTable_Extend(globalData_00a7a4ec,2);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_00a7a4e4,0,0x124,unsignedValue1);
  unsignedValue1 = TaskType_Register(string_TagItemString256_0054e588,0x224,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL)))
                            ,0,0);
  globalData_00a7a4e8 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,TagItemString256_Create);
  unsignedValue1 = Param_GetTableEvent(TagItemString256_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a4e8) & 0xFFFFULL))),unsignedValue1);
  globalData_00a7a500 = ParamTable_Extend(globalData_00a7a4ec,2);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_00a7a500,0,0x124,unsignedValue1);
  return;
}
