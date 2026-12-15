/*
 * Project I.G.I. (2000) - decompiled function 0041F340
 *
 * Name      : SlideBar_Init
 * Module    : menu
 * Signature : void SlideBar_Init(void)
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

void SlideBar_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_250 [84];
  uint8_t localValue_1fc [88];
  uint8_t localValue_1a4 [8];
  uint8_t localValue_19c [4];
  uint8_t localValue_198 [80];
  uint8_t localValue_148 [80];
  uint8_t localValue_f8 [80];
  uint8_t localValue_a8 [80];
  uint8_t localValue_58 [88];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_SlideBar_0053b6c0,0x250,unsignedValue1);
  globalData_0053b6bc = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,SlideBar_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(SlideBar_Setup);
  QTask_TriggerEvent(globalData_0053b6bc,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),2,SlideBar_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),0,SlideBar_Update);
  unsignedValue1 = Param_GetTableEvent(SlideBar_GetParams);
  QTask_RemoveEventCallback(globalData_0053b6bc,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(SlideBar_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetLoadEvent(SlideBar_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetSaveEvent(SlideBar_Cleanup);
  QTask_TriggerEvent(globalData_0053b6bc,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(SlideBar_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(MenuUI_ProcesssvValue);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b6bc) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bbe4 = ParamTable_New(8);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbe4,localValue_250,localValue_1fc,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bbe4,localValue_250,localValue_19c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbe4,localValue_250,localValue_1a4,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbe4,localValue_250,localValue_198,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbe4,localValue_250,localValue_148,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbe4,localValue_250,localValue_f8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbe4,localValue_250,localValue_a8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbe4,localValue_250,localValue_58,unsignedValue1);
  return;
}
