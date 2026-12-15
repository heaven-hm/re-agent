/*
 * Project I.G.I. (2000) - decompiled function 0041B310
 *
 * Name      : PictureBox_Init
 * Module    : menu
 * Signature : void PictureBox_Init(void)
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

void PictureBox_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_9fc [40];
  uint8_t localValue_9d4 [4];
  uint8_t localValue_9d0 [2352];
  uint8_t localValue_a0 [80];
  uint8_t localValue_50 [80];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_PictureBox_0053b590,0x9fc,unsignedValue1);
  globalData_0053b58c = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,PictureBox_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(PictureBox_Setup);
  QTask_TriggerEvent(globalData_0053b58c,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),2,PictureBox_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),0,PictureBox_Create);
  unsignedValue1 = Param_GetTableEvent(PictureBox_GetParams);
  QTask_RemoveEventCallback(globalData_0053b58c,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(PictureBox_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetLoadEvent(PictureBox_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b58c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetSaveEvent(MenuUI_ProcessTypeWriterBox);
  QTask_TriggerEvent(globalData_0053b58c,unsignedValue1);
  globalData_0057bba8 = ParamTable_New(4);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bba8,localValue_9fc,localValue_9d4,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bba8,localValue_9fc,localValue_9d0,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bba8,localValue_9fc,localValue_a0,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bba8,localValue_9fc,localValue_50,unsignedValue1);
  return;
}
