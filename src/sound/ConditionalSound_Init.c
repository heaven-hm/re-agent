/*
 * Project I.G.I. (2000) - decompiled function 00424E80
 *
 * Name      : ConditionalSound_Init
 * Module    : sound
 * Signature : void ConditionalSound_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalSound_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_128 [32];
  uint8_t localValue_108 [80];
  uint8_t localValue_b8 [32];
  uint8_t localValue_98 [24];
  uint8_t localValue_80;
  uint8_t localValue_7f [10];
  uint8_t localValue_75 [117];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_ConditionalSound_0053ba00,0x128,unsignedValue1);
  globalData_0057bc68 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ConditionalSound_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),1,ConditionalSound_Tick);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),2,ConditionalSound_Process);
  unsignedValue1 = Param_GetTableEvent(MenuUI_InvokeIsexists);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(ConditionalSound_Changed);
  QTask_RemoveEventCallback(globalData_0057bc68,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(ConditionalSound_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(ConditionalSound_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(ConditionalSound_Action);
  QTask_RemoveEventCallback(globalData_0057bc68,unsignedValue1);
  globalData_0057bc6c = ParamTable_New(6);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bc6c,localValue_128,localValue_108,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057bc6c,localValue_128,localValue_b8,unsignedValue1);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057bc6c,localValue_128,localValue_98,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bc6c,localValue_128,&localValue_80,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bc6c,localValue_128,localValue_7f,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bc6c,localValue_128,localValue_75,unsignedValue1);
  return;
}
