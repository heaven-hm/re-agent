/*
 * Project I.G.I. (2000) - decompiled function 004223D0
 *
 * Name      : MenuFrame_Init
 * Module    : menu
 * Signature : uint32_t MenuFrame_Init(void)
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

uint32_t MenuFrame_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_b4 [32];
  uint8_t local_94 [4];
  uint8_t local_90 [4];
  uint8_t local_8c [4];
  uint8_t local_88 [4];
  uint8_t local_84 [4];
  uint8_t local_80 [4];
  uint8_t local_7c [20];
  uint8_t local_68 [8];
  uint8_t local_60 [96];

  _globalData_0057bc18 = 0;
  _globalData_0057bc1c = 0x280;
  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_MenuFrame_0053b83c,0xb4,uVal1);
  globalData_0053b838 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,MenuFrame_Run);
  uVal1 = Screen_GetDrawEvent(MenuFrame_Draw);
  QTask_TriggerEvent(globalData_0053b838,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b838) & 0xFFFFULL))),2,Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b838) & 0xFFFFULL))),0,MenuFrame_Update);
  uVal1 = Param_GetTableEvent(MenuFrame_GetParams);
  QTask_RemoveEventCallback(globalData_0053b838,uVal1);
  uVal1 = Param_GetChangedEvent(MenuFrame_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b838) & 0xFFFFULL))),uVal1);
  globalData_0057bc10 = ParamTable_New(9);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bc10,local_b4,local_60,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bc18);
  ParamTable_Add(globalData_0057bc10,local_b4,local_94,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bc18);
  ParamTable_Add(globalData_0057bc10,local_b4,local_90,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bc18);
  ParamTable_Add(globalData_0057bc10,local_b4,local_8c,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bc18);
  ParamTable_Add(globalData_0057bc10,local_b4,local_88,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc10,local_b4,local_7c,uVal1);
  uVal1 = Param_Int16(7,0);
  ParamTable_Add(globalData_0057bc10,local_b4,local_84,uVal1);
  uVal1 = Param_Int16(7,0);
  ParamTable_Add(globalData_0057bc10,local_b4,local_80,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bc10,local_b4,local_68,uVal1);
  return;
}
