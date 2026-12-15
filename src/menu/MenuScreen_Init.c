/*
 * Project I.G.I. (2000) - decompiled function 00421750
 *
 * Name      : MenuScreen_Init
 * Module    : menu
 * Signature : void MenuScreen_Init(void)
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

void MenuScreen_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_1a4 [84];
  uint8_t localValue_150 [72];
  uint8_t localValue_108 [4];
  uint8_t localValue_104 [4];
  uint8_t localValue_100 [4];
  uint8_t localValue_fc [4];
  uint8_t localValue_f8 [80];
  uint8_t localValue_a8 [80];
  uint8_t localValue_58 [88];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_MenuScreen_0053b804,0x1a4,unsignedValue1);
  globalData_0053b800 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,MenuScreen_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(MenuScreen_DrawHandler);
  QTask_TriggerEvent(globalData_0053b800,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),0,MenuScreen_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),2,MenuScreen_Setup);
  unsignedValue1 = Param_GetTableEvent(MenuScreen_GetParams);
  QTask_RemoveEventCallback(globalData_0053b800,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(MenuScreen_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(MenuScreen_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(MenuScreen_OnEvent);
  QTask_TriggerEvent(globalData_0053b800,unsignedValue1);
  unsignedValue1 = MenuWindow_GetLoadEvent(MenuScreen_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetSaveEvent(MenuScreen_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b800) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bc04 = ParamTable_New(8);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc04,localValue_1a4,localValue_150,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc04,localValue_1a4,localValue_108,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc04,localValue_1a4,localValue_100,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc04,localValue_1a4,localValue_104,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc04,localValue_1a4,localValue_fc,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bc04,localValue_1a4,localValue_f8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bc04,localValue_1a4,localValue_a8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bc04,localValue_1a4,localValue_58,unsignedValue1);
  return;
}
