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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t PictureBox_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t local_9fc [40];
  uint8_t local_9d4 [4];
  uint8_t local_9d0 [2352];
  uint8_t local_a0 [80];
  uint8_t local_50 [80];

  uVal1 = MenuWindow_GetType(0,0);
  uVal1 = TaskType_New(string_PictureBox_0053b590,0x9fc,uVal1);
  globalData_0053b58c = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,PictureBox_Run);
  uVal1 = Screen_GetDrawEvent(PictureBox_Draw);
  QTask_TriggerEvent(globalData_0053b58c,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),2,PictureBox_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),0,PictureBox_Create);
  uVal1 = Param_GetTableEvent(PictureBox_GetParams);
  QTask_RemoveEventCallback(globalData_0053b58c,uVal1);
  uVal1 = Param_GetChangedEvent(PictureBox_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetLoadEvent(PictureBox_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),uVal1);
  uVal1 = MenuWindow_GetSaveEvent(MenuUI_ProcessTypeWriterBox);
  QTask_TriggerEvent(globalData_0053b58c,uVal1);
  globalData_0057bba8 = ParamTable_New(4);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bba8,local_9fc,local_9d4,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bba8,local_9fc,local_9d0,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bba8,local_9fc,local_a0,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bba8,local_9fc,local_50,uVal1);
  return;
}
