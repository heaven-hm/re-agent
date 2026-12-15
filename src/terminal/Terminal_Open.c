/*
 * Project I.G.I. (2000) - decompiled function 00443680
 *
 * Name      : Terminal_Open
 * Module    : terminal
 * Signature : void Terminal_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

void Terminal_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_2a0 [588];
  uint8_t localValue_54 [4];
  uint8_t localValue_50 [80];

  unsignedValue1 = FX_TrailUpdate(0,0);
  unsignedValue1 = TaskType_Register(string_Terminal_0053c684,0x2a0,unsignedValue1);
  globalData_0053c680 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Terminal_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),1,Terminal_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),2,Terminal_Setup);
  unsignedValue1 = Param_GetTableEvent(Terminal_GetParamsHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Terminal_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0053c680,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Terminal_AddSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Terminal_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent2(GenericTBA_OnEvent);
  QTask_RemoveEventCallback(globalData_0053c680,unsignedValue1);
  unsignedValue1 = Game_GetEvent3(Cabinet_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent4(Terminal_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent6(Cabinet_Open);
  QTask_RemoveEventCallback(globalData_0053c680,unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c680) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ExplodeObject_GetParams(2);
  globalData_0057c1a0 = ParamTable_Extend(unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c1a0,localValue_2a0,localValue_50,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057c1a0,localValue_2a0,localValue_54,unsignedValue1);
  return;
}
