/*
 * Project I.G.I. (2000) - decompiled function 00449360
 *
 * Name      : Siren_Open
 * Module    : world
 * Signature : uint32_t Siren_Open(void)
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

uint32_t Siren_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_2d8 [568];
  uint8_t local_a0 [32];
  uint8_t local_80 [32];
  uint8_t local_60 [96];

  uVal1 = ExplodeObject_GetType(0,0);
  uVal1 = TaskType_New(string_Siren_0053c860,0x2d8,uVal1);
  globalData_0057c214 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Siren_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),1,Siren_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),2,Siren_Delete);
  uVal1 = Param_GetTableEvent(Siren_GetParamsHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Siren_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c214,uVal1);
  uVal1 = Level_GetActivateEvent(Siren_AddSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(Siren_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c214) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetInfoEvent(Siren_GetSoundSource);
  QTask_RemoveEventCallback(globalData_0057c214,uVal1);
  uVal1 = ExplodeObject_GetParams(3);
  globalData_0057c21c = ParamTable_Extend(uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057c21c,local_2d8,local_a0,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057c21c,local_2d8,local_80,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c21c,local_2d8,local_60,uVal1);
  return;
}
