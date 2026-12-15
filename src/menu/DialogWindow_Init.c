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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t DialogWindow_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_5c [32];
  uint8_t localVar_3c [4];
  uint8_t localVar_38 [4];
  uint8_t localVar_34 [4];
  uint8_t localVar_30 [45];
  uint8_t localVar_3 [3];

  _globalData_0057bb80 = 0;
  _globalData_0057bb84 = 0x280;
  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_DialogWindow_00539c2c,0x5c,type);
  globalData_00539c28 = (uint16_t)type;
  TaskType_SetHandler2(type,1,DialogWindow_Run);
  type = Screen_GetDrawEvent(DialogWindow_Draw);
  TaskType_SetHandler2(globalData_00539c28,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),2,DialogWindow_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),0,DialogWindow_Create);
  type = Param_GetTableEvent(DialogWindow_GetParams);
  TaskType_SetHandler(globalData_00539c28,type);
  type = Param_GetChangedEvent(DialogWindow_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),type);
  type = MenuWindow_GetLoadEvent(MenuWindow_ForwardLoad);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),type);
  type = MenuWindow_GetSaveEvent(MenuWindow_ForwardSave);
  TaskType_SetHandler2(globalData_00539c28,type);
  type = Level_GetActivateEvent(Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),type);
  globalData_0057bb88 = ParamTable_New(5);
  type = Param_Int32(7,&globalData_0057bb80);
  ParamTable_Add(globalData_0057bb88,localVar_5c,localVar_3c,type);
  type = Param_Int32(7,&globalData_0057bb80);
  ParamTable_Add(globalData_0057bb88,localVar_5c,localVar_38,type);
  type = Param_Int32(7,&globalData_0057bb80);
  ParamTable_Add(globalData_0057bb88,localVar_5c,localVar_34,type);
  type = Param_Int32(7,&globalData_0057bb80);
  ParamTable_Add(globalData_0057bb88,localVar_5c,localVar_30,type);
  type = Param_Bool8(7,&globalData_0057bb80);
  ParamTable_Add(globalData_0057bb88,localVar_5c,localVar_3,type);
  return 0;
}
