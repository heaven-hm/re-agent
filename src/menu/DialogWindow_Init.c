/*
 * Project I.G.I. (2000) - decompiled function 004199F0
 *
 * Name      : DialogWindow_Init
 * Module    : menu
 * Signature : void DialogWindow_Init(void)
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

void DialogWindow_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_5c [32];
  uint8_t localValue_3c [4];
  uint8_t localValue_38 [4];
  uint8_t localValue_34 [4];
  uint8_t localValue_30 [45];
  uint8_t localValue_3 [3];

  _globalData_0057bb80 = 0;
  _globalData_0057bb84 = 0x280;
  unsignedValue1 = MenuWindow_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_DialogWindow_00539c2c,0x5c,unsignedValue1);
  globalData_00539c28 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,DialogWindow_Run);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(DialogWindow_LoadParameters);
  QTask_TriggerEvent(globalData_00539c28,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),2,DialogWindow_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),0,MenuUI_Invoke13);
  unsignedValue1 = Param_GetTableEvent(DialogWindow_GetParams);
  QTask_RemoveEventCallback(globalData_00539c28,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(MenuUI_Invoke8);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetLoadEvent(MenuWindow_ForwardLoad);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuWindow_GetSaveEvent(MenuUI_ProcessTypeWriterBox);
  QTask_TriggerEvent(globalData_00539c28,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539c28) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bb88 = ParamTable_New(5);
  unsignedValue1 = Param_Int32(7,&globalData_0057bb80);
  Script_UndefinedParameterTy(globalData_0057bb88,localValue_5c,localValue_3c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bb80);
  Script_UndefinedParameterTy(globalData_0057bb88,localValue_5c,localValue_38,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bb80);
  Script_UndefinedParameterTy(globalData_0057bb88,localValue_5c,localValue_34,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_0057bb80);
  Script_UndefinedParameterTy(globalData_0057bb88,localValue_5c,localValue_30,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,&globalData_0057bb80);
  Script_UndefinedParameterTy(globalData_0057bb88,localValue_5c,localValue_3,unsignedValue1);
  return;
}
