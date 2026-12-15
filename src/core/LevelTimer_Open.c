/*
 * Project I.G.I. (2000) - decompiled function 0051BAC0
 *
 * Name      : LevelTimer_Open
 * Module    : core
 * Signature : uint32_t LevelTimer_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t LevelTimer_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_110 [32];
  uint8_t local_f0 [24];
  uint8_t local_d8 [40];
  uint8_t local_b0 [12];
  uint8_t local_a4 [80];
  uint8_t local_54 [84];

  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_LevelTimer_0054ee30,0x110,uVal1);
  _globalData_00a83774 = ((uint32_t)(((uint64_t)(globalData_00a83774_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,LevelTimer_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),1,LevelTimer_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),2,LevelTimer_Delete);
  uVal1 = Param_GetTableEvent(LevelTimer_GetParamTable);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(LevelTimer_ParamsChanged);
  QTask_RemoveEventCallback(_globalData_00a83774 & 0xffff,uVal1);
  uVal1 = Level_GetActivateEvent(LevelTimer_Register);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(LevelTimer_Unregister);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),uVal1);
  globalData_00a83778 = ParamTable_New(5);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a83778,local_110,local_f0,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a83778,local_110,local_d8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a83778,local_110,local_a4,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a83778,local_110,local_54,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a83778,local_110,local_b0,uVal1);
  Script_RegisterConstant(string_TASKTYPE_LEVELTIMER_0054ee1c,_globalData_00a83774 & 0xffff);
  return;
}
