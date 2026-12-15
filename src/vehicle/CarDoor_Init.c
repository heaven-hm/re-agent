/*
 * Project I.G.I. (2000) - decompiled function 00426630
 *
 * Name      : CarDoor_Init
 * Module    : vehicle
 * Signature : void CarDoor_Init(void)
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

void CarDoor_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_CarDoor_0053bad4,0x148,unsignedValue1);
  _globalData_0053babc = ((uint32_t)(((uint64_t)(globalData_0053babc_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,CarDoor_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),1,HeliDoor_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),2,VehiclePhysics_Invoke9);
  unsignedValue1 = MagicObj_GetEventId(CarDoor_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(VehiclePhysics_Invoke3);
  QTask_RemoveEventCallback(_globalData_0053babc & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent11(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(VehiclePhysics_InvokeGetArg);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(EditorMagicObj_GetArgSize);
  QTask_RemoveEventCallback(_globalData_0053babc & 0xffff,unsignedValue1);
  unsignedValue1 = AIDetection_GetEvent0(VehiclePhysics_ProcessHeliWheel);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053babc) & 0xFFFFULL))),unsignedValue1);
  TaskType_Set(string_TASKTYPE_CARDOOR_0053bac0,_globalData_0053babc & 0xffff);
  return;
}
