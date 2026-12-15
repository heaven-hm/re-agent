/*
 * Project I.G.I. (2000) - decompiled function 00475AC0
 *
 * Name      : Mine_Open
 * Module    : object
 * Signature : uint32_t Mine_Open(void)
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

uint32_t Mine_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_250 [576];
  uint8_t local_10 [4];
  uint8_t local_c [12];

  uVal1 = ExplodeObject_GetType(0,0);
  uVal1 = TaskType_New(&globalData_00540628,0x250,uVal1);
  _globalData_005be3a0 = ((uint32_t)(((uint64_t)(globalData_005be3a0_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Mine_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),1,Mine_RunHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),2,Mine_DeleteHandler);
  uVal1 = Param_GetTableEvent(Mine_GetParamTableHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Mine_ParamChangedHandler);
  QTask_RemoveEventCallback(_globalData_005be3a0 & 0xffff,uVal1);
  uVal1 = Game_GetEvent0(Mine_ProximityHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),uVal1);
  uVal1 = ComputerObject_GetEvent0(Mine_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),uVal1);
  globalData_005be3a8 = QTaskList_New(0x40);
  uVal1 = ExplodeObject_GetParams(2);
  globalData_005be39c = ParamTable_Extend(uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_005be39c,local_250,local_c,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_005be39c,local_250,local_10,uVal1);
  Script_RegisterConstant(string_TASKTYPE_MINE_00540618,_globalData_005be3a0 & 0xffff);
  return;
}
