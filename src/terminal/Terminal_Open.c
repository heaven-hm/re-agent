/*
 * Project I.G.I. (2000) - decompiled function 00443680
 *
 * Name      : Terminal_Open
 * Module    : terminal
 * Signature : uint32_t Terminal_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

uint32_t Terminal_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint8_t local_2a0 [588];
  uint8_t local_54 [4];
  uint8_t local_50 [80];

  uVal1 = ExplodeObject_GetType(0,0);
  uVal1 = TaskType_New(string_Terminal_0053c684,0x2a0,uVal1);
  globalData_0053c680 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Terminal_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),1,Terminal_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),2,Terminal_Delete);
  uVal1 = Param_GetTableEvent(Terminal_GetParamsHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Terminal_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0053c680,uVal1);
  uVal1 = Level_GetActivateEvent(Terminal_AddSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(Terminal_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent2(Terminal_CheckUse);
  QTask_RemoveEventCallback(globalData_0053c680,uVal1);
  uVal1 = Game_GetEvent3(Terminal_GetUseKind);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent4(Terminal_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent6(Terminal_DrawIcon);
  QTask_RemoveEventCallback(globalData_0053c680,uVal1);
  uVal1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),uVal1);
  uVal1 = ExplodeObject_GetParams(2);
  globalData_0057c1a0 = ParamTable_Extend(uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1a0,local_2a0,local_50,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c1a0,local_2a0,local_54,uVal1);
  return;
}
