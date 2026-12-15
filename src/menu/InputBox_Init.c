/*
 * Project I.G.I. (2000) - decompiled function 0041D080
 *
 * Name      : InputBox_Init
 * Module    : menu
 * Signature : uint32_t InputBox_Init(void)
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

uint32_t InputBox_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_1a8 [40];
  uint8_t local_180 [124];
  uint8_t local_104 [80];
  uint8_t local_b4 [80];
  uint8_t local_64 [82];
  uint8_t local_12 [14];
  uint8_t local_4 [4];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_InputBox_0053b644,0x1a8,uVal1);
  globalData_0053b640 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,InputBox_Run);
  uVal1 = Screen_GetDrawEvent(InputBox_LoadParameters);
  QTask_TriggerEvent(globalData_0053b640,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),2,InputBox_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),0,InputBox_Create);
  uVal1 = Param_GetTableEvent(InputBox_GetParams);
  QTask_RemoveEventCallback(globalData_0053b640,uVal1);
  uVal1 = Param_GetChangedEvent(InputBox_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetLoadEvent(InputBox_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetSaveEvent(InputBox_OnEvent);
  QTask_TriggerEvent(globalData_0053b640,uVal1);
  uVal1 = Level_GetActivateEvent(InputBox_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(InputBox_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),uVal1);
  globalData_0057bbc4 = ParamTable_New(6);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbc4,local_1a8,local_180,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbc4,local_1a8,local_4,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbc4,local_1a8,local_104,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbc4,local_1a8,local_b4,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbc4,local_1a8,local_64,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bbc4,local_1a8,local_12,uVal1);
  return;
}
