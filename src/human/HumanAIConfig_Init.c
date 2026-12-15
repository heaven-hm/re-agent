/*
 * Project I.G.I. (2000) - decompiled function 00406450
 *
 * Name      : HumanAIConfig_Init
 * Module    : human
 * Signature : void HumanAIConfig_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAIConfig_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_428 [40];
  uint8_t localValue_400 [256];
  uint8_t localValue_300 [256];
  uint8_t localValue_200 [4];
  uint8_t localValue_1fc [4];
  uint8_t localValue_1f8 [4];
  uint8_t localValue_1f4 [4];
  uint8_t localValue_1f0 [4];
  uint8_t localValue_1ec [4];
  uint8_t localValue_1e8 [4];
  uint8_t localValue_1e4 [4];
  uint8_t localValue_1e0 [4];
  uint8_t localValue_1dc [4];
  uint8_t localValue_1d8 [4];
  uint8_t localValue_1d4 [4];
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
  uint8_t localValue_180 [32];
  uint8_t localValue_160 [352];

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_005383d8 = TaskType_Register(string_HumanAIConfig_005383f0,0x180,unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_005383da = TaskType_Register(string_HumanAIConfigItem_005383dc,0x2a8,unsignedValue1);
  QTask_RemoveEventCallback(globalData_005383d8,0,EditVariable_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005383d8) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(HumanAIConfig_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005383d8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(globalData_005383d8,unsignedValue1);
  globalData_005690b0 = ParamTable_New(1);
  unsignedValue1 = Param_PushButton(7,0);
  Script_UndefinedParameterTy(globalData_005690b0,localValue_180,localValue_160,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),0,HumanAIConfigItem_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(AIConfig_CreateHumanTask);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(HumanAIConfig_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),unsignedValue1);
  _globalData_005690b8 = 1;
  _globalData_005690bc = 0x3c;
  _globalData_005690c0 = 0;
  _globalData_005690c4 = 0x41200000;
  globalData_005690c8 = ParamTable_New(0x22);
  unsignedValue1 = Param_String256(3,0);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_300,unsignedValue1);
  unsignedValue1 = Param_String256(3,0);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_400,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005690c0);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_188,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005690c0);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_184,unsignedValue1);
  unsignedValue1 = Param_Range02();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1fc,unsignedValue1);
  unsignedValue1 = Param_Range02();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1f8,unsignedValue1);
  unsignedValue1 = Param_Range0100();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1c0,unsignedValue1);
  unsignedValue1 = Param_Range0100();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1b8,unsignedValue1);
  unsignedValue1 = Param_Range0100();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1bc,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1f4,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1f0,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1ec,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1e8,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1e4,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1e0,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1dc,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_005690b8);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_200,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1b4,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1d8,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1d4,unsignedValue1);
  unsignedValue1 = Param_Range02();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1d0,unsignedValue1);
  unsignedValue1 = Param_Range02();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1cc,unsignedValue1);
  unsignedValue1 = Param_Range02();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1c8,unsignedValue1);
  unsignedValue1 = Param_Range02();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1c4,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1b0,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1ac,unsignedValue1);
  unsignedValue1 = Param_Range0100();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1a8,unsignedValue1);
  unsignedValue1 = Param_Range0100();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1a4,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005690c0);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_1a0,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005690c0);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_19c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005690c0);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_198,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005690c0);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_194,unsignedValue1);
  unsignedValue1 = Param_Range01();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_190,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005690c0);
  Script_UndefinedParameterTy(globalData_005690c8,localValue_428,localValue_18c,unsignedValue1);
  return;
}
