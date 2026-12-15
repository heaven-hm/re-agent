/*
 * Project I.G.I. (2000) - decompiled function 0041B310
 *
 * Name      : PictureBox_Init
 * Module    : menu
 * Signature : uint32_t PictureBox_Init(void)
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

uint32_t PictureBox_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t localVar_9fc [40];
  uint8_t localVar_9d4 [4];
  uint8_t localVar_9d0 [2352];
  uint8_t localVar_a0 [80];
  uint8_t localVar_50 [80];

  type = MenuWindow_GetType(0,0);
  type = TaskType_New(string_PictureBox_0053b590,0x9fc,type);
  globalData_0053b58c = (uint16_t)type;
  TaskType_SetHandler2(type,1,PictureBox_Run);
  type = Screen_GetDrawEvent(PictureBox_Draw);
  TaskType_SetHandler2(globalData_0053b58c,type);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),2,PictureBox_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),0,PictureBox_Create);
  type = Param_GetTableEvent(PictureBox_GetParams);
  TaskType_SetHandler(globalData_0053b58c,type);
  type = Param_GetChangedEvent(PictureBox_Update);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),type);
  type = MenuWindow_GetLoadEvent(PictureBox_Layout);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),type);
  type = MenuWindow_GetSaveEvent(MenuWindow_ForwardSave);
  TaskType_SetHandler2(globalData_0053b58c,type);
  globalData_0057bba8 = ParamTable_New(4);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bba8,localVar_9fc,localVar_9d4,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bba8,localVar_9fc,localVar_9d0,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bba8,localVar_9fc,localVar_a0,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bba8,localVar_9fc,localVar_50,type);
  return 0;
}
