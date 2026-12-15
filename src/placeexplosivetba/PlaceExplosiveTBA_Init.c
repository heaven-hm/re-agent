/*
 * Project I.G.I. (2000) - decompiled function 004388B0
 *
 * Name      : PlaceExplosiveTBA_Init
 * Module    : placeexplosivetba
 * Signature : void PlaceExplosiveTBA_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "placeexplosivetba.h"

void PlaceExplosiveTBA_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_2b0 [680];
  uint8_t localValue_8 [4];
  uint8_t localValue_4 [4];

  unsignedValue1 = GenericTBA_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_PlaceExplosiveTBA_0053c1e0,0x2b0,unsignedValue1);
  globalData_0053c1dc = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ExplosionObj_Invoke10);
  unsignedValue1 = Param_GetTableEvent(ExplosionObj_Invoke4);
  QTask_RemoveEventCallback(globalData_0053c1dc,unsignedValue1);
  unsignedValue1 = Game_GetEvent2(PlaceExplosiveTBA_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c1dc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent3(PlaceExplosiveTBA_GetKind);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c1dc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = GenericTBA_GetParams(2);
  globalData_0057be8c = ParamTable_Extend(unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057be8c,localValue_2b0,localValue_8,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057be8c,localValue_2b0,localValue_4,unsignedValue1);
  return;
}
