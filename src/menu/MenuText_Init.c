/*
 * Project I.G.I. (2000) - decompiled function 00420CC0
 *
 * Name      : MenuText_Init
 * Module    : menu
 * Signature : void MenuText_Init(void)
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

void MenuText_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_170 [84];
  uint8_t localValue_11c [64];
  uint8_t localValue_dc [64];
  uint8_t localValue_9c [68];
  uint8_t localValue_58 [4];
  uint8_t localValue_54 [84];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_New(string_MenuText_0053b7e4,0x170,unsignedValue1);
  globalData_0053b770 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,MenuText_LoadParameters);
  unsignedValue1 = Screen_GetDrawEvent(MenuText_Setup);
  QTask_TriggerEvent(globalData_0053b770,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),2,MenuText_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),0,MenuText_Create);
  unsignedValue1 = Param_GetTableEvent(MenuText_GetParams);
  QTask_RemoveEventCallback(globalData_0053b770,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(MenuUI_Processglowspr);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetUpdateTextEvent(MenuText_UpdateText);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bbf4 = ParamTable_New(5);
  unsignedValue1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbf4,localValue_170,localValue_11c,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbf4,localValue_170,localValue_dc,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbf4,localValue_170,localValue_58,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbf4,localValue_170,localValue_54,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbf4,localValue_170,localValue_9c,unsignedValue1);
  Script_RegisterConstant(string_TEXT_BLACK_0053b7d8,0);
  Script_RegisterConstant(string_TEXT_WHITE_0053b7cc,1);
  Script_RegisterConstant(string_TEXT_GREEN_0053b7c0,2);
  Script_RegisterConstant(string_BTEXT_ORANGE_0053b7b3 + 1,3);
  return;
}
