/*
 * Project I.G.I. (2000) - decompiled function 0041AAF0
 *
 * Name      : TextBox_Init
 * Module    : menu
 * Signature : uint32_t TextBox_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.933, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t TextBox_Init(void)
{
  Unresolved_004A54A0();
  MenuWindow_GetType();
  globalData_0053b580 = TaskType_New();
  QTask_TriggerEvent();
  Screen_GetDrawEvent();
  QTask_TriggerEvent();
  QTask_TriggerEvent();
  MenuWindow_GetLoadEvent();
  QTask_TriggerEvent();
  MenuWindow_GetSaveEvent();
  QTask_TriggerEvent();
  QTask_RemoveEventCallback();
  Param_GetTableEvent();
  QTask_RemoveEventCallback();
  Param_GetChangedEvent();
  QTask_RemoveEventCallback();
  globalData_0057bb98 = ParamTable_New();
  Param_String32();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  return;
}
