/*
 * Project I.G.I. (2000) - decompiled function 004EB1D0
 *
 * Name      : SoundDefGroup_Init
 * Module    : sound
 * Signature : void SoundDefGroup_Init(void)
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

void SoundDefGroup_Init(void)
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

  unsignedValue1 = Task_GetRootType(0x200,0);
  unsignedValue1 = TaskType_Register(string_SoundDefGroup_0054db4c,0x60,unsignedValue1);
  globalData_0054db48 = (uint16_t)unsignedValue1;
  globalData_0054db4a = globalData_0054db48;
  QTask_RemoveEventCallback(unsignedValue1,0,SoundDefGroup_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),1,SoundDefGroup_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Sound_GetListEvent(SoundDefGroup_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetInfoEvent(SoundDefGroup_Update);
  QTask_RemoveEventCallback(globalData_0054db48,unsignedValue1);
  unsignedValue1 = Sound_GetFindEvent(SoundDefGroup_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetNameEvent(SoundDefGroup_GetName);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetSetPosEvent(SoundDefGroup_SetPos);
  QTask_RemoveEventCallback(globalData_0054db48,unsignedValue1);
  unsignedValue1 = Sound_GetSetVolumeEvent(Sound_Invoke5);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetSetPitchEvent(Sound_Invoke6);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetSetGlobalEvent(SoundDefGroup_SetGlobal);
  QTask_RemoveEventCallback(globalData_0054db48,unsignedValue1);
  unsignedValue1 = Sound_GetRangeEvent(SoundDefGroup_GetRange);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetDurationEvent(SoundSys_RegisterGroup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054db48) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetStopEvent(SoundDefGroup_Stop);
  QTask_TriggerEvent(globalData_0054db48,unsignedValue1);
  return;
}
