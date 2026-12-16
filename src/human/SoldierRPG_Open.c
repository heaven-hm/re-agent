/*
 * Project I.G.I. (2000) - decompiled function 00456AD0
 *
 * Name      : SoldierRPG_Open
 * Module    : human
 * Signature : void SoldierRPG_Open(void)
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

void SoldierRPG_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t localVar_d40 [3320];
  uint8_t localVar_48 [4];
  uint8_t localVar_44 [68];

  type = Human_GetType(0,0);
  type = TaskType_New(string_HumanSoldierRPG_0053e8a8,0xd40,type);
  globalData_005bda94 = (uint16_t)type;
  TaskType_SetFlags((uint16_t)(type), (uint32_t)(1));
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bda94) & 0xFFFFULL))),0,SoldierRPG_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bda94) & 0xFFFFULL))),1,Human_RunBase);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005bda94) & 0xFFFFULL))),2,Soldier_DeleteHandler);
  type = Param_GetTableEvent(SoldierRPG_GetParamTable);
  TaskType_SetHandler(globalData_005bda94,type);
  type = Param_GetChangedEvent(SoldierRPG_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bda94) & 0xFFFFULL))),type);
  type = Vehicle_GetControlEvent(SoldierRPG_InputHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005bda94) & 0xFFFFULL))),type);
  type = Game_GetEvent9(SoldierRPG_HitHandler);
  TaskType_SetHandler(globalData_005bda94,type);
  type = Game_GetEvent11(SoldierRPG_BlastHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005bda94) & 0xFFFFULL))),type);
  type = Human_GetPunchEvent(SoldierRPG_PunchHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005bda94) & 0xFFFFULL))),type);
  type = FlashBang_GetEvent(Task_Nothing);
  TaskType_SetHandler(globalData_005bda94,type);
  type = Human_GetParamTable();
  globalData_005bda98 = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bda98,localVar_d40,localVar_48,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005bda98,localVar_d40,localVar_44,type);
  _globalData_005bdaa0 = 0;
  return;

}
