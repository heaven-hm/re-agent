/*
 * Project I.G.I. (2000) - decompiled function 004464C0
 *
 * Name      : Door_Open
 * Module    : world
 * Signature : uint32_t Door_Open(void)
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

uint32_t Door_Open(void)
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
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint8_t * uPtr2;
  int32_t iVal3;
  uint8_t local_328 [240];
  uint8_t local_238 [24];
  uint8_t local_220 [4];
  uint8_t local_21c [4];
  uint8_t local_218 [40];
  uint8_t local_1f0 [4];
  uint8_t local_1ec [4];
  uint8_t local_1e8 [4];
  uint8_t local_1e4 [4];
  uint8_t local_1e0 [16];
  uint8_t local_1d0 [72];
  uint8_t local_188 [80];
  uint8_t local_138 [80];
  uint8_t local_e8 [84];
  uint8_t local_94 [148];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(&globalData_0053c770,0x328,uVal1);
  globalData_0057c1c0 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Door_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),1,Door_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),2,Door_Setup);
  uVal1 = Param_GetTableEvent(Door_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Door_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c1c0,uVal1);
  uVal1 = Game_GetEvent2(Door_CheckUse);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent3(Param_Three);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent4(Task_Nothing);
  QTask_RemoveEventCallback(globalData_0057c1c0,uVal1);
  uVal1 = Game_GetEvent6(Door_DrawIcon);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(Door_AddSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(Door_RemoveSymbols);
  QTask_TriggerEvent(globalData_0057c1c0,uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(Door_MoveHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),uVal1);
  uVal1 = HumanAI_GetDoorSlot(Door_FindNearest);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),uVal1);
  uVal1 = AIGraph_GetEvent(Door_AIGraphHandler);
  QTask_RemoveEventCallback(globalData_0057c1c0,uVal1);
  uVal1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),uVal1);
  globalData_0057c1e8 = ParamTable_New(0x10);
  _globalData_0057c1c8 = 0xc1200000;
  _globalData_0057c1cc = 0x41200000;
  _globalData_0057c1e0 = 0;
  _globalData_0057c1e4 = 0x3f800000;
  _globalData_0057c1d8 = 0xc3b40000;
  _globalData_0057c1dc = 0x43b40000;
  _globalData_0057c1d0 = 0x3d4ccccd;
  _globalData_0057c1d4 = 0x42c80000;
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c1e8,local_328,local_238,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057c1c8);
  ParamTable_Add(globalData_0057c1e8,local_328,local_220,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057c1c8);
  ParamTable_Add(globalData_0057c1e8,local_328,local_21c,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057c1e0);
  ParamTable_Add(globalData_0057c1e8,local_328,local_1f0,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c1e8,local_328,local_218,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1e8,local_328,local_1e0,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057c1d8);
  ParamTable_Add(globalData_0057c1e8,local_328,local_1e8,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057c1d0);
  ParamTable_Add(globalData_0057c1e8,local_328,local_1e4,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c1e8,local_328,local_1ec,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c1e8,local_328,local_94,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1e8,local_328,local_e8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1e8,local_328,local_188,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1e8,local_328,local_138,uVal1);
  uPtr2 = local_1d0;
  iVal3 = 3;
  do {
    uVal1 = Param_String16(7,0);
    ParamTable_Add(globalData_0057c1e8,local_328,uPtr2,uVal1);
    uPtr2 = uPtr2 + 0x10;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  return;
}
