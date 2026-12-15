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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ToggleBox_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_14c [172];
  uint8_t local_a0 [80];
  uint8_t local_50 [80];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_ToggleBox_0053b678,0x14c,uVal1);
  globalData_0053b674 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,ToggleBox_LoadParameters);
  uVal1 = Screen_GetDrawEvent(ToggleBox_Draw);
  QTask_TriggerEvent(globalData_0053b674,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),2,ToggleBox_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),0,ToggleBox_Create);
  uVal1 = Param_GetTableEvent(ToggleBox_GetParams);
  QTask_RemoveEventCallback(globalData_0053b674,uVal1);
  uVal1 = Param_GetChangedEvent(ToggleBox_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetLoadEvent(ToggleBox_Layout);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetSaveEvent(ToggleBox_Update);
  QTask_TriggerEvent(globalData_0053b674,uVal1);
  uVal1 = Level_GetActivateEvent(ToggleBox_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(ToggleBox_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b674) & 0xFFFFULL))),uVal1);
  globalData_0057bbd0 = ParamTable_New(2);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbd0,local_14c,local_a0,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbd0,local_14c,local_50,uVal1);
  return;
}
