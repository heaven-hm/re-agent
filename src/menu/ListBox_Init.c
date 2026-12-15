/*
 * Project I.G.I. (2000) - decompiled function 0041E690
 *
 * Name      : ListBox_Init
 * Module    : menu
 * Signature : uint32_t ListBox_Init(void)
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

uint32_t ListBox_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_d38 [84];
  uint8_t localVar_ce4 [64];
  uint8_t localVar_ca4 [2904];
  uint8_t localVar_14c [12];
  uint8_t localVar_140 [80];
  uint8_t localVar_f0 [80];
  uint8_t localVar_a0 [80];
  uint8_t localVar_50 [80];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_ListBox_0053b698,0xd38,type);
  globalData_0053b694 = (uint16_t)type;
  TaskType_SetHandler2(type,1,ListBox_LoadParameters);
  type = Screen_GetDrawEvent(ListBox_Draw);
  TaskType_SetHandler2(globalData_0053b694,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),2,ListBox_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),0,ListBox_Create);
  type = Param_GetTableEvent(ListBox_GetParams);
  TaskType_SetHandler(globalData_0053b694,type);
  type = Param_GetChangedEvent(ListBox_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),type);
  type = MenuWindow_GetLoadEvent(ListBox_Layout);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),type);
  type = MenuWindow_GetSaveEvent(ListBox_Action);
  TaskType_SetHandler2(globalData_0053b694,type);
  type = Level_GetActivateEvent(ListBox_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(ListBox_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),type);
  globalData_0057bbdc = ParamTable_New(7);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbdc,localVar_d38,localVar_ce4,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbdc,localVar_d38,localVar_ca4,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbdc,localVar_d38,localVar_14c,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbdc,localVar_d38,localVar_140,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbdc,localVar_d38,localVar_f0,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbdc,localVar_d38,localVar_a0,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbdc,localVar_d38,localVar_50,type);
  return 0;
}
