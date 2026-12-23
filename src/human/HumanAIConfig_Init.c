/*
 * Project I.G.I. (2000) - decompiled function 00406450
 *
 * Name      : HumanAIConfig_Init
 * Module    : human
 * Signature : void HumanAIConfig_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAIConfig_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t localVar_428 [40];
  uint8_t localVar_400 [256];
  uint8_t localVar_300 [256];
  uint8_t localVar_200 [4];
  uint8_t localVar_1fc [4];
  uint8_t localVar_1f8 [4];
  uint8_t localVar_1f4 [4];
  uint8_t localVar_1f0 [4];
  uint8_t localVar_1ec [4];
  uint8_t localVar_1e8 [4];
  uint8_t localVar_1e4 [4];
  uint8_t localVar_1e0 [4];
  uint8_t localVar_1dc [4];
  uint8_t localVar_1d8 [4];
  uint8_t localVar_1d4 [4];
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
  uint8_t localVar_180 [32];
  uint8_t localVar_160 [352];

  rootType = Task_GetRootType(0,0);
  globalData_005383d8 = TaskType_New(string_HumanAIConfig_005383f0,0x180,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_005383da = TaskType_New(string_HumanAIConfigItem_005383dc,0x2a8,rootType);
  TaskType_SetHandler(globalData_005383d8,0,SubLevel_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005383d8) & 0xFFFFULL))),2,Task_Nothing);
  rootType = Param_GetTableEvent(HumanAIConfig_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005383d8) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(globalData_005383d8,rootType);
  globalData_005690b0 = ParamTable_New((int)(1));
  rootType = Param_PushButton(7,0);
  ParamTable_Add(globalData_005690b0,localVar_180,localVar_160,rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),0,HumanAIConfigItem_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),2,Task_Nothing);
  rootType = Param_GetTableEvent(HumanAIConfigItem_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(HumanAIConfigItem_Update);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005383da) & 0xFFFFULL))),rootType);
  _globalData_005690b8 = 1;
  _globalData_005690bc = 0x3c;
  _globalData_005690c0 = 0;
  _globalData_005690c4 = 0x41200000;
  globalData_005690c8 = ParamTable_New((int)(0x22));
  rootType = Param_String256(3,0);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_300,rootType);
  rootType = Param_String256(3,0);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_400,rootType);
  rootType = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_188,rootType);
  rootType = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_184,rootType);
  rootType = Param_Range02();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1fc,rootType);
  rootType = Param_Range02();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1f8,rootType);
  rootType = Param_Range0100();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1c0,rootType);
  rootType = Param_Range0100();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1b8,rootType);
  rootType = Param_Range0100();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1bc,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1f4,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1f0,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1ec,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1e8,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1e4,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1e0,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1dc,rootType);
  rootType = Param_Int32(7,&globalData_005690b8);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_200,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1b4,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1d8,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1d4,rootType);
  rootType = Param_Range02();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1d0,rootType);
  rootType = Param_Range02();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1cc,rootType);
  rootType = Param_Range02();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1c8,rootType);
  rootType = Param_Range02();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1c4,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1b0,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1ac,rootType);
  rootType = Param_Range0100();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1a8,rootType);
  rootType = Param_Range0100();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1a4,rootType);
  rootType = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_1a0,rootType);
  rootType = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_19c,rootType);
  rootType = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_198,rootType);
  rootType = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_194,rootType);
  rootType = Param_Range01();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_190,rootType);
  rootType = Param_Real32(7,&globalData_005690c0);
  ParamTable_Add(globalData_005690c8,localVar_428,localVar_18c,rootType);
  return;

}
