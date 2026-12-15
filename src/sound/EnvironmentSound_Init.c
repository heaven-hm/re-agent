/*
 * Project I.G.I. (2000) - decompiled function 00436B10
 *
 * Name      : EnvironmentSound_Init
 * Module    : sound
 * Signature : uint32_t EnvironmentSound_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t EnvironmentSound_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_5c [32];
  uint8_t localVar_3c;
  uint8_t localVar_3b;
  uint8_t localVar_3a;
  uint8_t localVar_39;
  uint8_t localVar_38 [56];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_EnvironmentSound_0053c0a4,0x5c,rootType);
  globalData_0057bdb0 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,EnvironmentSound_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bdb0) & 0xFFFFULL))),1,EnvironmentSound_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bdb0) & 0xFFFFULL))),2,Task_Nothing);
  rootType = Param_GetTableEvent(EnvironmentSound_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bdb0) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(EnvironmentSound_Changed);
  TaskType_SetHandler(globalData_0057bdb0,rootType);
  globalData_0057bda8 = ParamTable_New(5);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bda8,localVar_5c,&localVar_3c,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bda8,localVar_5c,&localVar_3b,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bda8,localVar_5c,&localVar_3a,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bda8,localVar_5c,&localVar_39,rootType);
  rootType = Param_String16(7,0);
  ParamTable_Add(globalData_0057bda8,localVar_5c,localVar_38,rootType);
  return 0;
}
