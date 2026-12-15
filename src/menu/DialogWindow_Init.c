/*
 * Project I.G.I. (2000) - decompiled function 004199F0
 *
 * Name      : DialogWindow_Init
 * Module    : menu
 * Signature : uint32_t DialogWindow_Init(void)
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

uint32_t DialogWindow_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_5c [32];
  uint8_t local_3c [4];
  uint8_t local_38 [4];
  uint8_t local_34 [4];
  uint8_t local_30 [45];
  uint8_t local_3 [3];

  _globalData_0057bb80 = 0;
  _globalData_0057bb84 = 0x280;
  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_DialogWindow_00539c2c,0x5c,uVal1);
  globalData_00539c28 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,DialogWindow_Run);
  uVal1 = Screen_GetDrawEvent(DialogWindow_Draw);
  QTask_TriggerEvent(globalData_00539c28,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),2,DialogWindow_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),0,DialogWindow_Create);
  uVal1 = Param_GetTableEvent(DialogWindow_GetParams);
  QTask_RemoveEventCallback(globalData_00539c28,uVal1);
  uVal1 = Param_GetChangedEvent(DialogWindow_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetLoadEvent(MenuWindow_ForwardLoad);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetSaveEvent(MenuUI_ProcessTypeWriterBox);
  QTask_TriggerEvent(globalData_00539c28,uVal1);
  uVal1 = Level_GetActivateEvent(Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),uVal1);
  globalData_0057bb88 = ParamTable_New(5);
  uVal1 = Param_Int32(7,&globalData_0057bb80);
  ParamTable_Add(globalData_0057bb88,local_5c,local_3c,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bb80);
  ParamTable_Add(globalData_0057bb88,local_5c,local_38,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bb80);
  ParamTable_Add(globalData_0057bb88,local_5c,local_34,uVal1);
  uVal1 = Param_Int32(7,&globalData_0057bb80);
  ParamTable_Add(globalData_0057bb88,local_5c,local_30,uVal1);
  uVal1 = Param_Bool8(7,&globalData_0057bb80);
  ParamTable_Add(globalData_0057bb88,local_5c,local_3,uVal1);
  return;
}
