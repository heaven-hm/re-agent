/*
 * Project I.G.I. (2000) - decompiled function 0043B2F0
 *
 * Name      : Generator_Init
 * Module    : generator
 * Signature : void Generator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

void Generator_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_2c0 [576];
  uint8_t localValue_80 [80];
  uint8_t localValue_30 [16];
  uint8_t localValue_20 [16];
  uint8_t localValue_10 [4];
  uint8_t localValue_c [12];

  unsignedValue1 = FX_TrailUpdate(0,0);
  unsignedValue1 = TaskType_Register(string_Generator_0053c300,0x2c0,unsignedValue1);
  globalData_0053c2fc = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Generator_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),1,Generator_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),2,Generator_CheckTimer);
  unsignedValue1 = Param_GetTableEvent(Generator_UpdateTimer);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Generator_ResetTimer);
  QTask_RemoveEventCallback(globalData_0053c2fc,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Generator_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Generator_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ExplodeObject_GetParams(5);
  globalData_0057bf3c = ParamTable_Extend(unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bf3c,localValue_2c0,localValue_30,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bf3c,localValue_2c0,localValue_20,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bf3c,localValue_2c0,localValue_80,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bf3c,localValue_2c0,localValue_c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057bf3c,localValue_2c0,localValue_10,unsignedValue1);
  return;
}
