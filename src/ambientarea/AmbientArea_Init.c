/*
 * Project I.G.I. (2000) - decompiled function 0044C130
 *
 * Name      : AmbientArea_Init
 * Module    : ambientarea
 * Signature : void AmbientArea_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

void AmbientArea_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_210 [32];
  uint8_t localValue_1f0 [24];
  uint8_t localValue_1d8 [24];
  uint8_t localValue_1c0 [48];
  uint8_t localValue_190 [8];
  uint8_t localValue_188 [12];
  uint8_t localValue_17c [380];

  _globalData_0057c73c = DynObj_MtpNlodvirmodelD(string_johan_0053c918);
  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_AmbientArea_0053c90c,0x210,unsignedValue1);
  globalData_0057c734 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,AmbientArea_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c734) & 0xFFFFULL))),1,AmbientArea_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c734) & 0xFFFFULL))),2,AmbientArea_Setup);
  unsignedValue1 = Param_GetTableEvent(AmbientArea_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c734) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(AmbientArea_Process);
  QTask_RemoveEventCallback(globalData_0057c734,unsignedValue1);
  globalData_0057c738 = ParamTable_New(6);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c738,localValue_210,localValue_1f0,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_0057c738,localValue_210,localValue_1c0,unsignedValue1);
  unsignedValue1 = Param_Real64x3(7,0);
  Script_UndefinedParameterTy(globalData_0057c738,localValue_210,localValue_1d8,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_0057c738,localValue_210,localValue_190,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_0057c738,localValue_210,localValue_188,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_0057c738,localValue_210,localValue_17c,unsignedValue1);
  return;
}
