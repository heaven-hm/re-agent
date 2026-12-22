/*
 * Project I.G.I. (2000) - decompiled function 0043B2F0
 *
 * Name      : Generator_Init
 * Module    : generator
 * Signature : void Generator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

void Generator_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_2c0 [576];
  uint8_t localVar_80 [80];
  uint8_t localVar_30 [16];
  uint8_t localVar_20 [16];
  uint8_t localVar_10 [4];
  uint8_t localVar_c [12];

  type = ExplodeObject_GetType(0,0);
  type = TaskType_New(string_Generator_0053c300,0x2c0,type);
  globalData_0053c2fc = (uint16_t)type;
  TaskType_SetHandler(type,0,Generator_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),1,Generator_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),2,Generator_Delete);
  type = Param_GetTableEvent(Generator_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Generator_Changed);
  TaskType_SetHandler(globalData_0053c2fc,type);
  type = Level_GetActivateEvent(Generator_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(Generator_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),type);
  type = ExplodeObject_GetParams();
  globalData_0057bf3c = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf3c,localVar_2c0,localVar_30,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf3c,localVar_2c0,localVar_20,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bf3c,localVar_2c0,localVar_80,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bf3c,localVar_2c0,localVar_c,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bf3c,localVar_2c0,localVar_10,type);
  return;

}
