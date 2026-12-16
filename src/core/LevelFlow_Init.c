/*
 * Project I.G.I. (2000) - decompiled function 00488BB0
 *
 * Name      : LevelFlow_Init
 * Module    : core
 * Signature : void LevelFlow_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelFlow_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_128 [32];
  uint8_t localVar_108 [24];
  uint8_t localVar_f0 [52];
  uint8_t localVar_bc [4];
  uint8_t localVar_b8 [4];
  uint8_t localVar_b4 [8];
  uint8_t localVar_ac [80];
  uint8_t localVar_5c [92];

  _globalData_005c8ab4 = VirModel_Add((const char *)(uintptr_t)(string_306_01_1_00541154));
  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_LevelFlow_00541148,0x128,type);
  _globalData_005c8ab8 = ((uint32_t)(((uint64_t)(globalData_005c8ab8_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,LevelFlow_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),1,LevelFlow_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),2,LevelFlow_Delete);
  type = Param_GetTableEvent(LevelFlow_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(LevelFlow_Changed);
  TaskType_SetHandler(_globalData_005c8ab8 & 0xffff,type);
  type = Level_GetActivateEvent(LevelFlow_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(LevelFlow_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),7,0);
  globalData_005c8aa4 = ParamTable_New((int)(7));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005c8aa4,localVar_128,localVar_108,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005c8aa4,localVar_128,localVar_f0,type);
  type = Param_Range0100();
  type = Param_Real32(7,type);
  ParamTable_Add(globalData_005c8aa4,localVar_128,localVar_bc,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8aa4,localVar_128,localVar_ac,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8aa4,localVar_128,localVar_5c,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_005c8aa4,localVar_128,localVar_b8,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_005c8aa4,localVar_128,localVar_b4,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_LEVELFLOW_00541134), (int)(_globalData_005c8ab8 & 0xffff));
  Script_RegisterFunction(string_LevelFlow_GetBreakCutSceneKey_00541114,LevelFlow_GetBreakCutSceneKey,0,0);
  Script_RegisterFunction(string_LevelFlow_LevelFailed_005410fc,LevelFlow_LevelFailed,0,0);
  Script_RegisterFunction(string_LevelFlow_IsCountryUSA_005410e4,LevelFlow_IsCountryUSA,0,0);
  return;

}
