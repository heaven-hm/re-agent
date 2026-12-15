/*
 * Project I.G.I. (2000) - decompiled function 00420300
 *
 * Name      : MenuTextConditional_Init
 * Module    : menu
 * Signature : uint32_t MenuTextConditional_Init(void)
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

uint32_t MenuTextConditional_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t localVar_218 [84];
  uint8_t localVar_1c4 [64];
  uint8_t localVar_184 [64];
  uint8_t localVar_144 [68];
  uint8_t localVar_100 [4];
  uint8_t localVar_fc [80];
  uint8_t localVar_ac [80];
  uint8_t localVar_5c [92];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_BMenuTextConditional_0053b743 + 1,0x218,type);
  globalData_0053b700 = (uint16_t)type;
  TaskType_SetHandler2(type,1,MenuTextConditional_LoadParameters);
  type = Screen_GetDrawEvent(MenuTextConditional_Draw);
  TaskType_SetHandler2(globalData_0053b700,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),2,MenuTextConditional_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),0,MenuTextConditional_Create);
  type = Param_GetTableEvent(MenuTextConditional_GetParams);
  TaskType_SetHandler(globalData_0053b700,type);
  type = Param_GetChangedEvent(MenuTextConditional_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),type);
  type = MenuWindow_GetUpdateTextEvent(MenuText_UpdateText);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),type);
  type = MenuWindow_GetPlaceEvent(MenuTextConditional_Action);
  TaskType_SetHandler(globalData_0053b700,type);
  globalData_0057bbec = ParamTable_New(7);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbec,localVar_218,localVar_1c4,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbec,localVar_218,localVar_184,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbec,localVar_218,localVar_100,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbec,localVar_218,localVar_ac,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbec,localVar_218,localVar_5c,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbec,localVar_218,localVar_fc,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbec,localVar_218,localVar_144,type);
  return 0;
}
