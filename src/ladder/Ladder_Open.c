/*
 * Project I.G.I. (2000) - decompiled function 004403E0
 *
 * Name      : Ladder_Open
 * Module    : ladder
 * Signature : uint32_t Ladder_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

uint32_t Ladder_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  uVal1 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_Ladder_0053c538,0x140,uVal1);
  _globalData_0057c15c = ((uint32_t)(((uint64_t)(globalData_0057c15c_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Ladder_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c15c) & 0xFFFFULL))),2,Ladder_Delete);
  uVal1 = Param_GetChangedEvent(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c15c) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent2(Ladder_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c15c) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent3(Ladder_GetUseKind);
  QTask_RemoveEventCallback(_globalData_0057c15c & 0xffff,uVal1);
  uVal1 = Game_GetEvent4(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c15c) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent6(Ladder_DrawIcon);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c15c) & 0xFFFFULL))),uVal1);
  Script_RegisterConstant(string_TASKTYPE_LADDER_0053c528,_globalData_0057c15c & 0xffff);
  return;
}
