/*
 * Project I.G.I. (2000) - decompiled function 00420CC0
 *
 * Name      : MenuText_Init
 * Module    : menu
 * Signature : uint32_t MenuText_Init(void)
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

uint32_t MenuText_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t local_170 [84];
  uint8_t local_11c [64];
  uint8_t local_dc [64];
  uint8_t local_9c [68];
  uint8_t local_58 [4];
  uint8_t local_54 [84];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_MenuText_0053b7e4,0x170,uVal1);
  globalData_0053b770 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,MenuText_LoadParameters);
  uVal1 = Screen_GetDrawEvent(MenuText_Setup);
  QTask_TriggerEvent(globalData_0053b770,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),2,MenuText_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),0,MenuText_Create);
  uVal1 = Param_GetTableEvent(MenuText_GetParams);
  QTask_RemoveEventCallback(globalData_0053b770,uVal1);
  uVal1 = Param_GetChangedEvent(MenuUI_Processglowspr);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetUpdateTextEvent(MenuText_UpdateText);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),uVal1);
  globalData_0057bbf4 = ParamTable_New(5);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbf4,local_170,local_11c,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbf4,local_170,local_dc,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbf4,local_170,local_58,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbf4,local_170,local_54,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbf4,local_170,local_9c,uVal1);
  Script_RegisterConstant(string_TEXT_BLACK_0053b7d8,0);
  Script_RegisterConstant(string_TEXT_WHITE_0053b7cc,1);
  Script_RegisterConstant(string_TEXT_GREEN_0053b7c0,2);
  Script_RegisterConstant(string_BTEXT_ORANGE_0053b7b3 + 1,3);
  return;
}
