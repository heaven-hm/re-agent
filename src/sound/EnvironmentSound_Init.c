/*
 * Project I.G.I. (2000) - decompiled function 00436B10
 *
 * Name      : EnvironmentSound_Init
 * Module    : sound
 * Signature : void EnvironmentSound_Init(void)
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

void EnvironmentSound_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_5c [32];
  uint8_t localValue_3c;
  uint8_t localValue_3b;
  uint8_t localValue_3a;
  uint8_t localValue_39;
  uint8_t localValue_38 [56];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_EnvironmentSound_0053c0a4,0x5c,unsignedValue1);
  globalData_0057bdb0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,WeatherEnv_Processrain2);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bdb0) & 0xFFFFULL))),1,EnvironmentSound_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bdb0) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(WeatherEnv_InvokeUpdate);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bdb0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(EnvironmentSound_Changed);
  QTask_RemoveEventCallback(globalData_0057bdb0,unsignedValue1);
  globalData_0057bda8 = ParamTable_New(5);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bda8,localValue_5c,&localValue_3c,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bda8,localValue_5c,&localValue_3b,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bda8,localValue_5c,&localValue_3a,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bda8,localValue_5c,&localValue_39,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bda8,localValue_5c,localValue_38,unsignedValue1);
  return;
}
