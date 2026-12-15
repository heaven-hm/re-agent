/*
 * Project I.G.I. (2000) - decompiled function 0052CA70
 *
 * Name      : PushButton_Init
 * Module    : misc
 * Signature : uint32_t PushButton_Init(void)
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

uint32_t PushButton_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;

  uVal1 = MenuItem_GetType(0,0);
  globalData_0054f718 = TaskType_New(string_PushButton_0054dee8,0x7c,uVal1);
  uVal1 = Screen_GetDrawEvent(PushButton_Draw);
  QTask_TriggerEvent(globalData_0054f718,uVal1);
  uVal1 = MenuItemTask_GetListEvent(PushButton_AddToList);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f718) & 0xFFFFULL))),uVal1);
  return;
}
