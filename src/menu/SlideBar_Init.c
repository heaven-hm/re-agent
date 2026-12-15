/*
 * Project I.G.I. (2000) - decompiled function 0041F340
 *
 * Name      : SlideBar_Init
 * Module    : menu
 * Signature : uint32_t SlideBar_Init(void)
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

uint32_t SlideBar_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_250 [84];
  uint8_t local_1fc [88];
  uint8_t local_1a4 [8];
  uint8_t local_19c [4];
  uint8_t local_198 [80];
  uint8_t local_148 [80];
  uint8_t local_f8 [80];
  uint8_t local_a8 [80];
  uint8_t local_58 [88];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_SlideBar_0053b6c0,0x250,uVal1);
  globalData_0053b6bc = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,SlideBar_Run);
  uVal1 = Screen_GetDrawEvent(SlideBar_Setup);
  QTask_TriggerEvent(globalData_0053b6bc,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),2,SlideBar_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),0,SlideBar_Update);
  uVal1 = Param_GetTableEvent(SlideBar_GetParams);
  QTask_RemoveEventCallback(globalData_0053b6bc,uVal1);
  uVal1 = Param_GetChangedEvent(SlideBar_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetLoadEvent(SlideBar_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetSaveEvent(SlideBar_Cleanup);
  QTask_TriggerEvent(globalData_0053b6bc,uVal1);
  uVal1 = Level_GetActivateEvent(SlideBar_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(SlideBar_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),uVal1);
  globalData_0057bbe4 = ParamTable_New(8);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbe4,local_250,local_1fc,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bbe4,local_250,local_19c,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbe4,local_250,local_1a4,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbe4,local_250,local_198,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbe4,local_250,local_148,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbe4,local_250,local_f8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbe4,local_250,local_a8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbe4,local_250,local_58,uVal1);
  return;
}
