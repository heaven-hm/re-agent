/*
 * Project I.G.I. (2000) - decompiled function 00406450
 *
 * Name      : HumanAIConfig_Init
 * Module    : human
 * Signature : uint32_t HumanAIConfig_Init(void)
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

uint32_t HumanAIConfig_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t local_428 [40];
  uint8_t local_400 [256];
  uint8_t local_300 [256];
  uint8_t local_200 [4];
  uint8_t local_1fc [4];
  uint8_t local_1f8 [4];
  uint8_t local_1f4 [4];
  uint8_t local_1f0 [4];
  uint8_t local_1ec [4];
  uint8_t local_1e8 [4];
  uint8_t local_1e4 [4];
  uint8_t local_1e0 [4];
  uint8_t local_1dc [4];
  uint8_t local_1d8 [4];
  uint8_t local_1d4 [4];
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
  uint8_t local_180 [32];
  uint8_t local_160 [352];

  uVal1 = Task_GetRootType(0,0);
  globalData_005383d8 = TaskType_New(string_HumanAIConfig_005383f0,0x180,uVal1);
  uVal1 = Task_GetRootType(0,0);
  globalData_005383da = TaskType_New(string_HumanAIConfigItem_005383dc,0x2a8,uVal1);
  QTask_RemoveEventCallback(globalData_005383d8,0,SubLevel_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005383d8) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Param_GetTableEvent(HumanAIConfig_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005383d8) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Task_Nothing);
  QTask_RemoveEventCallback(globalData_005383d8,uVal1);
  globalData_005690b0 = ParamTable_New(1);
  uVal1 = Param_PushButton(7,0);
  ParamTable_Add(globalData_005690b0,local_180,local_160,uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),0,HumanAIConfigItem_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),1,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Param_GetTableEvent(HumanAIConfigItem_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(HumanAIConfigItem_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),uVal1);
  _globalData_005690b8 = 1;
  _globalData_005690bc = 0x3c;
  _globalData_005690c0 = 0;
  _globalData_005690c4 = 0x41200000;
  globalData_005690c8 = ParamTable_New(0x22);
  uVal1 = Param_String256(3,0);
  ParamTable_Add(globalData_005690c8,local_428,local_300,uVal1);
  uVal1 = Param_String256(3,0);
  ParamTable_Add(globalData_005690c8,local_428,local_400,uVal1);
  uVal1 = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,local_428,local_188,uVal1);
  uVal1 = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,local_428,local_184,uVal1);
  uVal1 = Param_Range02();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1fc,uVal1);
  uVal1 = Param_Range02();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1f8,uVal1);
  uVal1 = Param_Range0100();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1c0,uVal1);
  uVal1 = Param_Range0100();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1b8,uVal1);
  uVal1 = Param_Range0100();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1bc,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1f4,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1f0,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1ec,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1e8,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1e4,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1e0,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1dc,uVal1);
  uVal1 = Param_Int32(7,&globalData_005690b8);
  ParamTable_Add(globalData_005690c8,local_428,local_200,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1b4,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1d8,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1d4,uVal1);
  uVal1 = Param_Range02();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1d0,uVal1);
  uVal1 = Param_Range02();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1cc,uVal1);
  uVal1 = Param_Range02();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1c8,uVal1);
  uVal1 = Param_Range02();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1c4,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1b0,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1ac,uVal1);
  uVal1 = Param_Range0100();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1a8,uVal1);
  uVal1 = Param_Range0100();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_1a4,uVal1);
  uVal1 = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,local_428,local_1a0,uVal1);
  uVal1 = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,local_428,local_19c,uVal1);
  uVal1 = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,local_428,local_198,uVal1);
  uVal1 = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,local_428,local_194,uVal1);
  uVal1 = Param_Range01();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005690c8,local_428,local_190,uVal1);
  uVal1 = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,local_428,local_18c,uVal1);
  return;
}
