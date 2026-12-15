/*
 * Project I.G.I. (2000) - decompiled function 0046F2B0
 *
 * Name      : AIStationaryGun_Open
 * Module    : ai
 * Signature : void AIStationaryGun_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_AIStationaryGun_0053fee0,0x1e8,unsignedValue1);
  _globalData_0053fec0 = ((uint32_t)(((uint64_t)(globalData_0053fec0_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,AIStationaryGun_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053fec0) & 0xFFFFULL))),1,AIStationaryGun_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053fec0) & 0xFFFFULL))),2,VehiclePhysics_Invoke9);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(AIStationaryGun_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053fec0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(AIStationaryGun_GetDefSize);
  QTask_RemoveEventCallback(_globalData_0053fec0 & 0xffff,unsignedValue1);
  unsignedValue1 = AIDetection_GetEvent0(AIStationaryGun_CanSee);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053fec0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MagicObj_GetEventId(AIStationaryGun_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053fec0) & 0xFFFFULL))),unsignedValue1);
  TaskType_Set(string_TASKTYPE_AISTATIONARYGUN_0053fec4,_globalData_0053fec0 & 0xffff);
  return;
}
