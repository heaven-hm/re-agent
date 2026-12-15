/*
 * Project I.G.I. (2000) - decompiled function 004485E0
 *
 * Name      : Building_Open
 * Module    : world
 * Signature : uint32_t Building_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Building_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_1f0 [416];
  uint8_t local_50 [40];
  uint8_t local_28 [16];
  uint8_t local_18 [24];

  uVal1 = SectorObject_GetType(0,0);
  uVal1 = TaskType_New(string_Building_0053c828,0x1f0,uVal1);
  _globalData_0057c200 = ((uint32_t)(((uint64_t)(globalData_0057c200_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Building_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),2,Building_Delete);
  uVal1 = Param_GetTableEvent(Building_GetParamsHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Building_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent13(Game_CollFilterSkip);
  QTask_RemoveEventCallback(_globalData_0057c200 & 0xffff,uVal1);
  uVal1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent1(Building_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent0(Building_WorldAdd);
  QTask_RemoveEventCallback(_globalData_0057c200 & 0xffff,uVal1);
  globalData_0057c204 = ParamTable_New(3);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c204,local_1f0,local_18,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c204,local_1f0,local_50,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c204,local_1f0,local_28,uVal1);
  Script_RegisterConstant(string_TASKTYPE_BUILDING_0053c814,_globalData_0057c200 & 0xffff);
  return;
}
