/*
 * Project I.G.I. (2000) - decompiled function 00421430
 *
 * Name      : MenuButton_Init
 * Module    : menu
 * Signature : uint32_t MenuButton_Init(void)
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

uint32_t MenuButton_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_98 [84];
  uint8_t localVar_44 [68];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_MenuButton_0053b7f4,0x98,type);
  globalData_0053b7f0 = (uint16_t)type;
  TaskType_SetHandler2(type,1,MenuButton_Run);
  type = Screen_GetDrawEvent(MenuButton_LoadParameters);
  TaskType_SetHandler2(globalData_0053b7f0,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b7f0) & 0xFFFFULL))),2,Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b7f0) & 0xFFFFULL))),0,MenuButton_Create);
  type = Param_GetTableEvent(MenuButton_GetParams);
  TaskType_SetHandler(globalData_0053b7f0,type);
  type = Param_GetChangedEvent(MenuButton_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b7f0) & 0xFFFFULL))),type);
  globalData_0057bbfc = ParamTable_New(1);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbfc,localVar_98,localVar_44,type);
  return 0;
}
