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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_Open(void)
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
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint8_t * uintPtr2;
  int32_t intValue3;
  uint8_t localVar_328 [240];
  uint8_t localVar_238 [24];
  uint8_t localVar_220 [4];
  uint8_t localVar_21c [4];
  uint8_t localVar_218 [40];
  uint8_t localVar_1f0 [4];
  uint8_t localVar_1ec [4];
  uint8_t localVar_1e8 [4];
  uint8_t localVar_1e4 [4];
  uint8_t localVar_1e0 [16];
  uint8_t localVar_1d0 [72];
  uint8_t localVar_188 [80];
  uint8_t localVar_138 [80];
  uint8_t localVar_e8 [84];
  uint8_t localVar_94 [148];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(&globalData_0053c770,0x328,type);
  globalData_0057c1c0 = (uint16_t)type;
  TaskType_SetHandler(type,0,Door_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),1,Door_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),2,Door_DeleteHandler);
  type = Param_GetTableEvent(Door_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Door_ParamsChanged);
  TaskType_SetHandler(globalData_0057c1c0,type);
  type = Game_GetEvent2(Door_CheckUse);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),type);
  type = Game_GetEvent3(Param_Three);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),type);
  type = Game_GetEvent4(Task_Nothing);
  TaskType_SetHandler(globalData_0057c1c0,type);
  type = Game_GetEvent6(Door_DrawIcon);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(Door_AddSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(Door_RemoveSymbols);
  TaskType_SetHandler2(globalData_0057c1c0,type);
  type = RigidDynCubeObj_GetEvent4(Door_MoveHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),type);
  type = HumanAI_GetDoorSlot(Door_FindNearest);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),type);
  type = AIGraph_GetEvent(Door_AIGraphHandler);
  TaskType_SetHandler(globalData_0057c1c0,type);
  type = ComputerObject_GetEvent0(Terminal_MapHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),type);
  globalData_0057c1e8 = ParamTable_New(0x10);
  _globalData_0057c1c8 = 0xc1200000;
  _globalData_0057c1cc = 0x41200000;
  _globalData_0057c1e0 = 0;
  _globalData_0057c1e4 = 0x3f800000;
  _globalData_0057c1d8 = 0xc3b40000;
  _globalData_0057c1dc = 0x43b40000;
  _globalData_0057c1d0 = 0x3d4ccccd;
  _globalData_0057c1d4 = 0x42c80000;
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_238,type);
  type = Param_Real32(7,&globalData_0057c1c8);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_220,type);
  type = Param_Real32(7,&globalData_0057c1c8);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_21c,type);
  type = Param_Real32(7,&globalData_0057c1e0);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_1f0,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_218,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_1e0,type);
  type = Param_Real32(7,&globalData_0057c1d8);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_1e8,type);
  type = Param_Real32(7,&globalData_0057c1d0);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_1e4,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_1ec,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_94,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_e8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_188,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1e8,localVar_328,localVar_138,type);
  uintPtr2 = localVar_1d0;
  intValue3 = 3;
  do {
    type = Param_String16(7,0);
    ParamTable_Add(globalData_0057c1e8,localVar_328,uintPtr2,type);
    uintPtr2 = uintPtr2 + 0x10;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  return 0;
}
