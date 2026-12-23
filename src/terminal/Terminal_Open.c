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
  uint32_t call_result;
  uint16_t handler_high_a;
  uint16_t handler_high_b;
  uint16_t handler_high_c;
  uint16_t handler_high_d;
  uint16_t handler_high_e;
  uint16_t handler_high_f;
  uint16_t handler_high_g;
  uint16_t handler_high_h;
  uint8_t param_name [588];
  uint8_t param_value_real [4];
  uint8_t param_value_text [80];

  call_result = ExplodeObject_GetType(0,0);
  call_result = TaskType_New(string_Terminal_0053c684,0x2a0,call_result);
  globalData_0053c680 = (uint16_t)call_result;
  TaskType_SetHandler(call_result,0,Terminal_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_a) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),1,Terminal_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_b) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),2,Terminal_Delete);
  call_result = Param_GetTableEvent(Terminal_GetParamsHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_f) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),call_result);
  call_result = Param_GetChangedEvent(Terminal_ParamsChanged);
  TaskType_SetHandler(globalData_0053c680,call_result);
  call_result = Level_GetActivateEvent(Terminal_AddSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_c) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),call_result);
  call_result = Level_GetDeactivateEvent(Terminal_RemoveSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_g) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),call_result);
  call_result = Game_GetEvent2(Terminal_CheckUse);
  TaskType_SetHandler(globalData_0053c680,call_result);
  call_result = Game_GetEvent3(Terminal_GetUseKind);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_d) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),call_result);
  call_result = Game_GetEvent4(Terminal_Use);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_h) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),call_result);
  call_result = Game_GetEvent6(Terminal_DrawIcon);
  TaskType_SetHandler(globalData_0053c680,call_result);
  call_result = ComputerObject_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_e) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),call_result);
  call_result = ExplodeObject_GetParams();
  globalData_0057c1a0 = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(call_result)), (int)((int)0));
  call_result = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1a0,param_name,param_value_text,call_result);
  call_result = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c1a0,param_name,param_value_real,call_result);
  return;

}
