/*
 * Project I.G.I. (2000) - decompiled function 00440710
 *
 * Name      : AlarmControl_Open
 * Module    : world
 * Signature : uint32_t AlarmControl_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmControl_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_350 [684];
  uint8_t local_a4 [80];
  uint8_t local_54 [84];

  uVal1 = Terminal_GetType(0,0);
  uVal1 = TaskType_New(string_AlarmControl_0053c540,0x350,uVal1);
  globalData_0057c164 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,AlarmControl_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),1,AlarmControl_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),2,AlarmControl_Delete);
  uVal1 = Param_GetTableEvent(AlarmControl_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(AlarmControl_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c164,uVal1);
  uVal1 = Level_GetActivateEvent(AlarmControl_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(AlarmControl_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),uVal1);
  uVal1 = Terminal_GetParams(2);
  globalData_0057c168 = ParamTable_Extend(uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c168,local_350,local_a4,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c168,local_350,local_54,uVal1);
  return;
}
