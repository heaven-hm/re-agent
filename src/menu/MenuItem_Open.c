/*
 * Project I.G.I. (2000) - decompiled function 00505630
 *
 * Name      : MenuItem_Open
 * Module    : menu
 * Signature : uint32_t MenuItem_Open(void)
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

uint32_t MenuItem_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  globalData_0054e71e = TaskEvent_Alloc(0);
  globalData_0054e71d = TaskEvent_Alloc(0);
  globalData_0054e71c = TaskEvent_Alloc(0);
  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_MenuItem_0054e724,0x54,rootType);
  globalData_0054e720 = (uint16_t)rootType;
  TaskType_SetHandler2(rootType,1,SubLevel_Run);
  rootType = Screen_GetDrawEvent(MenuWindow_Draw);
  TaskType_SetHandler2(globalData_0054e720,rootType);
  rootType = MenuItem_GetFindEvent(MenuItem_Identify);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e720) & 0xFFFFULL))),rootType);
  rootType = MenuItem_GetSelectEvent(MenuItem_Select);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e720) & 0xFFFFULL))),rootType);
  rootType = MenuItemTask_GetPointerEvent(MenuItem_ForwardPointer);
  TaskType_SetHandler(globalData_0054e720,rootType);
  rootType = MenuItem_GetCommitEvent(MenuItem_Commit);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e720) & 0xFFFFULL))),rootType);
  return 0;
}
