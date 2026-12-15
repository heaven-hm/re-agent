/*
 * Project I.G.I. (2000) - decompiled function 0041A1E0
 *
 * Name      : TypeWriterBox_Init
 * Module    : menu
 * Signature : uint32_t TypeWriterBox_Init(void)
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

uint32_t TypeWriterBox_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_88 [40];
  uint8_t local_60 [4];
  uint8_t local_5c [92];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_TypeWriterBox_0053b540,0x88,uVal1);
  globalData_00539c40 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,TypeWriterBox_Run);
  uVal1 = Screen_GetDrawEvent(TypeWriterBox_LoadParameters);
  QTask_TriggerEvent(globalData_00539c40,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),2,TypeWriterBox_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),0,TypeWriterBox_Create);
  uVal1 = Param_GetTableEvent(TypeWriterBox_GetParams);
  QTask_RemoveEventCallback(globalData_00539c40,uVal1);
  uVal1 = Param_GetChangedEvent(TypeWriterBox_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetLoadEvent(TypeWriterBox_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetSaveEvent(MenuUI_ProcessTypeWriterBox);
  QTask_TriggerEvent(globalData_00539c40,uVal1);
  uVal1 = Level_GetActivateEvent(TypeWriterBox_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(TypeWriterBox_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetUpdateTextEvent(MenuUI_Processfont1fnt);
  QTask_TriggerEvent(globalData_00539c40,uVal1);
  globalData_0057bb90 = ParamTable_New(2);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bb90,local_88,local_60,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bb90,local_88,local_5c,uVal1);
  return;
}
