/*
 * Project I.G.I. (2000) - decompiled function 0042ACC0
 *
 * Name      : Train_Open
 * Module    : vehicle
 * Signature : uint32_t Train_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Train_Open(void)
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
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint8_t localVar_8e0 [1872];
  uint8_t localVar_190 [4];
  uint8_t localVar_18c [4];
  uint8_t localVar_188 [20];
  uint8_t localVar_174 [4];
  uint8_t localVar_170 [4];
  uint8_t localVar_16c [8];
  uint8_t localVar_164 [4];
  uint8_t localVar_160 [256];
  uint8_t localVar_60 [16];
  uint8_t localVar_50 [80];

  type = Vehicle_GetType(0,0);
  type = TaskType_New(string_Train_0053bd1c,0x8e0,type);
  globalData_0057bcb8 = (uint16_t)type;
  TaskType_SetHandler(type,0,Train_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),2,Train_DeleteHandler);
  type = Param_GetChangedEvent(Train_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),type);
  type = Param_GetTableEvent(Train_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),7,Train_GetInfo);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),1,Train_Run);
  type = Sound_GetInfoEvent(Train_GetSoundSource);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),type);
  type = Vehicle_GetControlEvent(Train_InputHandler);
  TaskType_SetHandler(globalData_0057bcb8,type);
  type = Vehicle_GetInputInfoEvent(Train_InputChannelHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),type);
  type = Vehicle_GetStateSizeEvent(ParamQuat32_Size);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),type);
  type = Vehicle_GetSaveEvent(Train_SaveState);
  TaskType_SetHandler(globalData_0057bcb8,type);
  type = Vehicle_GetLoadEvent(Train_LoadState);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),type);
  type = Vehicle_GetKeysEvent(Train_ReadInputHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),type);
  type = Game_GetEvent14(Train_GetFrame);
  TaskType_SetHandler(globalData_0057bcb8,type);
  type = RigidDynCubeObj_GetEvent4(Train_MoveHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),type);
  type = World_GetEvent1(Train_OnWorldEvent1);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),type);
  type = World_GetEvent0(Train_OnWorldEvent0);
  TaskType_SetHandler(globalData_0057bcb8,type);
  globalData_0057bcbc = ParamTable_New(10);
  _globalData_0057bce8 = 0xc0a00000;
  _globalData_0057bcec = 0x40a00000;
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bcbc,localVar_8e0,localVar_174,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bcbc,localVar_8e0,localVar_188,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bcbc,localVar_8e0,localVar_164,type);
  type = Param_String256(7,0);
  ParamTable_Add(globalData_0057bcbc,localVar_8e0,localVar_160,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bcbc,localVar_8e0,localVar_190,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bcbc,localVar_8e0,localVar_18c,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bcbc,localVar_8e0,localVar_60,type);
  type = Param_Real32(7,&globalData_0057bce8);
  ParamTable_Add(globalData_0057bcbc,localVar_8e0,localVar_170,type);
  type = Param_Real32(7,&globalData_0057bce8);
  ParamTable_Add(globalData_0057bcbc,localVar_8e0,localVar_16c,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bcbc,localVar_8e0,localVar_50,type);
  return 0;
}
