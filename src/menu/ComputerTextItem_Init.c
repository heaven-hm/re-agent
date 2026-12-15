/*
 * Project I.G.I. (2000) - decompiled function 0046B7F0
 *
 * Name      : ComputerTextItem_Init
 * Module    : menu
 * Signature : uint32_t ComputerTextItem_Init(void)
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

uint32_t ComputerTextItem_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  type = MenuItem_GetType(0,0);
  type = TaskType_New(string_ComputerTextItem_0053fd84,0x90,type);
  globalData_005be2bc = (uint16_t)type;
  TaskType_SetHandler(type,0,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be2bc) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be2bc) & 0xFFFFULL))),2,ComputerTextItem_Delete);
  type = Screen_GetDrawEvent(ComputerTextItem_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be2bc) & 0xFFFFULL))),type);
  type = MenuItemTask_GetListEvent(ComputerItem_AddToList);
  TaskType_SetHandler(globalData_005be2bc,type);
  return 0;
}
