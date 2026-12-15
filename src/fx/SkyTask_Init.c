/*
 * Project I.G.I. (2000) - decompiled function 0052C6B0
 *
 * Name      : SkyTask_Init
 * Module    : fx
 * Signature : void SkyTask_Init(void)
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

void SkyTask_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_78 [108];
  uint8_t localValue_c [4];
  uint8_t localValue_8 [8];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_SkyTask_0054f6e8,0x78,unsignedValue1);
  globalData_0054f6e4 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,4,SkyTask_Render);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f6e4) & 0xFFFFULL))),0,LevelScript_Execute);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f6e4) & 0xFFFFULL))),2,Lensflare_Delete);
  unsignedValue1 = Param_GetChangedEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f6e4) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(LevelScript_Create);
  QTask_RemoveEventCallback(globalData_0054f6e4,unsignedValue1);
  globalData_00a84558 = ParamTable_New(2);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_00a84558,localValue_78,localValue_8,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_00a84558,localValue_78,localValue_c,unsignedValue1);
  return;
}
