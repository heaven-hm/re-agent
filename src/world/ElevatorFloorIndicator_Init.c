/*
 * Project I.G.I. (2000) - decompiled function 0043C6D0
 *
 * Name      : ElevatorFloorIndicator_Init
 * Module    : world
 * Signature : void ElevatorFloorIndicator_Init(void)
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

void ElevatorFloorIndicator_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_248 [240];
  uint8_t localValue_158 [24];
  uint8_t localValue_140 [104];
  uint8_t localValue_d8 [16];
  uint8_t localValue_c8 [16];
  uint8_t localValue_b8 [20];
  uint8_t localValue_a4 [80];
  uint8_t localValue_54 [84];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_ElevatorFloorIndicator_0053c364,0x248,unsignedValue1);
  globalData_0057bf84 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ElevatorFloorIndicator_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),1,ElevatorFloorIndicator_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),2,ElevatorFloorIndicator_Process);
  unsignedValue1 = Param_GetTableEvent(ElevatorFloorIndicator_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(ElevatorFloorIndicator_Update);
  QTask_RemoveEventCallback(globalData_0057bf84,unsignedValue1);
  unsignedValue1 = Game_GetEvent9(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(ElevatorFloorIndicator_Action);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(globalData_0057bf84,unsignedValue1);
  globalData_0057bf88 = ParamTable_New(7);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057bf88,localValue_248,localValue_158,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_0057bf88,localValue_248,localValue_140,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bf88,localValue_248,localValue_d8,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bf88,localValue_248,localValue_c8,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bf88,localValue_248,localValue_b8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bf88,localValue_248,localValue_a4,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bf88,localValue_248,localValue_54,unsignedValue1);
  return;
}
