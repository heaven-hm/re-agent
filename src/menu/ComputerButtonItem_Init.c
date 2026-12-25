/*
 * Project I.G.I. (2000) - decompiled function 0046B510
 *
 * Name      : ComputerButtonItem_Init
 * Module    : menu
 * Signature : void ComputerButtonItem_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerButtonItem_Init(void)
{
  rt_native_method_enter(0x0046B510u, "ComputerButtonItem_Init", 0u);
  uint32_t type;

  /* Retail builds the task type from MenuItem_GetType() with pool_count 0 and stores the
     16-bit type at 0x5BE2B4, registers slot 0 and slot 1 with Task_Nothing, slot 2 with
     ComputerButtonItem_Delete, the draw event through Screen_GetDrawEvent with
     ComputerButtonItem_Draw and the list event through MenuItemTask_GetListEvent with
     ComputerItem_AddToList. The decompiled body built the slot types from uninitialised
     host locals and passed bare callbacks; the body now passes the 16-bit type global and
     igi_guest_function callbacks. */
  type = MenuItem_GetType();
  type = TaskType_New(string_ComputerButtonItem_0053fd70,0x94,type,0,0);
  globalData_005be2b4 = (uint16_t)type;
  TaskType_SetHandler(type,0,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler2(globalData_005be2b4,1,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler2(globalData_005be2b4,2,(uint32_t)igi_guest_function("ComputerButtonItem_Delete"));
  TaskType_SetHandler2(globalData_005be2b4,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("ComputerButtonItem_Draw"));
  TaskType_SetHandler(globalData_005be2b4,MenuItemTask_GetListEvent(),(uint32_t)igi_guest_function("ComputerItem_AddToList"));
  return;
}
