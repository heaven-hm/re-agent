/*
 * Project I.G.I. (2000) - decompiled function 00443ED0
 *
 * Name      : Cabinet_Open
 * Module    : world
 * Signature : void Cabinet_Open(void)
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

void Cabinet_Open(void)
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
  uint8_t localValue_138 [240];
  uint8_t localValue_48 [24];
  uint8_t localValue_30 [4];
  uint8_t localValue_2c [32];
  uint8_t localValue_c [12];

  unsignedValue1 = SoundSys_Update3DPosition(0,0);
  unsignedValue1 = TaskType_Register(string_Cabinet_0053c6d4,0x138,unsignedValue1);
  globalData_0057c1ac = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Cabinet_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),1,Cabinet_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),2,Cabinet_Process);
  unsignedValue1 = Param_GetTableEvent(Cabinet_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Cabinet_Update);
  QTask_RemoveEventCallback(globalData_0057c1ac,unsignedValue1);
  unsignedValue1 = Game_GetEvent2(Cabinet_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent3(VehiclePhysics_Invoke2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent4(DoorCabinet_ProcesssisInUse);
  QTask_RemoveEventCallback(globalData_0057c1ac,unsignedValue1);
  unsignedValue1 = Game_GetEvent6(Cabinet_DrawIcon);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Cabinet_AddSymbols);
  QTask_TriggerEvent(globalData_0057c1ac,unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Cabinet_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),unsignedValue1);
  globalData_0057c1a8 = ParamTable_New(4);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c1a8,localValue_138,localValue_48,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_0057c1a8,localValue_138,localValue_30,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c1a8,localValue_138,localValue_2c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057c1a8,localValue_138,localValue_c,unsignedValue1);
  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_Drawer_0053c6cc,0x160,unsignedValue1);
  _globalData_0057c1a4 = ((uint32_t)(((uint64_t)(globalData_0057c1a4_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Cabinet_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1a4) & 0xFFFFULL))),1,Drawer_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1a4) & 0xFFFFULL))),2,VehiclePhysics_Invoke9);
  TaskType_Set(string_TASKTYPE_DRAWER_0053c6bc,_globalData_0057c1a4 & 0xffff);
  return;
}
