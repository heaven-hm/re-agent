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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuText_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t localVar_170 [84];
  uint8_t localVar_11c [64];
  uint8_t localVar_dc [64];
  uint8_t localVar_9c [68];
  uint8_t localVar_58 [4];
  uint8_t localVar_54 [84];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_MenuText_0053b7e4,0x170,type);
  globalData_0053b770 = (uint16_t)type;
  TaskType_SetHandler2(type,1,MenuText_LoadParameters);
  type = Screen_GetDrawEvent(MenuText_Draw);
  TaskType_SetHandler2(globalData_0053b770,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),2,MenuText_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),0,MenuText_Create);
  type = Param_GetTableEvent(MenuText_GetParams);
  TaskType_SetHandler(globalData_0053b770,type);
  type = Param_GetChangedEvent(MenuUI_Processglowspr);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),type);
  type = MenuWindow_GetUpdateTextEvent();
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b770) & 0xFFFFULL))),type);
  globalData_0057bbf4 = ParamTable_New((int)(5));
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbf4,localVar_170,localVar_11c,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbf4,localVar_170,localVar_dc,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbf4,localVar_170,localVar_58,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbf4,localVar_170,localVar_54,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbf4,localVar_170,localVar_9c,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TEXT_BLACK_0053b7d8), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_TEXT_WHITE_0053b7cc), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_TEXT_GREEN_0053b7c0), (int)(2));
  Script_RegisterConstant((const char *)(uintptr_t)(string_BTEXT_ORANGE_0053b7b3 + 1), (int)(3));
  return;

}
