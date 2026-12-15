/*
 * Project I.G.I. (2000) - decompiled function 0041B8E0
 *
 * Name      : ScrollListBox_Init
 * Module    : menu
 * Signature : uint32_t ScrollListBox_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.941, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ScrollListBox_Init(void)
{
  Unresolved_004A54A0();
  MenuWindow_GetType();
  globalData_0053b59c = TaskType_New();
  QTask_TriggerEvent();
  Screen_GetDrawEvent();
  QTask_TriggerEvent();
  QTask_TriggerEvent();
  QTask_RemoveEventCallback();
  Param_GetTableEvent();
  QTask_RemoveEventCallback();
  Param_GetChangedEvent();
  QTask_RemoveEventCallback();
  MenuWindow_GetLoadEvent();
  QTask_TriggerEvent();
  MenuWindow_GetSaveEvent();
  QTask_TriggerEvent();
  Level_GetActivateEvent();
  QTask_TriggerEvent();
  Level_GetDeactivateEvent();
  QTask_TriggerEvent();
  globalData_0057bbb4 = ParamTable_New();
  Param_String32();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  return;
}
