/*
 * Project I.G.I. (2000) - decompiled function 00504E10
 *
 * Name      : MenuItemTask_Open
 * Module    : menu
 * Signature : uint32_t MenuItemTask_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuItemTask_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;

  rootType = Task_GetRootType(0,0);
  globalData_0054e708 = TaskType_New(string_MenuItemTask_0054e70c,0x44,rootType);
  globalData_0054e70b = TaskEvent_Alloc(0);
  globalData_0054e70a = TaskEvent_Alloc(0);
  TaskType_SetHandler2(globalData_0054e708,1,MenuItemTask_Run);
  rootType = Screen_GetDrawEvent(MenuWindow_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e708) & 0xFFFFULL))),rootType);
  rootType = Sync_GetEvent1(MenuItemTask_ForwardSyncEvent1);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e708) & 0xFFFFULL))),rootType);
  rootType = Sync_GetEvent0(MenuItemTask_ForwardSyncEvent0);
  TaskType_SetHandler(globalData_0054e708,rootType);
  rootType = MenuItemTask_GetListEvent(MenuItemTask_ForwardList);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e708) & 0xFFFFULL))),rootType);
  rootType = MenuItemTask_GetPointerEvent(MenuItemTask_SetPointer);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e708) & 0xFFFFULL))),rootType);
  return 0;
}
