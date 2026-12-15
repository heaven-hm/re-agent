/*
 * Project I.G.I. (2000) - decompiled function 0051B400
 *
 * Name      : AnimSound_Open
 * Module    : anim
 * Signature : uint32_t AnimSound_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimSound_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_AnimSound_0054ede8,4,uVal1);
  _globalData_00a83764 = ((uint32_t)(((uint64_t)(globalData_00a83764_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Debug_Log);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83764) & 0xFFFFULL))),2,Debug_Log);
  uVal1 = AnimTrigger_GetParseEvent(AnimSound_Parse);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83764) & 0xFFFFULL))),uVal1);
  uVal1 = AnimTrigger_GetSizeEvent(AnimSound_GetSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83764) & 0xFFFFULL))),uVal1);
  uVal1 = AnimTrigger_GetFireEvent(AnimSound_Fire);
  QTask_RemoveEventCallback(_globalData_00a83764 & 0xffff,uVal1);
  Script_RegisterConstant(string_TASKTYPE_ANIMSOUND_0054edd4,_globalData_00a83764 & 0xffff);
  return;
}
