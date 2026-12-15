/*
 * Project I.G.I. (2000) - decompiled function 0045CAB0
 *
 * Name      : Soldier_Open
 * Module    : human
 * Signature : uint32_t Soldier_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Soldier_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t local_d50 [3320];
  uint8_t local_58 [4];
  uint8_t local_54 [84];

  uVal1 = Human_GetType(0,0);
  uVal1 = TaskType_New(string_HumanSoldier_0053f2e0,0xd50,uVal1);
  globalData_005bdabc = (uint16_t)uVal1;
  TaskType_SetFlags(uVal1,1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdabc) & 0xFFFFULL))),0,Soldier_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdabc) & 0xFFFFULL))),1,Soldier_RunHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005bdabc) & 0xFFFFULL))),2,Soldier_DeleteHandler);
  uVal1 = Param_GetTableEvent(Soldier_GetParams);
  QTask_RemoveEventCallback(globalData_005bdabc,uVal1);
  uVal1 = Param_GetChangedEvent(SoldierRPG_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdabc) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetControlEvent(Soldier_InputHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005bdabc) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent9(Soldier_HitHandler);
  QTask_RemoveEventCallback(globalData_005bdabc,uVal1);
  uVal1 = Game_GetEvent11(SoldierPistol_BlastHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005bdabc) & 0xFFFFULL))),uVal1);
  uVal1 = Human_GetPunchEvent(SoldierPistol_PunchHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005bdabc) & 0xFFFFULL))),uVal1);
  uVal1 = FlashBang_GetEvent(Task_Nothing);
  QTask_RemoveEventCallback(globalData_005bdabc,uVal1);
  uVal1 = Human_GetParamTable(2);
  globalData_005bdab4 = ParamTable_Extend(uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdab4,local_d50,local_58,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005bdab4,local_d50,local_54,uVal1);
  _globalData_005bdac0 = 0;
  return;
}
