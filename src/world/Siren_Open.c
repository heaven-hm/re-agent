/*
 * Project I.G.I. (2000) - decompiled function 00449360
 *
 * Name      : Siren_Open
 * Module    : world
 * Signature : void Siren_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Siren_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_2d8 [568];
  uint8_t localValue_a0 [32];
  uint8_t localValue_80 [32];
  uint8_t localValue_60 [96];

  unsignedValue1 = FX_TrailUpdate(0,0);
  unsignedValue1 = TaskType_Register(string_Siren_0053c860,0x2d8,unsignedValue1);
  globalData_0057c214 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Siren_Stop);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),1,Siren_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),2,Siren_Create);
  unsignedValue1 = Param_GetTableEvent(Siren_GetParamsHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Siren_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c214,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Siren_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Siren_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetInfoEvent(Siren_GetSoundSource);
  QTask_RemoveEventCallback(globalData_0057c214,unsignedValue1);
  unsignedValue1 = ExplodeObject_GetParams(3);
  globalData_0057c21c = ParamTable_Extend(unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057c21c,localValue_2d8,localValue_a0,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_0057c21c,localValue_2d8,localValue_80,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c21c,localValue_2d8,localValue_60,unsignedValue1);
  return;
}
