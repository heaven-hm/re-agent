/*
 * Project I.G.I. (2000) - decompiled function 0041DC50
 *
 * Name      : ToggleBox_Init
 * Module    : menu
 * Signature : void ToggleBox_Init(void)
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

void ToggleBox_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_14c [172];
  uint8_t localValue_a0 [80];
  uint8_t localValue_50 [80];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_ToggleBox_0053b678,0x14c,unsignedValue1);
  globalData_0053b674 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,ToggleBox_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(ToggleBox_Setup);
  QTask_TriggerEvent(globalData_0053b674,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),2,ToggleBox_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),0,ToggleBox_Create);
  unsignedValue1 = Param_GetTableEvent(ToggleBox_GetParams);
  QTask_RemoveEventCallback(globalData_0053b674,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(MenuUI_Processfont4fnt);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetLoadEvent(ToggleBox_Layout);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetSaveEvent(ToggleBox_Update);
  QTask_TriggerEvent(globalData_0053b674,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(ToggleBox_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(ToggleBox_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bbd0 = ParamTable_New(2);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbd0,localValue_14c,localValue_a0,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbd0,localValue_14c,localValue_50,unsignedValue1);
  return;
}
