/*
 * Project I.G.I. (2000) - decompiled function 00475AC0
 *
 * Name      : Mine_Open
 * Module    : object
 * Signature : void Mine_Open(void)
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

void Mine_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_250 [576];
  uint8_t localVar_10 [4];
  uint8_t localVar_c [12];

  type = ExplodeObject_GetType(0,0);
  type = TaskType_New(&globalData_00540628,0x250,type);
  _globalData_005be3a0 = ((uint32_t)(((uint64_t)(globalData_005be3a0_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Mine_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),1,Mine_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),2,Mine_DeleteHandler);
  type = Param_GetTableEvent(Mine_GetParamTableHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Mine_ParamChangedHandler);
  TaskType_SetHandler(_globalData_005be3a0 & 0xffff,type);
  type = Game_GetEvent0(Mine_ProximityHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),type);
  type = ComputerObject_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),type);
  globalData_005be3a8 = QTaskList_New((int)(0x40));
  type = ExplodeObject_GetParams();
  globalData_005be39c = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_005be39c,localVar_250,localVar_c,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_005be39c,localVar_250,localVar_10,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_MINE_00540618), (int)(_globalData_005be3a0 & 0xffff));
  return;

}
