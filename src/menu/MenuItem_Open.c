/*
 * Project I.G.I. (2000) - decompiled function 00505630
 *
 * Name      : MenuItem_Open
 * Module    : menu
 * Signature : void MenuItem_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuItem_Open(void)
{
  rt_native_method_enter(0x00505630u, "MenuItem_Open", 0u);
  uint32_t rootType;

  /* Retail allocates the find, select and commit events through TaskEvent_Alloc(0) into the
     bytes at 0x54E71E, 0x54E71D and 0x54E71C, builds the task type from Task_GetRootType()
     with pool_count 0 and stores the 16-bit type at 0x54E720, registers slot 1 with
     SubLevel_Run, the draw event through Screen_GetDrawEvent with MenuWindow_Draw, the find
     event through MenuItem_GetFindEvent with MenuItem_Identify, the select event through
     MenuItem_GetSelectEvent with MenuItem_Select, the pointer event through
     MenuItemTask_GetPointerEvent with MenuItem_ForwardPointer and the commit event through
     MenuItem_GetCommitEvent with MenuItem_Commit. The decompiled body built the slot types
     from uninitialised host locals and passed bare callbacks; the body now passes the
     16-bit type global and igi_guest_function callbacks. */
  globalData_0054e71e = (uint8_t)TaskEvent_Alloc(0);
  globalData_0054e71d = (uint8_t)TaskEvent_Alloc(0);
  globalData_0054e71c = (uint8_t)TaskEvent_Alloc(0);
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_MenuItem_0054e724,0x54,rootType,0,0);
  globalData_0054e720 = (uint16_t)rootType;
  TaskType_SetHandler2(globalData_0054e720,1,(uint32_t)igi_guest_function("SubLevel_Run"));
  TaskType_SetHandler2(globalData_0054e720,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("MenuWindow_Draw"));
  TaskType_SetHandler(globalData_0054e720,MenuItem_GetFindEvent(),(uint32_t)igi_guest_function("MenuItem_Identify"));
  TaskType_SetHandler(globalData_0054e720,MenuItem_GetSelectEvent(),(uint32_t)igi_guest_function("MenuItem_Select"));
  TaskType_SetHandler(globalData_0054e720,MenuItemTask_GetPointerEvent(),(uint32_t)igi_guest_function("MenuItem_ForwardPointer"));
  TaskType_SetHandler(globalData_0054e720,MenuItem_GetCommitEvent(),(uint32_t)igi_guest_function("MenuItem_Commit"));
  return;
}
