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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_Init(void)
{
  Unresolved_004A54A0();
  Alias_Set(((const char *)igi_ptr((uintptr_t)(((const char *)0)))), ((const char *)igi_ptr((uintptr_t)(((const char *)0)))));
  Task_GetRootType();
  globalData_00539824 = TaskType_New();
  TaskType_SetHandler();
  TaskType_SetHandler2();
  Param_GetTableEvent();
  TaskType_SetHandler();
  Param_GetChangedEvent();
  TaskType_SetHandler();
  TaskType_SetHandler2();
  Screen_GetDrawEvent();
  TaskType_SetHandler2();
  Level_GetActivateEvent();
  TaskType_SetHandler2();
  Level_GetDeactivateEvent();
  TaskType_SetHandler2();
  globalData_0057bae0 = ParamTable_New((int)((int)0));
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
