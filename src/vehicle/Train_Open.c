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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Train_Open(void)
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
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint8_t local_8e0 [1872];
  uint8_t local_190 [4];
  uint8_t local_18c [4];
  uint8_t local_188 [20];
  uint8_t local_174 [4];
  uint8_t local_170 [4];
  uint8_t local_16c [8];
  uint8_t local_164 [4];
  uint8_t local_160 [256];
  uint8_t local_60 [16];
  uint8_t local_50 [80];

  uVal1 = Vehicle_GetType(0,0);
  uVal1 = TaskType_New(string_Train_0053bd1c,0x8e0,uVal1);
  globalData_0057bcb8 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Train_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),2,Train_DeleteHandler);
  uVal1 = Param_GetChangedEvent(Train_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(Train_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),7,Train_GetInfo);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),1,Train_Run);
  uVal1 = Sound_GetInfoEvent(Train_GetSoundSource);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetControlEvent(Train_InputHandler);
  QTask_RemoveEventCallback(globalData_0057bcb8,uVal1);
  uVal1 = Vehicle_GetInputInfoEvent(Train_InputChannelHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetStateSizeEvent(ParamQuat32_Size);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetSaveEvent(Train_SaveState);
  QTask_RemoveEventCallback(globalData_0057bcb8,uVal1);
  uVal1 = Vehicle_GetLoadEvent(Train_LoadState);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetKeysEvent(Train_ReadInputHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent14(Train_GetFrame);
  QTask_RemoveEventCallback(globalData_0057bcb8,uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(Train_MoveHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent1(Train_OnWorldEvent1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent0(Train_OnWorldEvent0);
  QTask_RemoveEventCallback(globalData_0057bcb8,uVal1);
  globalData_0057bcbc = ParamTable_New(10);
  _globalData_0057bce8 = 0xc0a00000;
  _globalData_0057bcec = 0x40a00000;
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bcbc,local_8e0,local_174,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bcbc,local_8e0,local_188,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057bcbc,local_8e0,local_164,uVal1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_0057bcbc,local_8e0,local_160,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bcbc,local_8e0,local_190,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bcbc,local_8e0,local_18c,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bcbc,local_8e0,local_60,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bce8);
  ParamTable_Add(globalData_0057bcbc,local_8e0,local_170,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bce8);
  ParamTable_Add(globalData_0057bcbc,local_8e0,local_16c,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bcbc,local_8e0,local_50,uVal1);
  return;
}
