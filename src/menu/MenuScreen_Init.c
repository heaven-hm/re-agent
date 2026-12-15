/*
 * Project I.G.I. (2000) - decompiled function 00421750
 *
 * Name      : MenuScreen_Init
 * Module    : menu
 * Signature : uint32_t MenuScreen_Init(void)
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

uint32_t MenuScreen_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_1a4 [84];
  uint8_t localVar_150 [72];
  uint8_t localVar_108 [4];
  uint8_t localVar_104 [4];
  uint8_t localVar_100 [4];
  uint8_t localVar_fc [4];
  uint8_t localVar_f8 [80];
  uint8_t localVar_a8 [80];
  uint8_t localVar_58 [88];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_MenuScreen_0053b804,0x1a4,type);
  globalData_0053b800 = (uint16_t)type;
  TaskType_SetHandler2(type,1,MenuScreen_Run);
  type = Screen_GetDrawEvent(MenuScreen_DrawHandler);
  TaskType_SetHandler2(globalData_0053b800,type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),0,MenuScreen_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),2,MenuScreen_Delete);
  type = Param_GetTableEvent(MenuScreen_GetParams);
  TaskType_SetHandler(globalData_0053b800,type);
  type = Param_GetChangedEvent(MenuScreen_UpdateInternalDataHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(MenuScreen_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(MenuScreen_Deactivate);
  TaskType_SetHandler2(globalData_0053b800,type);
  type = MenuWindow_GetLoadEvent(MenuScreen_Open);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),type);
  type = MenuWindow_GetSaveEvent(MenuScreen_Apply);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),type);
  globalData_0057bc04 = ParamTable_New(8);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bc04,localVar_1a4,localVar_150,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc04,localVar_1a4,localVar_108,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc04,localVar_1a4,localVar_100,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc04,localVar_1a4,localVar_104,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc04,localVar_1a4,localVar_fc,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bc04,localVar_1a4,localVar_f8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bc04,localVar_1a4,localVar_a8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bc04,localVar_1a4,localVar_58,type);
  return 0;
}
