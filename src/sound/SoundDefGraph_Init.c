/*
 * Project I.G.I. (2000) - decompiled function 004EA3D0
 *
 * Name      : SoundDefGraph_Init
 * Module    : sound
 * Signature : uint32_t SoundDefGraph_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundDefGraph_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;

  rootType = Task_GetRootType(0x200,0);
  rootType = TaskType_New(string_SoundDefGraph_0054dadc,0x188,rootType);
  globalData_0054dad8 = (uint16_t)rootType;
  globalData_0054dada = globalData_0054dad8;
  TaskType_SetHandler(rootType,0,SoundDefGraph_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054dad8) & 0xFFFFULL))),1,SoundDefGraph_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054dad8) & 0xFFFFULL))),2,SoundDefGraph_Delete);
  rootType = SoundSysMicrophone_GetPlayEvent(SoundDefGraph_Play);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054dad8) & 0xFFFFULL))),rootType);
  rootType = Sound_GetListEvent(SoundDefGraph_Write);
  TaskType_SetHandler(globalData_0054dad8,rootType);
  rootType = Sound_GetFindEvent(SoundDefGraph_Find);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054dad8) & 0xFFFFULL))),rootType);
  rootType = Sound_GetNameEvent(SoundDefGraph_GetName);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054dad8) & 0xFFFFULL))),rootType);
  rootType = Sound_GetSetPosEvent(SoundDef_SetPos);
  TaskType_SetHandler(globalData_0054dad8,rootType);
  rootType = Sound_GetSetVolumeEvent(SoundDefGraph_SetVolume);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054dad8) & 0xFFFFULL))),rootType);
  rootType = Sound_GetSetPitchEvent(SoundDefGraph_SetPitch);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0054dad8) & 0xFFFFULL))),rootType);
  rootType = Sound_GetSetGlobalEvent(SoundDef_SetGlobal);
  TaskType_SetHandler(globalData_0054dad8,rootType);
  rootType = Sound_GetRangeEvent(SoundDefGraph_GetRange);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054dad8) & 0xFFFFULL))),rootType);
  rootType = Sound_GetDurationEvent(SoundDefGraph_GetDuration);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0054dad8) & 0xFFFFULL))),rootType);
  rootType = Sound_GetStopEvent(SoundDefGraph_Stop);
  TaskType_SetHandler2(globalData_0054dad8,rootType);
  return 0;
}
