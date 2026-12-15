/*
 * Project I.G.I. (2000) - decompiled function 0043CC70
 *
 * Name      : Elevator_Init
 * Module    : world
 * Signature : void Elevator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t *unsignedPointer2;
  uint8_t *unsignedPointer3;
  int32_t integerValue4;
  uint8_t localValue_648 [240];
  uint8_t localValue_558 [48];
  uint8_t localValue_528 [80];
  uint8_t localValue_4d8 [16];
  uint8_t localValue_4c8 [8];
  uint8_t localValue_4c0 [4];
  uint8_t localValue_4bc;
  uint8_t localValue_4bb [7];
  uint8_t localValue_4b4 [4];
  uint8_t localValue_4b0 [44];
  uint8_t localValue_484 [800];
  uint8_t localValue_164 [80];
  uint8_t localValue_114 [80];
  uint8_t localValue_c4 [85];
  uint8_t localValue_6f [111];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Elevator_0053c3ec,0x648,unsignedValue1);
  globalData_0057c108 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Elevator_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),1,Elevator_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),2,Elevator_Move_0043DCF0);
  unsignedValue1 = Param_GetTableEvent(Elevator_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Elevator_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c108,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(Elevator_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(Elevator_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(Elevator_OnEvent);
  QTask_RemoveEventCallback(globalData_0057c108,unsignedValue1);
  unsignedValue1 = Game_GetEvent14(Elevator_Action);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c108) & 0xFFFFULL))),unsignedValue1);
  _globalData_0057c0e8 = 0;
  _globalData_0057c0ec = 0x4b189680;
  _globalData_0057c0d0 = 0;
  _globalData_0057c0d4 = 0x461c4000;
  _globalData_0057c0d8 = 0;
  _globalData_0057c0dc = 0x3f800000;
  globalData_0057c0e0 = ParamTable_New(0x19);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_558,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_528,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_4d8,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_4c8,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,&localValue_4bc,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_4bb,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057c0e8);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_4c0,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057c0d0);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_4b4,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_0057c0d8);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_4b0,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_114,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_164,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,localValue_c4,unsignedValue1);
  integerValue4 = 0;
  unsignedPointer2 = localValue_484;
  unsignedPointer3 = &globalData_0057bf90;
  do {
    Game_DataSymbolLoad(unsignedPointer3,string_Wanted_floor_d_0053c3dc,integerValue4);
    unsignedValue1 = Param_VarString(7,0);
    Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,unsignedPointer2,unsignedValue1);
    unsignedPointer3 = unsignedPointer3 + 0x20;
    integerValue4 = integerValue4 + 1;
    unsignedPointer2 = unsignedPointer2 + 0x50;
  } while ((int32_t)unsignedPointer3 < 0x57c0d0);
  unsignedPointer2 = localValue_6f;
  integerValue4 = 3;
  do {
    unsignedValue1 = Param_String32(7,0);
    Script_UndefinedParameterTy(globalData_0057c0e0,localValue_648,unsignedPointer2,unsignedValue1);
    unsignedPointer2 = unsignedPointer2 + 0x20;
    integerValue4 = integerValue4 + -1;
  } while (integerValue4 != 0);
  return;
}
