/*
 * Project I.G.I. (2000) - decompiled function 00426D90
 *
 * Name      : HeliWheel_Init
 * Module    : vehicle
 * Signature : void HeliWheel_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void HeliWheel_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_HeliWheel_0053bb0c,0x140,unsignedValue1);
  _globalData_0057bc7c = ((uint32_t)(((uint64_t)(globalData_0057bc7c_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,HeliWheel_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bc7c) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bc7c) & 0xFFFFULL))),2,VehiclePhysics_Invoke9);
  unsignedValue1 = MagicObj_GetEventId(HeliWheel_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bc7c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(_globalData_0057bc7c & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent11(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bc7c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(HeliWheel_ParseArgs);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bc7c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(HitZone_GetArgSize);
  QTask_RemoveEventCallback(_globalData_0057bc7c & 0xffff,unsignedValue1);
  TaskType_Set(string_TASKTYPE_HELIWHEEL_0053baf8,_globalData_0057bc7c & 0xffff);
  return;
}
