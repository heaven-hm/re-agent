/*
 * Project I.G.I. (2000) - decompiled function 0051A1D0
 *
 * Name      : SplinePath_Open
 * Module    : anim
 * Signature : uint32_t SplinePath_Open(void)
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

uint32_t SplinePath_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  uVal1 = TaskType_New(string_SplinePathDynCubeObj_0054eda4,0x200,globalData_0054875c,0,0);
  globalData_0054ed4e = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,SplinePath_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054ed4e) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Param_GetTableEvent(SplinePath_GetParamTable);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054ed4e) & 0xFFFFULL))),uVal1);
  return;
}
