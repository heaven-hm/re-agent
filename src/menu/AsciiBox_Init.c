/*
 * Project I.G.I. (2000) - decompiled function 0041C700
 *
 * Name      : AsciiBox_Init
 * Module    : menu
 * Signature : uint32_t AsciiBox_Init(void)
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

uint32_t AsciiBox_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_f8 [40];
  uint8_t local_d0 [4];
  uint8_t local_cc [40];
  uint8_t local_a4 [64];
  uint8_t local_64 [100];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_AsciiBox_0053b5f8,0xf8,uVal1);
  globalData_0053b5f4 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,AsciiBox_LoadParameters);
  uVal1 = Screen_GetDrawEvent(AsciiBox_Draw);
  QTask_TriggerEvent(globalData_0053b5f4,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),2,AsciiBox_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),0,AsciiBox_Create);
  uVal1 = Param_GetTableEvent(AsciiBox_GetParams);
  QTask_RemoveEventCallback(globalData_0053b5f4,uVal1);
  uVal1 = Param_GetChangedEvent(AsciiBox_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetLoadEvent(MenuWindow_ForwardLoad);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetSaveEvent(MenuUI_ProcessTypeWriterBox);
  QTask_TriggerEvent(globalData_0053b5f4,uVal1);
  uVal1 = Level_GetActivateEvent(AsciiBox_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(AsciiBox_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetUpdateTextEvent(AsciiBox_Reload);
  QTask_TriggerEvent(globalData_0053b5f4,uVal1);
  globalData_0057bbbc = ParamTable_New(4);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbbc,local_f8,local_a4,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbbc,local_f8,local_64,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbbc,local_f8,local_d0,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbbc,local_f8,local_cc,uVal1);
  return;
}
