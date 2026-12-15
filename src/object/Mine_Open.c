/*
 * Project I.G.I. (2000) - decompiled function 00475AC0
 *
 * Name      : Mine_Open
 * Module    : object
 * Signature : void Mine_Open(void)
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

void Mine_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_250 [576];
  uint8_t localValue_10 [4];
  uint8_t localValue_c [12];

  unsignedValue1 = FX_TrailUpdate(0,0);
  unsignedValue1 = TaskType_Register(&globalData_00540628,0x250,unsignedValue1);
  _globalData_005be3a0 = ((uint32_t)(((uint64_t)(globalData_005be3a0_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Mine_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),1,Mine_RunHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),2,Mine_DeleteHandler);
  unsignedValue1 = Param_GetTableEvent(Mine_GetParamTableHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Mine_ParamChangedHandler);
  QTask_RemoveEventCallback(_globalData_005be3a0 & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent0(Mine_Arm);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(Mine_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3a0) & 0xFFFFULL))),unsignedValue1);
  globalData_005be3a8 = Mem_Alloc8(0x40);
  unsignedValue1 = ExplodeObject_GetParams(2);
  globalData_005be39c = ParamTable_Extend(unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_005be39c,localValue_250,localValue_c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_005be39c,localValue_250,localValue_10,unsignedValue1);
  TaskType_Set(string_TASKTYPE_MINE_00540618,_globalData_005be3a0 & 0xffff);
  return;
}
