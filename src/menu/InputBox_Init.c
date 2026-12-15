/*
 * Project I.G.I. (2000) - decompiled function 0041D080
 *
 * Name      : InputBox_Init
 * Module    : menu
 * Signature : uint32_t InputBox_Init(void)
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

uint32_t InputBox_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_1a8 [40];
  uint8_t localVar_180 [124];
  uint8_t localVar_104 [80];
  uint8_t localVar_b4 [80];
  uint8_t localVar_64 [82];
  uint8_t localVar_1 [14];
  uint8_t localVar_4 [4];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_InputBox_0053b644,0x1a8,type);
  globalData_0053b640 = (uint16_t)type;
  TaskType_SetHandler2(type,1,InputBox_Run);
  type = Screen_GetDrawEvent(InputBox_Draw);
  TaskType_SetHandler2(globalData_0053b640,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),2,InputBox_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),0,InputBox_Create);
  type = Param_GetTableEvent(InputBox_GetParams);
  TaskType_SetHandler(globalData_0053b640,type);
  type = Param_GetChangedEvent(InputBox_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),type);
  type = MenuWindow_GetLoadEvent(InputBox_Layout);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),type);
  type = MenuWindow_GetSaveEvent(InputBox_Save);
  TaskType_SetHandler2(globalData_0053b640,type);
  type = Level_GetActivateEvent(InputBox_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(InputBox_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),type);
  globalData_0057bbc4 = ParamTable_New(6);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbc4,localVar_1a8,localVar_180,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbc4,localVar_1a8,localVar_4,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbc4,localVar_1a8,localVar_104,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbc4,localVar_1a8,localVar_b4,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbc4,localVar_1a8,localVar_64,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bbc4,localVar_1a8,localVar_1,type);
  return 0;
}
