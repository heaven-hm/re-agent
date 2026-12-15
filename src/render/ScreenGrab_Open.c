/*
 * Project I.G.I. (2000) - decompiled function 004EE410
 *
 * Name      : ScreenGrab_Open
 * Module    : render
 * Signature : uint32_t ScreenGrab_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t ScreenGrab_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t local_28 [32];
  uint8_t local_8 [4];
  uint8_t local_4 [4];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_ScreenGrab_0054dcc0,0x28,uVal1);
  globalData_0054dcb8 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,ScreenGrab_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054dcb8) & 0xFFFFULL))),1,ScreenGrab_Run);
  uVal1 = Screen_GetDrawEvent(ScreenGrab_Draw);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054dcb8) & 0xFFFFULL))),uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054dcb8) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Param_GetChangedEvent(ScreenGrab_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0054dcb8,uVal1);
  uVal1 = Param_GetTableEvent(ScreenGrab_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054dcb8) & 0xFFFFULL))),uVal1);
  globalData_00a70c60 = ParamTable_New(2);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a70c60,local_28,local_8,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a70c60,local_28,local_4,uVal1);
  globalData_00a70c64 = 0;
  globalData_00a70c5b = 0;
  globalData_00a70c5a = 0;
  return;
}
