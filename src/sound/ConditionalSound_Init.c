/*
 * Project I.G.I. (2000) - decompiled function 00424E80
 *
 * Name      : ConditionalSound_Init
 * Module    : sound
 * Signature : uint32_t ConditionalSound_Init(void)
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

uint32_t ConditionalSound_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_128 [32];
  uint8_t localVar_108 [80];
  uint8_t localVar_b8 [32];
  uint8_t localVar_98 [24];
  uint8_t localVar_80;
  uint8_t localVar_7f [10];
  uint8_t localVar_75 [117];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_ConditionalSound_0053ba00,0x128,rootType);
  globalData_0057bc68 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,ConditionalSound_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),1,ConditionalSound_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),2,ConditionalSound_Delete);
  rootType = Param_GetTableEvent(ConditionalSound_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(ConditionalSound_Changed);
  TaskType_SetHandler(globalData_0057bc68,rootType);
  rootType = Level_GetActivateEvent(ConditionalSound_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),rootType);
  rootType = Level_GetDeactivateEvent(ConditionalSound_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),rootType);
  rootType = World_GetEvent1(ConditionalSound_Reset);
  TaskType_SetHandler(globalData_0057bc68,rootType);
  globalData_0057bc6c = ParamTable_New(6);
  rootType = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bc6c,localVar_128,localVar_108,rootType);
  rootType = Param_String32(7,0);
  ParamTable_Add(globalData_0057bc6c,localVar_128,localVar_b8,rootType);
  rootType = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bc6c,localVar_128,localVar_98,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bc6c,localVar_128,&localVar_80,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bc6c,localVar_128,localVar_7f,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bc6c,localVar_128,localVar_75,rootType);
  return 0;
}
