/*
 * Project I.G.I. (2000) - decompiled function 004190E0
 *
 * Name      : MenuLoader_Init
 * Module    : menu
 * Signature : void MenuLoader_Init(void)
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

void MenuLoader_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_124 [32];
  uint8_t localValue_104 [256];
  uint8_t localValue_4;
  uint8_t localValue_3 [3];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_MenuLoader_00539ae0,0x124,unsignedValue1);
  globalData_00539adc = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,MenuUI_Invoke6);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539adc) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(MenuLoader_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539adc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(MenuLoader_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539adc) & 0xFFFFULL))),unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539adc) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  globalData_0057baf4 = ParamTable_New(3);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_0057baf4,localValue_124,localValue_104,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_0057baf4,localValue_124,&localValue_4,unsignedValue1);
  unsignedValue1 = Param_PushButton(6,0);
  Script_UndefinedParameterTy(globalData_0057baf4,localValue_124,localValue_3,unsignedValue1);
  return;
}
