/*
 * Project I.G.I. (2000) - decompiled function 0041C700
 *
 * Name      : AsciiBox_Init
 * Module    : menu
 * Signature : uint32_t AsciiBox_Init(void)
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

uint32_t AsciiBox_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_f8 [40];
  uint8_t localVar_d0 [4];
  uint8_t localVar_cc [40];
  uint8_t localVar_a4 [64];
  uint8_t localVar_64 [100];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_AsciiBox_0053b5f8,0xf8,type);
  globalData_0053b5f4 = (uint16_t)type;
  TaskType_SetHandler2(type,1,AsciiBox_LoadParameters);
  type = Screen_GetDrawEvent(AsciiBox_Draw);
  TaskType_SetHandler2(globalData_0053b5f4,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),2,AsciiBox_Process);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),0,AsciiBox_Create);
  type = Param_GetTableEvent(AsciiBox_GetParams);
  TaskType_SetHandler(globalData_0053b5f4,type);
  type = Param_GetChangedEvent(AsciiBox_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),type);
  type = MenuWindow_GetLoadEvent(MenuWindow_ForwardLoad);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),type);
  type = MenuWindow_GetSaveEvent(MenuWindow_ForwardSave);
  TaskType_SetHandler2(globalData_0053b5f4,type);
  type = Level_GetActivateEvent(AsciiBox_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(AsciiBox_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),type);
  type = MenuWindow_GetUpdateTextEvent(AsciiBox_Reload);
  TaskType_SetHandler2(globalData_0053b5f4,type);
  globalData_0057bbbc = ParamTable_New(4);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbbc,localVar_f8,localVar_a4,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_0057bbbc,localVar_f8,localVar_64,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbbc,localVar_f8,localVar_d0,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bbbc,localVar_f8,localVar_cc,type);
  return 0;
}
