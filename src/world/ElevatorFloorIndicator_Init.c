/*
 * Project I.G.I. (2000) - decompiled function 0043C6D0
 *
 * Name      : ElevatorFloorIndicator_Init
 * Module    : world
 * Signature : uint32_t ElevatorFloorIndicator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t ElevatorFloorIndicator_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_248 [240];
  uint8_t localVar_158 [24];
  uint8_t localVar_140 [104];
  uint8_t localVar_d8 [16];
  uint8_t localVar_c8 [16];
  uint8_t localVar_b8 [20];
  uint8_t localVar_a4 [80];
  uint8_t localVar_54 [84];

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_ElevatorFloorIndicator_0053c364,0x248,type);
  globalData_0057bf84 = (uint16_t)type;
  TaskType_SetHandler(type,0,ElevatorFloorIndicator_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),1,ElevatorFloorIndicator_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),2,ElevatorFloorIndicator_Delete);
  type = Param_GetTableEvent(ElevatorFloorIndicator_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(ElevatorFloorIndicator_Changed);
  TaskType_SetHandler(globalData_0057bf84,type);
  type = Game_GetEvent9(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent4(ElevatorFloorIndicator_Action);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),type);
  type = BulletHole_GetEvent(0);
  TaskType_SetHandler(globalData_0057bf84,type);
  globalData_0057bf88 = ParamTable_New(7);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bf88,localVar_248,localVar_158,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057bf88,localVar_248,localVar_140,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf88,localVar_248,localVar_d8,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf88,localVar_248,localVar_c8,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf88,localVar_248,localVar_b8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bf88,localVar_248,localVar_a4,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bf88,localVar_248,localVar_54,type);
  return 0;
}
