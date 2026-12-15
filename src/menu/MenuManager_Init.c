/*
 * Project I.G.I. (2000) - decompiled function 004170A0
 *
 * Name      : MenuManager_Init
 * Module    : menu
 * Signature : uint32_t MenuManager_Init(void)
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

uint32_t MenuManager_Init(void)
{
  Unresolved_004A54A0();
  Alias_Set();
  Task_GetRootType();
  globalData_00539824 = TaskType_New();
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  Param_GetTableEvent();
  QTask_RemoveEventCallback();
  Param_GetChangedEvent();
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  Screen_GetDrawEvent();
  QTask_TriggerEvent();
  Level_GetActivateEvent();
  QTask_TriggerEvent();
  Level_GetDeactivateEvent();
  QTask_TriggerEvent();
  globalData_0057bae0 = ParamTable_New();
  Param_PushButton();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_String256();
  ParamTable_Add();
  Param_String256();
  ParamTable_Add();
  Param_Bool8();
  ParamTable_Add();
  return;
}
