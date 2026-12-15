/*
 * Project I.G.I. (2000) - decompiled function 0051BFB0
 *
 * Name      : SoundManager_Open
 * Module    : sound
 * Signature : void SoundManager_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundManager_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_44 [32];
  uint8_t localValue_24 [36];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_SoundManager_0054ee40,0x44,unsignedValue1);
  globalData_0054ee3c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,WeatherWaterSky_InvokeUpdateList);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),1,SubLevel_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),2,SoundManager_Delete);
  unsignedValue1 = Sound_GetInfoEvent(SoundManager_GetInfo);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(SoundManager_LoadParameters);
  QTask_RemoveEventCallback(globalData_0054ee3c,unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(SoundManager_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),unsignedValue1);
  globalData_00a83780 = ParamTable_New(1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_00a83780,localValue_44,localValue_24,unsignedValue1);
  return;
}
