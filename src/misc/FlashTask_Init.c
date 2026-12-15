/*
 * Project I.G.I. (2000) - decompiled function 00530A80
 *
 * Name      : FlashTask_Init
 * Module    : misc
 * Signature : void FlashTask_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FlashTask_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(2,0);
  unsignedValue1 = TaskType_Register(string_FlashTask_0054f7a4,0x88,unsignedValue1);
  globalData_0054f7a0 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,2,RenderLight_InvokeAction);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f7a0) & 0xFFFFULL))),1,FlashTask_LoadParameters);
  globalData_00a845ec = 1;
  return;
}
