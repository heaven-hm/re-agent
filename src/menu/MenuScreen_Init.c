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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuScreen_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_1a4 [84];
  uint8_t local_150 [72];
  uint8_t local_108 [4];
  uint8_t local_104 [4];
  uint8_t local_100 [4];
  uint8_t local_fc [4];
  uint8_t local_f8 [80];
  uint8_t local_a8 [80];
  uint8_t local_58 [88];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_MenuScreen_0053b804,0x1a4,uVal1);
  globalData_0053b800 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,MenuScreen_LoadParameters);
  uVal1 = Screen_GetDrawEvent(MenuScreen_DrawHandler);
  QTask_TriggerEvent(globalData_0053b800,uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),0,MenuScreen_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),2,MenuScreen_Delete);
  uVal1 = Param_GetTableEvent(MenuScreen_GetParams);
  QTask_RemoveEventCallback(globalData_0053b800,uVal1);
  uVal1 = Param_GetChangedEvent(MenuScreen_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(MenuScreen_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(MenuScreen_Deactivate);
  QTask_TriggerEvent(globalData_0053b800,uVal1);
  uVal1 = MenuWindow_GetLoadEvent(MenuScreen_Open);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetSaveEvent(MenuScreen_Apply);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),uVal1);
  globalData_0057bc04 = ParamTable_New(8);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bc04,local_1a4,local_150,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc04,local_1a4,local_108,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc04,local_1a4,local_100,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc04,local_1a4,local_104,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc04,local_1a4,local_fc,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bc04,local_1a4,local_f8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bc04,local_1a4,local_a8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bc04,local_1a4,local_58,uVal1);
  return;
}
