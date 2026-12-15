/*
 * Project I.G.I. (2000) - decompiled function 00427830
 *
 * Name      : RocketPod_Init
 * Module    : weapon
 * Signature : void RocketPod_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void RocketPod_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_RocketPod_0053bb54,0x140,unsignedValue1);
  _globalData_0053bb3c = ((uint32_t)(((uint64_t)(globalData_0053bb3c_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,RocketPod_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),1,RocketPod_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),2,VehiclePhysics_Invoke9);
  unsignedValue1 = MagicObj_GetEventId(HeliWheel_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(VehiclePhysics_Invoke3);
  QTask_RemoveEventCallback(_globalData_0053bb3c & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent11(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(RocketPod_ParseArgs);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(VehiclePhysics_Invoke2);
  QTask_RemoveEventCallback(_globalData_0053bb3c & 0xffff,unsignedValue1);
  unsignedValue1 = AIDetection_GetEvent0(VehiclePhysics_ProcessHeliWheel);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),unsignedValue1);
  TaskType_Set(string_TASKTYPE_ROCKETPOD_0053bb40,_globalData_0053bb3c & 0xffff);
  return;
}
