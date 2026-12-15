/*
 * Project I.G.I. (2000) - decompiled function 00440C20
 *
 * Name      : SCameraControl_Open
 * Module    : scameracontrol
 * Signature : uint32_t SCameraControl_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameracontrol.h"

uint32_t SCameraControl_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_2f8 [676];
  uint8_t local_54 [84];

  uVal1 = Terminal_GetType(0,0);
  uVal1 = TaskType_New(string_SCameraControl_0053c580,0x2f8,uVal1);
  globalData_0057c174 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,SCameraControl_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c174) & 0xFFFFULL))),1,SCameraControl_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c174) & 0xFFFFULL))),2,SCameraControl_Delete);
  uVal1 = Param_GetTableEvent(SCameraControl_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c174) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(SCameraControl_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c174,uVal1);
  uVal1 = Level_GetActivateEvent(SCameraControl_AddSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c174) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(SCameraControl_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c174) & 0xFFFFULL))),uVal1);
  uVal1 = Terminal_GetParams(1);
  globalData_0057c170 = ParamTable_Extend(uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c170,local_2f8,local_54,uVal1);
  return;
}
