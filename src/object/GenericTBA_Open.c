/*
 * Project I.G.I. (2000) - decompiled function 00447DB0
 *
 * Name      : GenericTBA_Open
 * Module    : object
 * Signature : uint32_t GenericTBA_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t GenericTBA_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint8_t local_2a8 [568];
  uint8_t local_70 [18];
  uint8_t local_5e [2];
  uint8_t local_5c [4];
  uint8_t local_58 [8];
  uint8_t local_50 [80];

  _globalData_0057c1f0 = 10;
  _globalData_0057c1f4 = StatusScreen_GetActionSprites();
  uVal1 = ExplodeObject_GetType(0,0);
  uVal1 = TaskType_New(string_GenericTBA_0053c7e0,0x2a8,uVal1);
  globalData_0053c7dc = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,GenericTBA_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),1,GenericTBA_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),2,GenericTBA_Delete);
  uVal1 = Param_GetTableEvent(GenericTBA_GetParamsHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(GenericTBA_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0053c7dc,uVal1);
  uVal1 = Level_GetActivateEvent(GenericTBA_AddSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(GenericTBA_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent2(Terminal_CheckUse);
  QTask_RemoveEventCallback(globalData_0053c7dc,uVal1);
  uVal1 = Game_GetEvent3(EditorMagicObj_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent4(GenericTBA_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent6(GenericTBA_DrawIcon);
  QTask_RemoveEventCallback(globalData_0053c7dc,uVal1);
  uVal1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),uVal1);
  uVal1 = ExplodeObject_GetParams(5);
  globalData_0057c1fc = ParamTable_Extend(uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c1fc,local_2a8,local_70,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1fc,local_2a8,local_50,uVal1);
  uVal1 = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c1fc,local_2a8,local_5e,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c1fc,local_2a8,local_5c,uVal1);
  uVal1 = Param_DropDownCombo(7,&globalData_0057c1f0);
  ParamTable_Add(globalData_0057c1fc,local_2a8,local_58,uVal1);
  return;
}
