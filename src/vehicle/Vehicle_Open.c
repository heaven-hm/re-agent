/*
 * Project I.G.I. (2000) - decompiled function 004F4190
 *
 * Name      : Vehicle_Open
 * Module    : vehicle
 * Signature : void Vehicle_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_Open(void)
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

  unsignedValue1 = PhysicsObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Vehicle_0054e298,0x748,unsignedValue1);
  globalData_0054e200 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Vehicle_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),2,Vehicle_DeleteHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),1,Vehicle_RunHandler);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),7,PhysicsTerrain_InvokeComputeNormals);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),0xc,Vehicle_CollFilter);
  unsignedValue1 = Vehicle_GetSaveEvent(Vehicle_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = PhysicsObjType_GetParseEvent(Vehicle_ParseArgs);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = PhysicsObjType_GetSizeEvent(PhysicsTerrain_Invoke12);
  QTask_RemoveEventCallback(globalData_0054e200,unsignedValue1);
  unsignedValue1 = World_GetEvent0(Vehicle_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(Vehicle_Deactivate);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e200) & 0xFFFFULL))),unsignedValue1);
  globalData_00a76c48 = Physics_UnableToRegisterArea(string_CRITERIA_VEHICLE_0054e284,Vehicle_CountInCriteria);
  globalData_0054e202 = QTask_UnableToAllocateEven(0);
  globalData_0054e203 = QTask_UnableToAllocateEven(0);
  return;
}
