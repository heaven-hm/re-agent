/*
 * Project I.G.I. (2000) - decompiled function 0041A1E0
 *
 * Name      : TypeWriterBox_Init
 * Module    : menu
 * Signature : void TypeWriterBox_Init(void)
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

void TypeWriterBox_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_88 [40];
  uint8_t localValue_60 [4];
  uint8_t localValue_5c [92];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_TypeWriterBox_0053b540,0x88,unsignedValue1);
  globalData_00539c40 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,TypeWriterBox_Run);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(TypeWriterBox_LoadParameters);
  QTask_TriggerEvent(globalData_00539c40,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),2,TypeWriterBox_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),0,TypeWriterBox_Create);
  unsignedValue1 = Param_GetTableEvent(TypeWriterBox_GetParams);
  QTask_RemoveEventCallback(globalData_00539c40,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(TypeWriterBox_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetLoadEvent(TypeWriterBox_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetSaveEvent(MenuUI_ProcessTypeWriterBox);
  QTask_TriggerEvent(globalData_00539c40,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(TypeWriterBox_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(MenuUI_ProcessTextBox);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c40) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetUpdateTextEvent(MenuUI_Processfont1fnt);
  QTask_TriggerEvent(globalData_00539c40,unsignedValue1);
  globalData_0057bb90 = ParamTable_New(2);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bb90,localValue_88,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bb90,localValue_88,localValue_5c,unsignedValue1);
  return;
}
