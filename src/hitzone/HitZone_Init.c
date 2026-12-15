/*
 * Project I.G.I. (2000) - decompiled function 00427D90
 *
 * Name      : HitZone_Init
 * Module    : hitzone
 * Signature : void HitZone_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hitzone.h"

void HitZone_Init(void)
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
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_HitZone_0053bb84,0x148,unsignedValue1);
  _globalData_0053bb6c = ((uint32_t)(((uint64_t)(globalData_0053bb6c_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,HitZone_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = MagicObj_GetEventId(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(0);
  QTask_RemoveEventCallback(_globalData_0053bb6c & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent11(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(VehiclePhysics_InvokeValueSet);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(HitZone_GetArgSize);
  QTask_RemoveEventCallback(_globalData_0053bb6c & 0xffff,unsignedValue1);
  unsignedValue1 = Vehicle_GetClearHitEvent(HitZone_ClearHit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),0xc,Task_FalseHandler);
  unsignedValue1 = World_GetEvent1(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(0);
  QTask_RemoveEventCallback(_globalData_0053bb6c & 0xffff,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bb6c) & 0xFFFFULL))),4,0);
  TaskType_Set(string_TASKTYPE_HITZONE_0053bb70,_globalData_0053bb6c & 0xffff);
  return;
}
