/*
 * Project I.G.I. (2000) - decompiled function 00440710
 *
 * Name      : AlarmControl_Open
 * Module    : world
 * Signature : void AlarmControl_Open(void)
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

void AlarmControl_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_350 [684];
  uint8_t localVar_a4 [80];
  uint8_t localVar_54 [84];

  type = Terminal_GetType(0,0);
  type = TaskType_New(string_AlarmControl_0053c540,0x350,type);
  globalData_0057c164 = (uint16_t)type;
  TaskType_SetHandler(type,0,AlarmControl_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),1,AlarmControl_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),2,AlarmControl_Delete);
  type = Param_GetTableEvent(AlarmControl_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(AlarmControl_ParamsChanged);
  TaskType_SetHandler(globalData_0057c164,type);
  type = Level_GetActivateEvent(AlarmControl_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(AlarmControl_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),type);
  type = Terminal_GetParams();
  globalData_0057c168 = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c168,localVar_350,localVar_a4,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c168,localVar_350,localVar_54,type);
  return;

}
