/*
 * Project I.G.I. (2000) - decompiled function 00447DB0
 *
 * Name      : GenericTBA_Open
 * Module    : object
 * Signature : void GenericTBA_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void GenericTBA_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint8_t localVar_2a8 [568];
  uint8_t localVar_70 [18];
  uint8_t localVar_5e [2];
  uint8_t localVar_5c [4];
  uint8_t localVar_58 [8];
  uint8_t localVar_50 [80];

  _globalData_0057c1f0 = 10;
  _globalData_0057c1f4 = StatusScreen_GetActionSprites();
  type = ExplodeObject_GetType(0,0);
  type = TaskType_New(string_GenericTBA_0053c7e0,0x2a8,type);
  globalData_0053c7dc = (uint16_t)type;
  TaskType_SetHandler(type,0,GenericTBA_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),1,GenericTBA_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),2,GenericTBA_Delete);
  type = Param_GetTableEvent(GenericTBA_GetParamsHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(GenericTBA_ParamsChanged);
  TaskType_SetHandler(globalData_0053c7dc,type);
  type = Level_GetActivateEvent(GenericTBA_AddSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(GenericTBA_RemoveSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),type);
  type = Game_GetEvent2(Terminal_CheckUse);
  TaskType_SetHandler(globalData_0053c7dc,type);
  type = Game_GetEvent3(EditorMagicObj_GetArgSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),type);
  type = Game_GetEvent4(GenericTBA_Use);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),type);
  type = Game_GetEvent6(GenericTBA_DrawIcon);
  TaskType_SetHandler(globalData_0053c7dc,type);
  type = ComputerObject_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),type);
  type = ExplodeObject_GetParams();
  globalData_0057c1fc = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c1fc,localVar_2a8,localVar_70,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1fc,localVar_2a8,localVar_50,type);
  type = Param_Int16(7,0);
  ParamTable_Add(globalData_0057c1fc,localVar_2a8,localVar_5e,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c1fc,localVar_2a8,localVar_5c,type);
  type = Param_DropDownCombo(7,&globalData_0057c1f0);
  ParamTable_Add(globalData_0057c1fc,localVar_2a8,localVar_58,type);
  return;

}
