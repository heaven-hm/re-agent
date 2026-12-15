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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_d50 [3320];
  uint8_t localValue_58 [4];
  uint8_t localValue_54 [84];

  unsignedValue1 = Human_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_HumanSoldierPistol_0053ebf8,0xd50,unsignedValue1);
  globalData_005bdaa8 = (uint16_t)unsignedValue1;
  TaskType_SetFlags(unsignedValue1,1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),0,SoldierPistol_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),1,HumanAI_VerifyAnimation);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),2,HumanSoldier_Setup);
  unsignedValue1 = Param_GetTableEvent(SoldierPistol_GetParamTable);
  QTask_RemoveEventCallback(globalData_005bdaa8,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(HumanSoldier_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetControlEvent(HumanAI_Invoke3);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(HumanSoldierPistol_Process);
  QTask_RemoveEventCallback(globalData_005bdaa8,unsignedValue1);
  unsignedValue1 = Game_GetEvent11(HumanSoldier_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Human_GetPunchEvent(HumanSoldier_Action);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdaa8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = FlashBang_GetEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(globalData_005bdaa8,unsignedValue1);
  unsignedValue1 = Human_GetParamTable(2);
  globalData_005bdaa4 = ParamTable_Extend(unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005bdaa4,localValue_d50,localValue_58,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005bdaa4,localValue_d50,localValue_54,unsignedValue1);
  _globalData_005bdab0 = 0;
  return;
}
