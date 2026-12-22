/*
 * Project I.G.I. (2000) - decompiled function 00443680
 *
 * Name      : Terminal_Open
 * Module    : terminal
 * Signature : void Terminal_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

void Terminal_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint8_t localVar_2a0 [588];
  uint8_t localVar_54 [4];
  uint8_t localVar_50 [80];

  type = ExplodeObject_GetType(0,0);
  type = TaskType_New(string_Terminal_0053c684,0x2a0,type);
  globalData_0053c680 = (uint16_t)type;
  TaskType_SetHandler(type,0,Terminal_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),1,Terminal_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),2,Terminal_Delete);
  type = Param_GetTableEvent(Terminal_GetParamsHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Terminal_ParamsChanged);
  TaskType_SetHandler(globalData_0053c680,type);
  type = Level_GetActivateEvent(Terminal_AddSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(Terminal_RemoveSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),type);
  type = Game_GetEvent2(Terminal_CheckUse);
  TaskType_SetHandler(globalData_0053c680,type);
  type = Game_GetEvent3(Terminal_GetUseKind);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),type);
  type = Game_GetEvent4(Terminal_Use);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),type);
  type = Game_GetEvent6(Terminal_DrawIcon);
  TaskType_SetHandler(globalData_0053c680,type);
  type = ComputerObject_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),type);
  type = ExplodeObject_GetParams();
  globalData_0057c1a0 = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1a0,localVar_2a0,localVar_50,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c1a0,localVar_2a0,localVar_54,type);
  return;

}
