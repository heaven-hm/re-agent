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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t PushButton_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;

  type = MenuItem_GetType(0,0);
  globalData_0054f718 = TaskType_New(string_PushButton_0054dee8,0x7c,type);
  type = Screen_GetDrawEvent(PushButton_Draw);
  TaskType_SetHandler2(globalData_0054f718,type);
  type = MenuItemTask_GetListEvent(PushButton_AddToList);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f718) & 0xFFFFULL))),type);
  return 0;
}
