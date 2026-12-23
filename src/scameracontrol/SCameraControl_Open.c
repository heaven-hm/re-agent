/*
 * Project I.G.I. (2000) - decompiled function 00440C20
 *
 * Name      : SCameraControl_Open
 * Module    : scameracontrol
 * Signature : void SCameraControl_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameracontrol.h"

void SCameraControl_Open(void)
{
  uint32_t call_result;
  uint16_t handler_high_a;
  uint16_t handler_high_b;
  uint16_t handler_high_c;
  uint16_t handler_high_d;
  uint16_t handler_high_e;
  uint8_t param_name [676];
  uint8_t param_value_text [84];

  call_result = Terminal_GetType(0,0);
  call_result = TaskType_New(string_SCameraControl_0053c580,0x2f8,call_result);
  globalData_0057c174 = (uint16_t)call_result;
  TaskType_SetHandler(call_result,0,SCameraControl_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_a) << 16) | ((uint64_t)(globalData_0057c174) & 0xFFFFULL))),1,SCameraControl_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_b) << 16) | ((uint64_t)(globalData_0057c174) & 0xFFFFULL))),2,SCameraControl_Delete);
  call_result = Param_GetTableEvent(SCameraControl_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(handler_high_d) << 16) | ((uint64_t)(globalData_0057c174) & 0xFFFFULL))),call_result);
  call_result = Param_GetChangedEvent(SCameraControl_ParamsChanged);
  TaskType_SetHandler(globalData_0057c174,call_result);
  call_result = Level_GetActivateEvent(SCameraControl_AddSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_c) << 16) | ((uint64_t)(globalData_0057c174) & 0xFFFFULL))),call_result);
  call_result = Level_GetDeactivateEvent(SCameraControl_RemoveSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(handler_high_e) << 16) | ((uint64_t)(globalData_0057c174) & 0xFFFFULL))),call_result);
  call_result = Terminal_GetParams();
  globalData_0057c170 = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(call_result)), (int)((int)0));
  call_result = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c170,param_name,param_value_text,call_result);
  return;

}
