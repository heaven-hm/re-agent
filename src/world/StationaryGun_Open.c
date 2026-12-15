/*
 * Project I.G.I. (2000) - decompiled function 00473ED0
 *
 * Name      : StationaryGun_Open
 * Module    : world
 * Signature : uint32_t StationaryGun_Open(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_Open(void)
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
  uint8_t localVar_220 [240];
  uint8_t localVar_130 [24];
  uint8_t localVar_118 [168];
  uint8_t localVar_70 [16];
  uint8_t localVar_60 [32];
  uint8_t localVar_40 [4];
  uint8_t localVar_3c [4];
  uint8_t localVar_38 [4];
  uint8_t localVar_34 [52];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_StationaryGun_0054052c,0x220,type);
  globalData_005be388 = (uint16_t)type;
  TaskType_SetHandler(type,0,StationaryGun_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),1,StationaryGun_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),2,StationaryGun_DeleteHandler);
  type = Param_GetChangedEvent(StationaryGun_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),type);
  type = Game_GetEvent2(StationaryGun_UseQuery);
  TaskType_SetHandler(globalData_005be388,type);
  type = Game_GetEvent3(StationaryGun_GetUseKind);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),type);
  type = Game_GetEvent4(StationaryGun_Attach);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),type);
  type = Game_GetEvent6(StationaryGun_Event6);
  TaskType_SetHandler(globalData_005be388,type);
  type = Game_GetEvent14(StationaryGun_Event14);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),type);
  type = Param_GetTableEvent(StationaryGun_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent4(StationaryGun_Update);
  TaskType_SetHandler(globalData_005be388,type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),6,Task_Nothing);
  type = AIDetection_GetEvent0(StationaryGun_Detect);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_005be388) & 0xFFFFULL))),type);
  _globalData_005be380 = 0;
  _globalData_005be384 = 100000;
  globalData_005be38c = ParamTable_New(8);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005be38c,localVar_220,localVar_130,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005be38c,localVar_220,localVar_118,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_005be38c,localVar_220,localVar_70,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_005be38c,localVar_220,localVar_60,type);
  type = Param_Degrees(7,0);
  ParamTable_Add(globalData_005be38c,localVar_220,localVar_40,type);
  type = Param_Degrees(7,0);
  ParamTable_Add(globalData_005be38c,localVar_220,localVar_3c,type);
  type = Param_Degrees(7,0);
  ParamTable_Add(globalData_005be38c,localVar_220,localVar_38,type);
  type = Param_Int32(7,&globalData_005be380);
  ParamTable_Add(globalData_005be38c,localVar_220,localVar_34,type);
  return 0;
}
