/*
 * Project I.G.I. (2000) - decompiled function 0045DB70
 *
 * Name      : HumanPlayerInput_Open
 * Module    : human
 * Signature : void HumanPlayerInput_Open(void)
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

void HumanPlayerInput_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_1e4 [128];
  uint8_t localValue_164;
  uint8_t localValue_163;
  uint8_t localValue_162 [274];
  uint8_t localValue_50 [80];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_HumanPlayerInput_0053f2f8,0x1e4,unsignedValue1);
  globalData_005bdac4 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,HumanPlayerInput_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdac4) & 0xFFFFULL))),1,HumanPlayerInput_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdac4) & 0xFFFFULL))),2,HumanPlayerInput_SaveDemo);
  unsignedValue1 = Param_GetTableEvent(HumanPlayerInput_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdac4) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(HumanPlayerInput_Setup);
  QTask_RemoveEventCallback(globalData_005bdac4,unsignedValue1);
  globalData_005bdac8 = ParamTable_New(4);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_005bdac8,localValue_1e4,&localValue_164,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_005bdac8,localValue_1e4,&localValue_163,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_005bdac8,localValue_1e4,localValue_162,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdac8,localValue_1e4,localValue_50,unsignedValue1);
  return;
}
