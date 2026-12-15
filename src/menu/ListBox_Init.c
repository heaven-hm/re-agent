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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ListBox_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_d38 [84];
  uint8_t local_ce4 [64];
  uint8_t local_ca4 [2904];
  uint8_t local_14c [12];
  uint8_t local_140 [80];
  uint8_t local_f0 [80];
  uint8_t local_a0 [80];
  uint8_t local_50 [80];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_ListBox_0053b698,0xd38,uVal1);
  globalData_0053b694 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,ListBox_LoadParameters);
  uVal1 = Screen_GetDrawEvent(ListBox_Draw);
  QTask_TriggerEvent(globalData_0053b694,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),2,ListBox_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),0,ListBox_Create);
  uVal1 = Param_GetTableEvent(ListBox_GetParams);
  QTask_RemoveEventCallback(globalData_0053b694,uVal1);
  uVal1 = Param_GetChangedEvent(ListBox_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetLoadEvent(ListBox_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetSaveEvent(ListBox_Action);
  QTask_TriggerEvent(globalData_0053b694,uVal1);
  uVal1 = Level_GetActivateEvent(ListBox_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(ListBox_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),uVal1);
  globalData_0057bbdc = ParamTable_New(7);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbdc,local_d38,local_ce4,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbdc,local_d38,local_ca4,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbdc,local_d38,local_14c,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbdc,local_d38,local_140,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbdc,local_d38,local_f0,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbdc,local_d38,local_a0,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbdc,local_d38,local_50,uVal1);
  return;
}
