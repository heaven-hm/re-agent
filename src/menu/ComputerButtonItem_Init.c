/*
 * Project I.G.I. (2000) - decompiled function 0046B510
 *
 * Name      : ComputerButtonItem_Init
 * Module    : menu
 * Signature : uint32_t ComputerButtonItem_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerButtonItem_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  type = MenuItem_GetType(0,0);
  type = TaskType_New(string_ComputerButtonItem_0053fd70,0x94,type);
  globalData_005be2b4 = (uint16_t)type;
  TaskType_SetHandler(type,0,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be2b4) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be2b4) & 0xFFFFULL))),2,ComputerButtonItem_Delete);
  type = Screen_GetDrawEvent(ComputerButtonItem_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be2b4) & 0xFFFFULL))),type);
  type = MenuItemTask_GetListEvent(ComputerItem_AddToList);
  TaskType_SetHandler(globalData_005be2b4,type);
  return 0;
}
