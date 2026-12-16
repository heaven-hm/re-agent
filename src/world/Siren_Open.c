/*
 * Project I.G.I. (2000) - decompiled function 00449360
 *
 * Name      : Siren_Open
 * Module    : world
 * Signature : void Siren_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Siren_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_2d8 [568];
  uint8_t localVar_a0 [32];
  uint8_t localVar_80 [32];
  uint8_t localVar_60 [96];

  type = ExplodeObject_GetType(0,0);
  type = TaskType_New(string_Siren_0053c860,0x2d8,type);
  globalData_0057c214 = (uint16_t)type;
  TaskType_SetHandler(type,0,Siren_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),1,Siren_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),2,Siren_Delete);
  type = Param_GetTableEvent(Siren_GetParamsHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Siren_ParamsChanged);
  TaskType_SetHandler(globalData_0057c214,type);
  type = Level_GetActivateEvent(Siren_AddSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(Siren_RemoveSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),type);
  type = Sound_GetInfoEvent();
  TaskType_SetHandler(globalData_0057c214,type);
  type = ExplodeObject_GetParams();
  globalData_0057c21c = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057c21c,localVar_2d8,localVar_a0,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057c21c,localVar_2d8,localVar_80,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c21c,localVar_2d8,localVar_60,type);
  return;

}
