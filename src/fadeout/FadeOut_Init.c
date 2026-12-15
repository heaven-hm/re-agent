/*
 * Project I.G.I. (2000) - decompiled function 004E92C0
 *
 * Name      : FadeOut_Init
 * Module    : fadeout
 * Signature : uint32_t FadeOut_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fadeout.h"

uint32_t FadeOut_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  rootType = Task_GetRootType(0,0);
  globalData_00a5ec70 = TaskType_New(string_FadeOutStart_0054da40,0x7c,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_00a5ec78 = TaskType_New(string_FadeOutEnd_0054da34,0x7c,rootType);
  TaskType_SetHandler2(globalData_00a5ec70,2,FadeOutStart_Delete);
  rootType = Screen_GetDrawEvent(FadeOutStart_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a5ec70) & 0xFFFFULL))),rootType);
  rootType = Screen_GetDrawEvent(FadeOutEnd_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a5ec78) & 0xFFFFULL))),rootType);
  globalData_00a5ec74 = 0;
  return 0;
}
