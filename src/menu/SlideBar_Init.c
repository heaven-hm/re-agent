/*
 * Project I.G.I. (2000) - decompiled function 0041F340
 *
 * Name      : SlideBar_Init
 * Module    : menu
 * Signature : uint32_t SlideBar_Init(void)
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

uint32_t SlideBar_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_250 [84];
  uint8_t localVar_1fc [88];
  uint8_t localVar_1a4 [8];
  uint8_t localVar_19c [4];
  uint8_t localVar_198 [80];
  uint8_t localVar_148 [80];
  uint8_t localVar_f8 [80];
  uint8_t localVar_a8 [80];
  uint8_t localVar_58 [88];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_SlideBar_0053b6c0,0x250,type);
  globalData_0053b6bc = (uint16_t)type;
  TaskType_SetHandler2(type,1,SlideBar_Run);
  type = Screen_GetDrawEvent(SlideBar_Draw);
  TaskType_SetHandler2(globalData_0053b6bc,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),2,SlideBar_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),0,SlideBar_Update);
  type = Param_GetTableEvent(SlideBar_GetParams);
  TaskType_SetHandler(globalData_0053b6bc,type);
  type = Param_GetChangedEvent(SlideBar_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),type);
  type = MenuWindow_GetLoadEvent(SlideBar_Layout);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),type);
  type = MenuWindow_GetSaveEvent(SlideBar_Cleanup);
  TaskType_SetHandler2(globalData_0053b6bc,type);
  type = Level_GetActivateEvent(SlideBar_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(SlideBar_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),type);
  globalData_0057bbe4 = ParamTable_New(8);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbe4,localVar_250,localVar_1fc,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bbe4,localVar_250,localVar_19c,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbe4,localVar_250,localVar_1a4,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbe4,localVar_250,localVar_198,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbe4,localVar_250,localVar_148,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbe4,localVar_250,localVar_f8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbe4,localVar_250,localVar_a8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bbe4,localVar_250,localVar_58,type);
  return 0;
}
