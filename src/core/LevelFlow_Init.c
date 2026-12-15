/*
 * Project I.G.I. (2000) - decompiled function 00488BB0
 *
 * Name      : LevelFlow_Init
 * Module    : core
 * Signature : uint32_t LevelFlow_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t LevelFlow_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_128 [32];
  uint8_t local_108 [24];
  uint8_t local_f0 [52];
  uint8_t local_bc [4];
  uint8_t local_b8 [4];
  uint8_t local_b4 [8];
  uint8_t local_ac [80];
  uint8_t local_5c [92];

  _globalData_005c8ab4 = VirModel_Add(string_306_01_1_00541154);
  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_LevelFlow_00541148,0x128,uVal1);
  _globalData_005c8ab8 = ((uint32_t)(((uint64_t)(globalData_005c8ab8_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,LevelFlow_CheckState);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),1,LevelFlow_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),2,LevelFlow_Delete);
  uVal1 = Param_GetTableEvent(LevelFlow_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(LevelFlow_Changed);
  QTask_RemoveEventCallback(_globalData_005c8ab8 & 0xffff,uVal1);
  uVal1 = Level_GetActivateEvent(LevelFlow_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(LevelFlow_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),7,0);
  globalData_005c8aa4 = ParamTable_New(7);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005c8aa4,local_128,local_108,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005c8aa4,local_128,local_f0,uVal1);
  uVal1 = Param_Range0100();
  uVal1 = Param_Real32(7,uVal1);
  ParamTable_Add(globalData_005c8aa4,local_128,local_bc,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8aa4,local_128,local_ac,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8aa4,local_128,local_5c,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_005c8aa4,local_128,local_b8,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_005c8aa4,local_128,local_b4,uVal1);
  Script_RegisterConstant(string_TASKTYPE_LEVELFLOW_00541134,_globalData_005c8ab8 & 0xffff);
  Script_RegisterFunction(string_LevelFlow_GetBreakCutSceneKey_00541114,LevelFlow_GetBreakCutSceneKey,0,0);
  Script_RegisterFunction(string_LevelFlow_LevelFailed_005410fc,LevelFlow_LevelFailed,0,0);
  Script_RegisterFunction(string_LevelFlow_IsCountryUSA_005410e4,LevelFlow_IsCountryUSA,0,0);
  return;
}
