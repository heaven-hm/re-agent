/*
 * Project I.G.I. (2000) - decompiled function 0042ACC0
 *
 * Name      : Train_Open
 * Module    : vehicle
 * Signature : void Train_Open(void)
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

void Train_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_8e0 [1872];
  uint8_t localValue_190 [4];
  uint8_t localValue_18c [4];
  uint8_t localValue_188 [20];
  uint8_t localValue_174 [4];
  uint8_t localValue_170 [4];
  uint8_t localValue_16c [8];
  uint8_t localValue_164 [4];
  uint8_t localValue_160 [256];
  uint8_t localValue_60 [16];
  uint8_t localValue_50 [80];

  unsignedValue1 = Vehicle_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Train_0053bd1c,0x8e0,unsignedValue1);
  globalData_0057bcb8 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,VehiclePhysics_Invoke4);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),2,Train_LoadParameters);
  unsignedValue1 = Param_GetChangedEvent(Train_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(Train_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),7,Train_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),1,Train_Update);
  unsignedValue1 = Sound_GetInfoEvent(Train_GetSoundSource);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetControlEvent(Train_ReceiveChannels);
  QTask_RemoveEventCallback(globalData_0057bcb8,unsignedValue1);
  unsignedValue1 = Vehicle_GetInputInfoEvent(Train_InputChannelHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetStateSizeEvent(ParamQuat32_Size);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetSaveEvent(Train_SaveState);
  QTask_RemoveEventCallback(globalData_0057bcb8,unsignedValue1);
  unsignedValue1 = Vehicle_GetLoadEvent(Train_LoadState);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetKeysEvent(Train_ReadInputHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent14(Train_Action);
  QTask_RemoveEventCallback(globalData_0057bcb8,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(Train_Cleanup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(Train_OnWorldEvent1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bcb8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(VehiclePhysics_Invoke12);
  QTask_RemoveEventCallback(globalData_0057bcb8,unsignedValue1);
  globalData_0057bcbc = ParamTable_New(10);
  _globalData_0057bce8 = 0xc0a00000;
  _globalData_0057bcec = 0x40a00000;
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057bcbc,localValue_8e0,localValue_174,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057bcbc,localValue_8e0,localValue_188,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057bcbc,localValue_8e0,localValue_164,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_0057bcbc,localValue_8e0,localValue_160,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057bcbc,localValue_8e0,localValue_190,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057bcbc,localValue_8e0,localValue_18c,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bcbc,localValue_8e0,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bce8);
  Script_UndefinedParameterTy(globalData_0057bcbc,localValue_8e0,localValue_170,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057bce8);
  Script_UndefinedParameterTy(globalData_0057bcbc,localValue_8e0,localValue_16c,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bcbc,localValue_8e0,localValue_50,unsignedValue1);
  return;
}
