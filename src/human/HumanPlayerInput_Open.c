/*
 * Project I.G.I. (2000) - decompiled function 0045DB70
 *
 * Name      : HumanPlayerInput_Open
 * Module    : human
 * Signature : uint32_t HumanPlayerInput_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayerInput_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_1e4 [128];
  uint8_t local_164;
  uint8_t local_163;
  uint8_t local_162 [274];
  uint8_t local_50 [80];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_HumanPlayerInput_0053f2f8,0x1e4,uVal1);
  globalData_005bdac4 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,HumanPlayerInput_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdac4) & 0xFFFFULL))),1,HumanPlayerInput_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdac4) & 0xFFFFULL))),2,HumanPlayerInput_DeleteHandler);
  uVal1 = Param_GetTableEvent(HumanPlayerInput_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdac4) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(HumanPlayerInput_ParamsChanged);
  QTask_RemoveEventCallback(globalData_005bdac4,uVal1);
  globalData_005bdac8 = ParamTable_New(4);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_005bdac8,local_1e4,&local_164,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_005bdac8,local_1e4,&local_163,uVal1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_005bdac8,local_1e4,local_162,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdac8,local_1e4,local_50,uVal1);
  return;
}
