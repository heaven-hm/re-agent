/*
 * Project I.G.I. (2000) - decompiled function 004E92C0
 *
 * Name      : FadeOut_Init
 * Module    : fadeout
 * Signature : void FadeOut_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fadeout.h"

void FadeOut_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00a5ec70 = TaskType_Register(string_FadeOutStart_0054da40,0x7c,unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00a5ec78 = TaskType_Register(string_FadeOutEnd_0054da34,0x7c,unsignedValue1);
  QTask_TriggerEvent(globalData_00a5ec70,2,GlowTask_Reset);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(GlowTask_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5ec70) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(FadeOutEnd_Draw);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5ec78) & 0xFFFFULL))),unsignedValue1);
  globalData_00a5ec74 = 0;
  return;
}
