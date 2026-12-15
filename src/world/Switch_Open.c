/*
 * Project I.G.I. (2000) - decompiled function 00444BF0
 *
 * Name      : Switch_Open
 * Module    : world
 * Signature : void Switch_Open(void)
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

void Switch_Open(void)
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
  uint8_t localValue_228 [240];
  uint8_t localValue_138 [24];
  uint8_t localValue_120 [104];
  uint8_t localValue_b8 [16];
  uint8_t localValue_a8 [16];
  uint8_t localValue_98 [16];
  uint8_t localValue_88 [16];
  uint8_t localValue_78 [16];
  uint8_t localValue_68 [16];
  uint8_t localValue_58 [80];
  uint8_t localValue_8 [8];

  unsignedValue1 = SoundSys_Update3DPosition(0,0);
  unsignedValue1 = TaskType_Register(string_Switch_0053c6f4,0x228,unsignedValue1);
  globalData_0057c1b8 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Switch_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),1,Switch_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),2,Switch_Process);
  unsignedValue1 = Param_GetTableEvent(Switch_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Switch_Update);
  QTask_RemoveEventCallback(globalData_0057c1b8,unsignedValue1);
  unsignedValue1 = Game_GetEvent2(Switch_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent3(ParamInt16_Size);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent4(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(globalData_0057c1b8,unsignedValue1);
  unsignedValue1 = Game_GetEvent6(Switch_DrawIcon);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(DoorCabinet_ProcesssisOn);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Switch_Cleanup);
  QTask_TriggerEvent(globalData_0057c1b8,unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Switch_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(Switch_MoveHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(globalData_0057c1b8,unsignedValue1);
  unsignedValue1 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),unsignedValue1);
  globalData_0057c1b4 = ParamTable_New(10);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c1b4,localValue_228,localValue_138,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_0057c1b4,localValue_228,localValue_120,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c1b4,localValue_228,localValue_58,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057c1b4,localValue_228,localValue_68,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c1b4,localValue_228,localValue_b8,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c1b4,localValue_228,localValue_a8,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c1b4,localValue_228,localValue_98,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c1b4,localValue_228,localValue_88,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c1b4,localValue_228,localValue_78,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057c1b4,localValue_228,localValue_8,unsignedValue1);
  return;
}
