/*
 * Project I.G.I. (2000) - decompiled function 00436780
 *
 * Name      : RainEffect_Init
 * Module    : fx
 * Signature : void RainEffect_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainEffect_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_88 [36];
  uint8_t localValue_64 [4];
  uint8_t localValue_60 [4];
  uint8_t localValue_5c [4];
  uint8_t localValue_58 [8];
  uint8_t localValue_50 [80];

  _globalData_0057bd98 = 0x40a00000;
  _globalData_0057bd9c = 0x43160000;
  _globalData_0057bd90 = 0;
  _globalData_0057bd94 = 0x3f800000;
  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_RainEffect_0053c098,0x88,unsignedValue1);
  globalData_0057bd84 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,RainEffect_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),2,RainEffect_Delete);
  unsignedValue1 = Param_GetTableEvent(RainEffect_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(RainEffect_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),1,RainEffect_Setup);
  unsignedValue1 = Level_GetActivateEvent(AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bd88 = ParamTable_New(5);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bd88,localValue_88,localValue_64,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bd98);
  Script_UndefinedParameterTy(globalData_0057bd88,localValue_88,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bd98);
  Script_UndefinedParameterTy(globalData_0057bd88,localValue_88,localValue_5c,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bd88,localValue_88,localValue_50,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bd90);
  Script_UndefinedParameterTy(globalData_0057bd88,localValue_88,localValue_58,unsignedValue1);
  globalData_0057bd80 = Game_AddTexture(string_snow_tex_0053c08c);
  return;
}
