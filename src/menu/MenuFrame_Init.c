/*
 * Project I.G.I. (2000) - decompiled function 004223D0
 *
 * Name      : MenuFrame_Init
 * Module    : menu
 * Signature : uint32_t MenuFrame_Init(void)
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

uint32_t MenuFrame_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_b4 [32];
  uint8_t localVar_94 [4];
  uint8_t localVar_90 [4];
  uint8_t localVar_8c [4];
  uint8_t localVar_88 [4];
  uint8_t localVar_84 [4];
  uint8_t localVar_80 [4];
  uint8_t localVar_7c [20];
  uint8_t localVar_68 [8];
  uint8_t localVar_60 [96];

  _globalData_0057bc18 = 0;
  _globalData_0057bc1c = 0x280;
  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_MenuFrame_0053b83c,0xb4,type);
  globalData_0053b838 = (uint16_t)type;
  TaskType_SetHandler2(type,1,MenuFrame_Run);
  type = Screen_GetDrawEvent(MenuFrame_Draw);
  TaskType_SetHandler2(globalData_0053b838,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b838) & 0xFFFFULL))),2,Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b838) & 0xFFFFULL))),0,MenuFrame_Update);
  type = Param_GetTableEvent(MenuFrame_GetParams);
  TaskType_SetHandler(globalData_0053b838,type);
  type = Param_GetChangedEvent(MenuFrame_OnEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b838) & 0xFFFFULL))),type);
  globalData_0057bc10 = ParamTable_New(9);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bc10,localVar_b4,localVar_60,type);
  type = Param_Int32(7,&globalData_0057bc18);
  ParamTable_Add(globalData_0057bc10,localVar_b4,localVar_94,type);
  type = Param_Int32(7,&globalData_0057bc18);
  ParamTable_Add(globalData_0057bc10,localVar_b4,localVar_90,type);
  type = Param_Int32(7,&globalData_0057bc18);
  ParamTable_Add(globalData_0057bc10,localVar_b4,localVar_8c,type);
  type = Param_Int32(7,&globalData_0057bc18);
  ParamTable_Add(globalData_0057bc10,localVar_b4,localVar_88,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bc10,localVar_b4,localVar_7c,type);
  type = Param_Int16(7,0);
  ParamTable_Add(globalData_0057bc10,localVar_b4,localVar_84,type);
  type = Param_Int16(7,0);
  ParamTable_Add(globalData_0057bc10,localVar_b4,localVar_80,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bc10,localVar_b4,localVar_68,type);
  return 0;
}
