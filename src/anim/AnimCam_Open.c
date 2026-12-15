/*
 * Project I.G.I. (2000) - decompiled function 005284A0
 *
 * Name      : AnimCam_Open
 * Module    : anim
 * Signature : uint32_t AnimCam_Open(void)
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

uint32_t AnimCam_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t local_220 [216];
  uint8_t local_148 [4];
  uint8_t local_144 [4];
  uint8_t local_140 [4];
  uint8_t local_13c [4];
  uint8_t local_138 [4];
  uint8_t local_134 [4];
  uint8_t local_130 [4];
  uint8_t local_12c [4];
  uint8_t local_128 [4];
  uint8_t local_124 [292];

  uVal1 = CamTask_GetType(0,0);
  uVal1 = TaskType_New(string_AnimCam_0054f410,0x220,uVal1);
  globalData_0054f198 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,AnimCam_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),2,Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),0,AnimCam_Create);
  uVal1 = Param_GetTableEvent(AnimCam_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Task_Nothing);
  QTask_RemoveEventCallback(globalData_0054f198,uVal1);
  uVal1 = Vehicle_GetControlEvent(AnimCam_Control);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetInputInfoEvent(AnimCam_GetInputInfo);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetStateSizeEvent(AnimCam_GetStateSize);
  QTask_RemoveEventCallback(globalData_0054f198,uVal1);
  uVal1 = Vehicle_GetSaveEvent(AnimCam_SaveState);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetLoadEvent(AnimCam_LoadState);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetKeysEvent(AnimCam_ReadKeys);
  QTask_RemoveEventCallback(globalData_0054f198,uVal1);
  globalData_00a84388 = ParamTable_New(10);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,local_220,local_148,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,local_220,local_144,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,local_220,local_140,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,local_220,local_13c,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,local_220,local_138,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,local_220,local_134,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,local_220,local_130,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,local_220,local_12c,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,local_220,local_128,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,local_220,local_124,uVal1);
  return;
}
