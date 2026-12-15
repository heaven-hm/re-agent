/*
 * Project I.G.I. (2000) - decompiled function 004485E0
 *
 * Name      : Building_Open
 * Module    : world
 * Signature : void Building_Open(void)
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

void Building_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_1f0 [416];
  uint8_t localValue_50 [40];
  uint8_t localValue_28 [16];
  uint8_t localValue_18 [24];

  unsignedValue1 = SectorObject_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Building_0053c828,0x1f0,unsignedValue1);
  _globalData_0057c200 = ((uint32_t)(((uint64_t)(globalData_0057c200_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Building_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),2,Building_Setup);
  unsignedValue1 = Param_GetTableEvent(DoorCabinet_Invoke15);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Building_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent13(Game_CollFilterSkip);
  QTask_RemoveEventCallback(_globalData_0057c200 & 0xffff,unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(Building_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(Building_OnEvent);
  QTask_RemoveEventCallback(_globalData_0057c200 & 0xffff,unsignedValue1);
  globalData_0057c204 = ParamTable_New(3);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c204,localValue_1f0,localValue_18,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_0057c204,localValue_1f0,localValue_50,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c204,localValue_1f0,localValue_28,unsignedValue1);
  TaskType_Set(string_TASKTYPE_BUILDING_0053c814,_globalData_0057c200 & 0xffff);
  return;
}
