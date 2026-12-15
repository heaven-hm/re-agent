/*
 * Project I.G.I. (2000) - decompiled function 00421430
 *
 * Name      : MenuButton_Init
 * Module    : menu
 * Signature : void MenuButton_Init(void)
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

void MenuButton_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_98 [84];
  uint8_t localValue_44 [68];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_MenuButton_0053b7f4,0x98,unsignedValue1);
  globalData_0053b7f0 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,MenuUI_Invoke14);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(MenuButton_LoadParameters);
  QTask_TriggerEvent(globalData_0053b7f0,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b7f0) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b7f0) & 0xFFFFULL))),0,MenuButton_Create);
  unsignedValue1 = Param_GetTableEvent(MenuButton_GetParams);
  QTask_RemoveEventCallback(globalData_0053b7f0,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(MenuButton_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b7f0) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bbfc = ParamTable_New(1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbfc,localValue_98,localValue_44,unsignedValue1);
  return;
}
