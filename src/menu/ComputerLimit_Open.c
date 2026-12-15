/*
 * Project I.G.I. (2000) - decompiled function 00466E40
 *
 * Name      : ComputerLimit_Open
 * Module    : menu
 * Signature : void ComputerLimit_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerLimit_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_40 [32];
  uint8_t localValue_20 [24];
  uint8_t localValue_8 [8];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_DefineComputerLimit_0053f550,0x40,unsignedValue1);
  globalData_005bdc60 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ComputerObjective_Define);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc60) & 0xFFFFULL))),2,ComputerObjective_Init);
  unsignedValue1 = Param_GetTableEvent(ComputerObjective_SetState);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc60) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc60) & 0xFFFFULL))),unsignedValue1);
  globalData_005bdc5c = ParamTable_New(2);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005bdc5c,localValue_40,localValue_20,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc5c,localValue_40,localValue_8,unsignedValue1);
  return;
}
