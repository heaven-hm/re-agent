/*
 * Project I.G.I. (2000) - decompiled function 0052CA70
 *
 * Name      : PushButton_Init
 * Module    : misc
 * Signature : void PushButton_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void PushButton_Init(void)
{
  rt_native_method_enter(0x0052CA70u, "PushButton_Init", 0u);
  uint32_t type;

  /* Retail takes the parent from MenuItem_GetType(), creates the task type with pool
     count 0 (the leftover stack zero) and stores it at 0x54F718, registers the draw
     event through Screen_GetDrawEvent with PushButton_Draw, and registers the list
     event through MenuItemTask_GetListEvent with PushButton_AddToList. The decompiled
     body dropped both callback arguments and built the list-event type from an
     uninitialised host local; the body now passes each callback explicitly. */
  type = MenuItem_GetType();
  globalData_0054f718 = (uint16_t)TaskType_New(string_PushButton_0054dee8,0x7c,type,0, 0);
  TaskType_SetHandler2(globalData_0054f718,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("PushButton_Draw"));
  TaskType_SetHandler(globalData_0054f718,MenuItemTask_GetListEvent(),(uint32_t)igi_guest_function("PushButton_AddToList"));
  return;

}
