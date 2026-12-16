/*
 * Project I.G.I. (2000) - decompiled function 00459880
 *
 * Name      : SoldierPistol_Open
 * Module    : human
 * Signature : void SoldierPistol_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t localVar_d50 [3320];
  uint8_t localVar_58 [4];
  uint8_t localVar_54 [84];

  type = Human_GetType(0,0);
  type = TaskType_New(string_HumanSoldierPistol_0053ebf8,0xd50,type);
  globalData_005bdaa8 = (uint16_t)type;
  TaskType_SetFlags((uint16_t)(type), (uint32_t)(1));
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),0,SoldierPistol_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),1,Human_RunBase);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),2,Soldier_DeleteHandler);
  type = Param_GetTableEvent(SoldierPistol_GetParamTable);
  TaskType_SetHandler(globalData_005bdaa8,type);
  type = Param_GetChangedEvent(SoldierRPG_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),type);
  type = Vehicle_GetControlEvent(SoldierPistol_InputHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),type);
  type = Game_GetEvent9(SoldierPistol_HitHandler);
  TaskType_SetHandler(globalData_005bdaa8,type);
  type = Game_GetEvent11(SoldierPistol_BlastHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),type);
  type = Human_GetPunchEvent(SoldierPistol_PunchHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),type);
  type = FlashBang_GetEvent(Task_Nothing);
  TaskType_SetHandler(globalData_005bdaa8,type);
  type = Human_GetParamTable();
  globalData_005bdaa4 = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdaa4,localVar_d50,localVar_58,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdaa4,localVar_d50,localVar_54,type);
  _globalData_005bdab0 = 0;
  return;

}
