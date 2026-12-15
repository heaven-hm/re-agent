/*
 * Project I.G.I. (2000) - decompiled function 0041E690
 *
 * Name      : ListBox_Init
 * Module    : menu
 * Signature : void ListBox_Init(void)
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

void ListBox_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_d38 [84];
  uint8_t localValue_ce4 [64];
  uint8_t localValue_ca4 [2904];
  uint8_t localValue_14c [12];
  uint8_t localValue_140 [80];
  uint8_t localValue_f0 [80];
  uint8_t localValue_a0 [80];
  uint8_t localValue_50 [80];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_ListBox_0053b698,0xd38,unsignedValue1);
  globalData_0053b694 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,ListBox_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(ListBox_Setup);
  QTask_TriggerEvent(globalData_0053b694,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),2,ListBox_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),0,ListBox_Create);
  unsignedValue1 = Param_GetTableEvent(MenuUI_Invoke9);
  QTask_RemoveEventCallback(globalData_0053b694,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(ListBox_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetLoadEvent(ListBox_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetSaveEvent(ListBox_Action);
  QTask_TriggerEvent(globalData_0053b694,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(ListBox_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(ListBox_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b694) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bbdc = ParamTable_New(7);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbdc,localValue_d38,localValue_ce4,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbdc,localValue_d38,localValue_ca4,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbdc,localValue_d38,localValue_14c,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbdc,localValue_d38,localValue_140,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbdc,localValue_d38,localValue_f0,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbdc,localValue_d38,localValue_a0,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbdc,localValue_d38,localValue_50,unsignedValue1);
  return;
}
