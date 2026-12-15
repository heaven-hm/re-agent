/*
 * Project I.G.I. (2000) - decompiled function 004170A0
 *
 * Name      : MenuManager_Init
 * Module    : menu
 * Signature : void MenuManager_Init(void)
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

void MenuManager_Init(void)
{
  Unresolved_004A54A0();
  Script_RegisterNamespace();
  Task_GetRootType();
  globalData_00539824 = TaskType_Register();
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  Param_GetTableEvent();
  QTask_RemoveEventCallback();
  Param_GetChangedEvent();
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  StatusScreen_GetEvent_004E7530();
  QTask_TriggerEvent();
  Level_GetActivateEvent();
  QTask_TriggerEvent();
  Level_GetDeactivateEvent();
  QTask_TriggerEvent();
  globalData_0057bae0 = ParamTable_New();
  Param_PushButton();
  Script_UndefinedParameterTy();
  Param_Int32();
  Script_UndefinedParameterTy();
  Param_String256();
  Script_UndefinedParameterTy();
  Param_String256();
  Script_UndefinedParameterTy();
  Param_Bool8();
  Script_UndefinedParameterTy();
  return;
}
