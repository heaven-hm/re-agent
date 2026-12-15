/*
 * Project I.G.I. (2000) - decompiled function 0051B400
 *
 * Name      : AnimSound_Open
 * Module    : anim
 * Signature : void AnimSound_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimSound_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_AnimSound_0054ede8,4,unsignedValue1);
  _globalData_00a83764 = ((uint32_t)(((uint64_t)(globalData_00a83764_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,AnimSound_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83764) & 0xFFFFULL))),2,AnimSound_LoadParameters);
  unsignedValue1 = AnimTrigger_GetParseEvent(WeatherWaterSky_Invoke23);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83764) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AnimTrigger_GetSizeEvent(WeatherWaterSky_InvokeFormatString);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83764) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AnimTrigger_GetFireEvent(AnimSound_Process);
  QTask_RemoveEventCallback(_globalData_00a83764 & 0xffff,unsignedValue1);
  TaskType_Set(string_TASKTYPE_ANIMSOUND_0054edd4,_globalData_00a83764 & 0xffff);
  return;
}
