/*
 * Project I.G.I. (2000) - decompiled function 0041A1E0
 *
 * Name      : TypeWriterBox_Init
 * Module    : menu
 * Signature : uint32_t TypeWriterBox_Init(void)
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

uint32_t TypeWriterBox_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_88 [40];
  uint8_t localVar_60 [4];
  uint8_t localVar_5c [92];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_TypeWriterBox_0053b540,0x88,type);
  globalData_00539c40 = (uint16_t)type;
  TaskType_SetHandler2(type,1,TypeWriterBox_Run);
  type = Screen_GetDrawEvent(TypeWriterBox_DrawHandler);
  TaskType_SetHandler2(globalData_00539c40,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),2,TypeWriterBox_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),0,TypeWriterBox_Create);
  type = Param_GetTableEvent(TypeWriterBox_GetParams);
  TaskType_SetHandler(globalData_00539c40,type);
  type = Param_GetChangedEvent(TypeWriterBox_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),type);
  type = MenuWindow_GetLoadEvent(TypeWriterBox_Restart);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),type);
  type = MenuWindow_GetSaveEvent(MenuWindow_ForwardSave);
  TaskType_SetHandler2(globalData_00539c40,type);
  type = Level_GetActivateEvent(TypeWriterBox_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(TypeWriterBox_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),type);
  type = MenuWindow_GetUpdateTextEvent(MenuUI_Processfont1fnt);
  TaskType_SetHandler2(globalData_00539c40,type);
  globalData_0057bb90 = ParamTable_New(2);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bb90,localVar_88,localVar_60,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bb90,localVar_88,localVar_5c,type);
  return 0;
}
