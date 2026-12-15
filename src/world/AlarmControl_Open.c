/*
 * Project I.G.I. (2000) - decompiled function 00440710
 *
 * Name      : AlarmControl_Open
 * Module    : world
 * Signature : void AlarmControl_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmControl_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_350 [684];
  uint8_t localValue_a4 [80];
  uint8_t localValue_54 [84];

  unsignedValue1 = Terminal_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_AlarmControl_0053c540,0x350,unsignedValue1);
  globalData_0057c164 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,AlarmControl_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),1,AlarmControl_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),2,AlarmControl_TriggerAlarm);
  unsignedValue1 = Param_GetTableEvent(AlarmControl_CheckTrigger);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(AlarmControl_SetTrigger);
  QTask_RemoveEventCallback(globalData_0057c164,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(AlarmControl_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(AlarmControl_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c164) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Terminal_GetParams(2);
  globalData_0057c168 = ParamTable_Extend(unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c168,localValue_350,localValue_a4,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c168,localValue_350,localValue_54,unsignedValue1);
  return;
}
