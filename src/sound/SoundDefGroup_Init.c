/*
 * Project I.G.I. (2000) - decompiled function 004EB1D0
 *
 * Name      : SoundDefGroup_Init
 * Module    : sound
 * Signature : uint32_t SoundDefGroup_Init(void)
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

uint32_t SoundDefGroup_Init(void)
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
  uVal1 = TaskType_New(string_SoundDefGroup_0054db4c,0x60,uVal1);
  globalData_0054db48 = (uint16_t)uVal1;
  globalData_0054db4a = globalData_0054db48;
  QTask_RemoveEventCallback(uVal1,0,SoundDefGroup_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),1,SoundDefGroup_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Sound_GetListEvent(SoundDefGroup_Write);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetInfoEvent(SoundDefGroup_Info);
  QTask_RemoveEventCallback(globalData_0054db48,uVal1);
  uVal1 = Sound_GetFindEvent(SoundDefGroup_Find);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetNameEvent(SoundDefGroup_GetName);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetSetPosEvent(SoundDefGroup_SetPos);
  QTask_RemoveEventCallback(globalData_0054db48,uVal1);
  uVal1 = Sound_GetSetVolumeEvent(SoundDefGroup_SetVolume);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetSetPitchEvent(SoundDefGroup_SetPitch);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetSetGlobalEvent(SoundDefGroup_SetGlobal);
  QTask_RemoveEventCallback(globalData_0054db48,uVal1);
  uVal1 = Sound_GetRangeEvent(SoundDefGroup_GetRange);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetDurationEvent(SoundDefGroup_GetDuration);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetStopEvent(SoundDefGroup_Stop);
  QTask_TriggerEvent(globalData_0054db48,uVal1);
  return;
}
