/*
 * Project I.G.I. (2000) - decompiled function 004E8390
 *
 * Name      : SoundDefSound_Init
 * Module    : sound
 * Signature : uint32_t SoundDefSound_Init(void)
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

uint32_t SoundDefSound_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;

  uVal1 = Task_GetRootType(0x200,0);
  uVal1 = TaskType_New(string_SoundDefSound_0054d9b8,0x130,uVal1);
  globalData_0054d9b4 = (uint16_t)uVal1;
  globalData_0054d9b6 = globalData_0054d9b4;
  QTask_RemoveEventCallback(uVal1,0,SoundDefSound_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054d9b4) & 0xFFFFULL))),1,SoundDefSound_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054d9b4) & 0xFFFFULL))),2,SoundDefSound_Delete);
  uVal1 = SoundSysMicrophone_GetPlayEvent(SoundDefSound_Play);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054d9b4) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetListEvent(SoundDefSound_Write);
  QTask_RemoveEventCallback(globalData_0054d9b4,uVal1);
  uVal1 = Sound_GetFindEvent(SoundDefSound_Find);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054d9b4) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetNameEvent(SoundDefSound_GetName);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054d9b4) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetSetPosEvent(SoundDef_SetPos);
  QTask_RemoveEventCallback(globalData_0054d9b4,uVal1);
  uVal1 = Sound_GetSetVolumeEvent(SoundDefSound_SetVolume);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054d9b4) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetSetPitchEvent(SoundDefSound_SetPitch);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0054d9b4) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetSetGlobalEvent(SoundDef_SetGlobal);
  QTask_RemoveEventCallback(globalData_0054d9b4,uVal1);
  uVal1 = Sound_GetRangeEvent(SoundDefSound_GetRange);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054d9b4) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetDurationEvent(SoundDefSound_GetDuration);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0054d9b4) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetStopEvent(SoundDefSound_Stop);
  QTask_TriggerEvent(globalData_0054d9b4,uVal1);
  return;
}
