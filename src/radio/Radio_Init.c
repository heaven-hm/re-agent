/*
 * Project I.G.I. (2000) - decompiled function 0043AD80
 *
 * Name      : Radio_Init
 * Module    : radio
 * Signature : void Radio_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radio.h"

void Radio_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t *unsignedPointer2;
  uint8_t *unsignedPointer3;
  int32_t integerValue4;
  uint8_t localValue_2e8 [580];
  uint8_t localValue_a4 [80];
  uint8_t localValue_54 [64];
  uint8_t localValue_14 [20];

  unsignedValue1 = FX_TrailUpdate(0,0);
  unsignedValue1 = TaskType_Register(string_Radio_0053c2f4,0x2e8,unsignedValue1);
  globalData_0053c2e0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ExplosionObj_InvokeTrailUpdate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),1,Radio_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),2,Radio_Delete);
  unsignedValue1 = Param_GetTableEvent(ExplosionObj_Invoke8);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Radio_Changed);
  QTask_RemoveEventCallback(globalData_0053c2e0,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Radio_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Radio_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(globalData_0053c2e0,unsignedValue1);
  unsignedValue1 = ExplodeObject_GetParams(6);
  globalData_0057bef8 = ParamTable_Extend(unsignedValue1);
  integerValue4 = 0;
  unsignedPointer2 = localValue_54;
  unsignedPointer3 = &globalData_0057befc;
  do {
    Game_DataSymbolLoad(unsignedPointer3,string_Radio_sound_d_0053c2e4,integerValue4);
    unsignedValue1 = Param_String16(7,0);
    Script_UndefinedParameterTy(globalData_0057bef8,localValue_2e8,unsignedPointer2,unsignedValue1);
    unsignedPointer3 = unsignedPointer3 + 0xf;
    integerValue4 = integerValue4 + 1;
    unsignedPointer2 = unsignedPointer2 + 0x10;
  } while ((int32_t)unsignedPointer3 < 0x57bf38);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bef8,localValue_2e8,localValue_14,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bef8,localValue_2e8,localValue_a4,unsignedValue1);
  return;
}
