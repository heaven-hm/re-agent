/*
 * Project I.G.I. (2000) - decompiled function 0051BFB0
 *
 * Name      : SoundManager_Open
 * Module    : sound
 * Signature : uint32_t SoundManager_Open(void)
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

uint32_t SoundManager_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t local_44 [32];
  uint8_t local_24 [36];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_SoundManager_0054ee40,0x44,uVal1);
  globalData_0054ee3c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,SoundManager_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),1,SubLevel_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),2,SoundManager_Delete);
  uVal1 = Sound_GetInfoEvent(SoundManager_GetInfo);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(SoundManager_LoadParameters);
  QTask_RemoveEventCallback(globalData_0054ee3c,uVal1);
  uVal1 = Param_GetTableEvent(SoundManager_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),uVal1);
  globalData_00a83780 = ParamTable_New(1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_00a83780,local_44,local_24,uVal1);
  return;
}
