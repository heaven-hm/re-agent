/*
 * Project I.G.I. (2000) - decompiled function 00519760
 *
 * Name      : ShadowTask_Open
 * Module    : misc
 * Signature : void ShadowTask_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void ShadowTask_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint8_t localValue_30 [32];
  uint8_t localValue_10 [12];
  uint8_t localValue_4 [4];

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_0054ed3c = TaskType_Register(string_ShadowTask_0054ed40,0x30,unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(ShadowTask_GetParamTable);
  QTask_RemoveEventCallback(globalData_0054ed3c,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ed3c) & 0xFFFFULL))),unsignedValue1);
  globalData_00a83744 = ParamTable_New(2);
  unsignedValue1 = Param_Real32x3(7,0);
  Script_UndefinedParameterTy(globalData_00a83744,localValue_30,localValue_10,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a83744,localValue_30,localValue_4,unsignedValue1);
  return;
}
