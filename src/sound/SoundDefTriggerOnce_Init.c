/*
 * Project I.G.I. (2000) - decompiled function 004E9520
 *
 * Name      : SoundDefTriggerOnce_Init
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_Init(void)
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

void SoundDefTriggerOnce_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0x200,0);
  unsignedValue1 = TaskType_New(string_SoundDefTriggerOnce_0054da64,0x138,unsignedValue1);
  globalData_0054da60 = (uint16_t)unsignedValue1;
  globalData_0054da62 = globalData_0054da60;
  QTask_RemoveEventCallback(unsignedValue1,0,SoundDefTriggerOnce_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),1,SoundDefTriggerOnce_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),2,SoundDefTriggerOnce_Delete);
  unsignedValue1 = SoundSysMicrophone_GetPlayEvent(SoundDefTriggerOnce_Play);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetListEvent(SoundDefTriggerOnce_Write);
  QTask_RemoveEventCallback(globalData_0054da60,unsignedValue1);
  unsignedValue1 = Sound_GetFindEvent(SoundDefTriggerOnce_Find);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetNameEvent(SoundDefTriggerOnce_GetName);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetSetPosEvent(SoundDef_SetPos);
  QTask_RemoveEventCallback(globalData_0054da60,unsignedValue1);
  unsignedValue1 = Sound_GetSetVolumeEvent(SoundDefGraph_SetVolume);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetSetPitchEvent(SoundDefTriggerOnce_SetPitch);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetSetGlobalEvent(SoundDef_SetGlobal);
  QTask_RemoveEventCallback(globalData_0054da60,unsignedValue1);
  unsignedValue1 = Sound_GetRangeEvent(SoundDefTriggerOnce_GetRange);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetDurationEvent(SoundDefTriggerOnce_GetDuration);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetStopEvent(SoundDefTriggerOnce_Stop);
  QTask_TriggerEvent(globalData_0054da60,unsignedValue1);
  unsignedValue1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),0xb,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),0xc,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),4,0);
  unsignedValue1 = World_GetEvent1(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054da60) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(0);
  QTask_RemoveEventCallback(globalData_0054da60,unsignedValue1);
  return;
}
