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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t ElevatorFloorIndicator_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_248 [240];
  uint8_t local_158 [24];
  uint8_t local_140 [104];
  uint8_t local_d8 [16];
  uint8_t local_c8 [16];
  uint8_t local_b8 [20];
  uint8_t local_a4 [80];
  uint8_t local_54 [84];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_ElevatorFloorIndicator_0053c364,0x248,uVal1);
  globalData_0057bf84 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,ElevatorFloorIndicator_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),1,ElevatorFloorIndicator_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),2,ElevatorFloorIndicator_Delete);
  uVal1 = Param_GetTableEvent(ElevatorFloorIndicator_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(ElevatorFloorIndicator_Changed);
  QTask_RemoveEventCallback(globalData_0057bf84,uVal1);
  uVal1 = Game_GetEvent9(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(ElevatorFloorIndicator_Action);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bf84) & 0xFFFFULL))),uVal1);
  uVal1 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(globalData_0057bf84,uVal1);
  globalData_0057bf88 = ParamTable_New(7);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bf88,local_248,local_158,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057bf88,local_248,local_140,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf88,local_248,local_d8,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf88,local_248,local_c8,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf88,local_248,local_b8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bf88,local_248,local_a4,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bf88,local_248,local_54,uVal1);
  return;
}
