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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuTextConditional_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t local_218 [84];
  uint8_t local_1c4 [64];
  uint8_t local_184 [64];
  uint8_t local_144 [68];
  uint8_t local_100 [4];
  uint8_t local_fc [80];
  uint8_t local_ac [80];
  uint8_t local_5c [92];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_BMenuTextConditional_0053b743 + 1,0x218,uVal1);
  globalData_0053b700 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,MenuTextConditional_LoadParameters);
  uVal1 = Screen_GetDrawEvent(MenuTextConditional_Setup);
  QTask_TriggerEvent(globalData_0053b700,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),2,MenuTextConditional_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),0,MenuTextConditional_Create);
  uVal1 = Param_GetTableEvent(MenuTextConditional_GetParams);
  QTask_RemoveEventCallback(globalData_0053b700,uVal1);
  uVal1 = Param_GetChangedEvent(MenuTextConditional_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetUpdateTextEvent(MenuText_UpdateText);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b700) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetPlaceEvent(MenuTextConditional_Action);
  QTask_RemoveEventCallback(globalData_0053b700,uVal1);
  globalData_0057bbec = ParamTable_New(7);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbec,local_218,local_1c4,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbec,local_218,local_184,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbec,local_218,local_100,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbec,local_218,local_ac,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbec,local_218,local_5c,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbec,local_218,local_fc,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbec,local_218,local_144,uVal1);
  return;
}
