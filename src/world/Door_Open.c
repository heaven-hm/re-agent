/*
 * Project I.G.I. (2000) - decompiled function 004464C0
 *
 * Name      : Door_Open
 * Module    : world
 * Signature : void Door_Open(void)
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

void Door_Open(void)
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
  uint8_t *unsignedPointer2;
  int32_t integerValue3;
  uint8_t localValue_328 [240];
  uint8_t localValue_238 [24];
  uint8_t localValue_220 [4];
  uint8_t localValue_21c [4];
  uint8_t localValue_218 [40];
  uint8_t localValue_1f0 [4];
  uint8_t localValue_1ec [4];
  uint8_t localValue_1e8 [4];
  uint8_t localValue_1e4 [4];
  uint8_t localValue_1e0 [16];
  uint8_t localValue_1d0 [72];
  uint8_t localValue_188 [80];
  uint8_t localValue_138 [80];
  uint8_t localValue_e8 [84];
  uint8_t localValue_94 [148];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(&globalData_0053c770,0x328,unsignedValue1);
  globalData_0057c1c0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Door_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),1,Door_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),2,Door_Setup);
  unsignedValue1 = Param_GetTableEvent(Door_GetPropertyTable);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Door_Process);
  QTask_RemoveEventCallback(globalData_0057c1c0,unsignedValue1);
  unsignedValue1 = Game_GetEvent2(Door_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent3(Param_Three);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent4(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(globalData_0057c1c0,unsignedValue1);
  unsignedValue1 = Game_GetEvent6(Door_PlayOpenCloseSound);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Door_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Door_RemoveSymbols);
  QTask_TriggerEvent(globalData_0057c1c0,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(Door_Cleanup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AI_FireWeapon(Door_FindNearest);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AIGraph_GetEvent(Door_AIGraphHandler);
  QTask_RemoveEventCallback(globalData_0057c1c0,unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1c0) & 0xFFFFULL))),unsignedValue1);
  globalData_0057c1e8 = ParamTable_New(0x10);
  _globalData_0057c1c8 = 0xc1200000;
  _globalData_0057c1cc = 0x41200000;
  _globalData_0057c1e0 = 0;
  _globalData_0057c1e4 = 0x3f800000;
  _globalData_0057c1d8 = 0xc3b40000;
  _globalData_0057c1dc = 0x43b40000;
  _globalData_0057c1d0 = 0x3d4ccccd;
  _globalData_0057c1d4 = 0x42c80000;
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_238,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057c1c8);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_220,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057c1c8);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_21c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057c1e0);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_1f0,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_218,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_1e0,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057c1d8);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_1e8,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057c1d0);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_1e4,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_1ec,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_94,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_e8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_188,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,localValue_138,unsignedValue1);
  unsignedPointer2 = localValue_1d0;
  integerValue3 = 3;
  do {
    unsignedValue1 = Param_String16(7,0);
    Script_UndefinedParameterTy(globalData_0057c1e8,localValue_328,unsignedPointer2,unsignedValue1);
    unsignedPointer2 = unsignedPointer2 + 0x10;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  return;
}
