/*
 * Project I.G.I. (2000) - decompiled function 0041C700
 *
 * Name      : AsciiBox_Init
 * Module    : menu
 * Signature : void AsciiBox_Init(void)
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

void AsciiBox_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_f8 [40];
  uint8_t localValue_d0 [4];
  uint8_t localValue_cc [40];
  uint8_t localValue_a4 [64];
  uint8_t localValue_64 [100];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_AsciiBox_0053b5f8,0xf8,unsignedValue1);
  globalData_0053b5f4 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,AsciiBox_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(AsciiBox_Setup);
  QTask_TriggerEvent(globalData_0053b5f4,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),2,AsciiBox_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),0,AsciiBox_Create);
  unsignedValue1 = Param_GetTableEvent(AsciiBox_GetParams);
  QTask_RemoveEventCallback(globalData_0053b5f4,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(AsciiBox_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetLoadEvent(MenuWindow_ForwardLoad);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetSaveEvent(MenuUI_ProcessTypeWriterBox);
  QTask_TriggerEvent(globalData_0053b5f4,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(AsciiBox_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(MenuUI_ProcessInputBox);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b5f4) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetUpdateTextEvent(AsciiBox_Update);
  QTask_TriggerEvent(globalData_0053b5f4,unsignedValue1);
  globalData_0057bbbc = ParamTable_New(4);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbbc,localValue_f8,localValue_a4,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbbc,localValue_f8,localValue_64,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbbc,localValue_f8,localValue_d0,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbbc,localValue_f8,localValue_cc,unsignedValue1);
  return;
}
