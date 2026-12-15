/*
 * Project I.G.I. (2000) - decompiled function 0051F580
 *
 * Name      : MoveRigidObj_Open
 * Module    : physics
 * Signature : void MoveRigidObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t *unsignedPointer2;
  uint8_t *unsignedPointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint8_t localValue_208 [240];
  uint8_t localValue_118 [104];
  uint8_t localValue_b0 [40];
  uint8_t localValue_88 [32];
  uint8_t localValue_68 [16];
  uint8_t localValue_58 [4];
  uint8_t localValue_54 [84];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_MoveRigidObj_0054efe0,0x208,unsignedValue1);
  _globalData_00a837cc = ((uint32_t)(((uint64_t)(globalData_00a837cc_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,MoveRigidObj_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),1,MoveRigidObj_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),2,MoveRigidObj_Process);
  unsignedValue1 = Param_GetTableEvent(MoveRigidObj_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(WeatherWaterSky_Invoke11);
  QTask_RemoveEventCallback(_globalData_00a837cc & 0xffff,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(MoveRigidObj_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(MoveRigidObj_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a837cc) & 0xFFFFULL))),unsignedValue1);
  globalData_00a837d0 = ParamTable_New(0x14);
  integerValue5 = 0;
  unsignedPointer2 = localValue_b0;
  unsignedPointer3 = localValue_118;
  integerValue4 = 0;
  do {
    Game_DataSymbolLoad(&globalData_00a83814 + integerValue4,string_Position_d_0054efd4,integerValue5);
    Game_DataSymbolLoad(&globalData_00a837d4 + integerValue4,string_Alpha_d_0054efc8,integerValue5);
    Game_DataSymbolLoad(&globalData_00a837ac + integerValue4,string_Beta_d_0054efc0,integerValue5);
    Game_DataSymbolLoad(&globalData_00a837f4 + integerValue4,string_Gamma_d_0054efb4,integerValue5);
    unsignedValue1 = Param_ObjectPos(7,0);
    Script_UndefinedParameterTy(globalData_00a837d0,localValue_208,unsignedPointer3,unsignedValue1);
    unsignedValue1 = Param_Angle(7,0);
    Script_UndefinedParameterTy(globalData_00a837d0,localValue_208,unsignedPointer2 + -8,unsignedValue1);
    unsignedValue1 = Param_Angle(7,0);
    Script_UndefinedParameterTy(globalData_00a837d0,localValue_208,unsignedPointer2,unsignedValue1);
    unsignedValue1 = Param_Angle(7,0);
    Script_UndefinedParameterTy(globalData_00a837d0,localValue_208,unsignedPointer2 + 8,unsignedValue1);
    integerValue4 = integerValue4 + 0x10;
    integerValue5 = integerValue5 + 1;
    unsignedPointer3 = unsignedPointer3 + 0x18;
    unsignedPointer2 = unsignedPointer2 + 4;
  } while (integerValue4 < 0x20);
  unsignedValue1 = Param_String16(3,0);
  Script_UndefinedParameterTy(globalData_00a837d0,localValue_208,localValue_88,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a837d0,localValue_208,localValue_54,unsignedValue1);
  unsignedValue1 = Param_Real64(3,0);
  Script_UndefinedParameterTy(globalData_00a837d0,localValue_208,localValue_68,unsignedValue1);
  unsignedValue1 = Param_Bool8(3,0);
  Script_UndefinedParameterTy(globalData_00a837d0,localValue_208,localValue_58,unsignedValue1);
  TaskType_Set(string_TASKTYPE_MOVERIGIDOBJ_0054ef9c,_globalData_00a837cc & 0xffff);
  return;
}
