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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuButton_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_98 [84];
  uint8_t local_44 [68];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_MenuButton_0053b7f4,0x98,uVal1);
  globalData_0053b7f0 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,MenuButton_Run);
  uVal1 = Screen_GetDrawEvent(MenuButton_LoadParameters);
  QTask_TriggerEvent(globalData_0053b7f0,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b7f0) & 0xFFFFULL))),2,Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b7f0) & 0xFFFFULL))),0,MenuButton_Create);
  uVal1 = Param_GetTableEvent(MenuButton_GetParams);
  QTask_RemoveEventCallback(globalData_0053b7f0,uVal1);
  uVal1 = Param_GetChangedEvent(MenuButton_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b7f0) & 0xFFFFULL))),uVal1);
  globalData_0057bbfc = ParamTable_New(1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbfc,local_98,local_44,uVal1);
  return;
}
