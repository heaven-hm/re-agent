/*
 * Project I.G.I. (2000) - decompiled function 0041D080
 *
 * Name      : InputBox_Init
 * Module    : menu
 * Signature : void InputBox_Init(void)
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

void InputBox_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_1a8 [40];
  uint8_t localValue_180 [124];
  uint8_t localValue_104 [80];
  uint8_t localValue_b4 [80];
  uint8_t localValue_64 [82];
  uint8_t localValue_12 [14];
  uint8_t localValue_4 [4];

  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_InputBox_0053b644,0x1a8,unsignedValue1);
  globalData_0053b640 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,MenuUI_Processmenuk01);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(InputBox_LoadParameters);
  QTask_TriggerEvent(globalData_0053b640,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),2,InputBox_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),0,InputBox_Create);
  unsignedValue1 = Param_GetTableEvent(InputBox_GetParams);
  QTask_RemoveEventCallback(globalData_0053b640,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(InputBox_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetLoadEvent(InputBox_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetSaveEvent(InputBox_OnEvent);
  QTask_TriggerEvent(globalData_0053b640,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(InputBox_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(InputBox_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053b640) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bbc4 = ParamTable_New(6);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbc4,localValue_1a8,localValue_180,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bbc4,localValue_1a8,localValue_4,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbc4,localValue_1a8,localValue_104,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbc4,localValue_1a8,localValue_b4,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bbc4,localValue_1a8,localValue_64,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bbc4,localValue_1a8,localValue_12,unsignedValue1);
  return;
}
