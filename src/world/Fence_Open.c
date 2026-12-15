/*
 * Project I.G.I. (2000) - decompiled function 0043F900
 *
 * Name      : Fence_Open
 * Module    : world
 * Signature : void Fence_Open(void)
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

void Fence_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_178 [240];
  uint8_t localValue_88 [24];
  uint8_t localValue_70 [4];
  uint8_t localValue_6c [20];
  uint8_t localValue_58 [88];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Fence_0053c510,0x178,unsignedValue1);
  _globalData_0057c154 = ((uint32_t)(((uint64_t)(globalData_0057c154_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Fence_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),1,Fence_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),2,Fence_Process);
  unsignedValue1 = Param_GetTableEvent(Fence_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Fence_Update);
  QTask_RemoveEventCallback(_globalData_0057c154 & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent0(ExplosionObj_Invoke2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent2(Fence_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent3(ParamGraphEnvelope_ArgCount);
  QTask_RemoveEventCallback(_globalData_0057c154 & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent4(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent6(DoorCabinet_Invoke9);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c154) & 0xFFFFULL))),unsignedValue1);
  globalData_0057c150 = ParamTable_New(4);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c150,localValue_178,localValue_88,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_0057c150,localValue_178,localValue_70,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c150,localValue_178,localValue_6c,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c150,localValue_178,localValue_58,unsignedValue1);
  TaskType_Set(string_TASKTYPE_FENCE_0053c500,_globalData_0057c154 & 0xffff);
  return;
}
