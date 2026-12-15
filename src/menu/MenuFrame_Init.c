/*
 * Project I.G.I. (2000) - decompiled function 004223D0
 *
 * Name      : MenuFrame_Init
 * Module    : menu
 * Signature : void MenuFrame_Init(void)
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

void MenuFrame_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_b4 [32];
  uint8_t localValue_94 [4];
  uint8_t localValue_90 [4];
  uint8_t localValue_8c [4];
  uint8_t localValue_88 [4];
  uint8_t localValue_84 [4];
  uint8_t localValue_80 [4];
  uint8_t localValue_7c [20];
  uint8_t localValue_68 [8];
  uint8_t localValue_60 [96];

  _globalData_0057bc18 = 0;
  _globalData_0057bc1c = 0x280;
  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_MenuFrame_0053b83c,0xb4,unsignedValue1);
  globalData_0053b838 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,MenuFrame_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(MenuFrame_Setup);
  QTask_TriggerEvent(globalData_0053b838,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b838) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b838) & 0xFFFFULL))),0,MenuFrame_Update);
  unsignedValue1 = Param_GetTableEvent(MenuFrame_GetParams);
  QTask_RemoveEventCallback(globalData_0053b838,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(MenuFrame_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b838) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bc10 = ParamTable_New(9);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc10,localValue_b4,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bc18);
  Script_UndefinedParameterTy(globalData_0057bc10,localValue_b4,localValue_94,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bc18);
  Script_UndefinedParameterTy(globalData_0057bc10,localValue_b4,localValue_90,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bc18);
  Script_UndefinedParameterTy(globalData_0057bc10,localValue_b4,localValue_8c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bc18);
  Script_UndefinedParameterTy(globalData_0057bc10,localValue_b4,localValue_88,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc10,localValue_b4,localValue_7c,unsignedValue1);
  unsignedValue1 = Param_Int16(7,0);
  Script_UndefinedParameterTy(globalData_0057bc10,localValue_b4,localValue_84,unsignedValue1);
  unsignedValue1 = Param_Int16(7,0);
  Script_UndefinedParameterTy(globalData_0057bc10,localValue_b4,localValue_80,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bc10,localValue_b4,localValue_68,unsignedValue1);
  return;
}
