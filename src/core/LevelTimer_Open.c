/*
 * Project I.G.I. (2000) - decompiled function 0051BAC0
 *
 * Name      : LevelTimer_Open
 * Module    : core
 * Signature : void LevelTimer_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelTimer_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_110 [32];
  uint8_t localVar_f0 [24];
  uint8_t localVar_d8 [40];
  uint8_t localVar_b0 [12];
  uint8_t localVar_a4 [80];
  uint8_t localVar_54 [84];

  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_LevelTimer_0054ee30,0x110,type);
  _globalData_00a83774 = ((uint32_t)(((uint64_t)(globalData_00a83774_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,LevelTimer_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),1,LevelTimer_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),2,LevelTimer_Delete);
  type = Param_GetTableEvent(LevelTimer_GetParamTable);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(LevelTimer_ParamsChanged);
  TaskType_SetHandler(_globalData_00a83774 & 0xffff,type);
  type = Level_GetActivateEvent(LevelTimer_Register);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(LevelTimer_Unregister);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),type);
  globalData_00a83778 = ParamTable_New((int)(5));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a83778,localVar_110,localVar_f0,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a83778,localVar_110,localVar_d8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a83778,localVar_110,localVar_a4,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a83778,localVar_110,localVar_54,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a83778,localVar_110,localVar_b0,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_LEVELTIMER_0054ee1c), (int)(_globalData_00a83774 & 0xffff));
  return;

}
