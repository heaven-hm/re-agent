/*
 * Project I.G.I. (2000) - decompiled function 0041DC50
 *
 * Name      : ToggleBox_Init
 * Module    : menu
 * Signature : uint32_t ToggleBox_Init(void)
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

uint32_t ToggleBox_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_14c [172];
  uint8_t localVar_a0 [80];
  uint8_t localVar_50 [80];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_ToggleBox_0053b678,0x14c,type);
  globalData_0053b674 = (uint16_t)type;
  TaskType_SetHandler2(type,1,ToggleBox_LoadParameters);
  type = Screen_GetDrawEvent(ToggleBox_Draw);
  TaskType_SetHandler2(globalData_0053b674,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),2,ToggleBox_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),0,ToggleBox_Create);
  type = Param_GetTableEvent(ToggleBox_GetParams);
  TaskType_SetHandler(globalData_0053b674,type);
  type = Param_GetChangedEvent(ToggleBox_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),type);
  type = MenuWindow_GetLoadEvent(ToggleBox_Layout);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),type);
  type = MenuWindow_GetSaveEvent(ToggleBox_Save);
  TaskType_SetHandler2(globalData_0053b674,type);
  type = Level_GetActivateEvent(ToggleBox_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(ToggleBox_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),type);
  globalData_0057bbd0 = ParamTable_New(2);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbd0,localVar_14c,localVar_a0,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbd0,localVar_14c,localVar_50,type);
  return 0;
}
