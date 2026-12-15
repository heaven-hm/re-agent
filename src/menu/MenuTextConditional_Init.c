/*
 * Project I.G.I. (2000) - decompiled function 00420300
 *
 * Name      : MenuTextConditional_Init
 * Module    : menu
 * Signature : void MenuTextConditional_Init(void)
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

void MenuTextConditional_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_218 [84];
  uint8_t localValue_1c4 [64];
  uint8_t localValue_184 [64];
  uint8_t localValue_144 [68];
  uint8_t localValue_100 [4];
  uint8_t localValue_fc [80];
  uint8_t localValue_ac [80];
  uint8_t localValue_5c [92];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_BMenuTextConditional_0053b743 + 1,0x218,unsignedValue1);
  globalData_0053b700 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,MenuTextConditional_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(MenuTextConditional_Setup);
  QTask_TriggerEvent(globalData_0053b700,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),2,MenuTextConditional_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),0,MenuTextConditional_Create);
  unsignedValue1 = Param_GetTableEvent(MenuTextConditional_GetParams);
  QTask_RemoveEventCallback(globalData_0053b700,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(MenuTextConditional_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetUpdateTextEvent(MenuText_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetPlaceEvent(MenuTextConditional_Action);
  QTask_RemoveEventCallback(globalData_0053b700,unsignedValue1);
  globalData_0057bbec = ParamTable_New(7);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbec,localValue_218,localValue_1c4,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbec,localValue_218,localValue_184,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbec,localValue_218,localValue_100,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbec,localValue_218,localValue_ac,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbec,localValue_218,localValue_5c,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbec,localValue_218,localValue_fc,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbec,localValue_218,localValue_144,unsignedValue1);
  return;
}
