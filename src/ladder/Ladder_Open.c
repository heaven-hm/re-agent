/*
 * Project I.G.I. (2000) - decompiled function 004403E0
 *
 * Name      : Ladder_Open
 * Module    : ladder
 * Signature : void Ladder_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

void Ladder_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_Ladder_0053c538,0x140,unsignedValue1);
  _globalData_0057c15c = ((uint32_t)(((uint64_t)(globalData_0057c15c_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Ladder_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c15c) & 0xFFFFULL))),2,Ladder_Setup);
  unsignedValue1 = Param_GetChangedEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c15c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent2(Ladder_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c15c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent3(Ladder_GetUseKind);
  QTask_RemoveEventCallback(_globalData_0057c15c & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent4(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c15c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent6(Ladder_DrawIcon);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c15c) & 0xFFFFULL))),unsignedValue1);
  TaskType_Set(string_TASKTYPE_LADDER_0053c528,_globalData_0057c15c & 0xffff);
  return;
}
