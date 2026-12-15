/*
 * Project I.G.I. (2000) - decompiled function 004FB1B0
 *
 * Name      : PhysicsObj_Open
 * Module    : physics
 * Signature : void PhysicsObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObj_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  globalData_00a774b0 = TaskType_Register(string_PhysicsObj_0054e4d0,0x720,unsignedValue1);
  globalData_0054e4cc = QTask_UnableToAllocateEven(0);
  globalData_0054e4cd = QTask_UnableToAllocateEven(0);
  globalData_0054e4ce = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_00a774b0,0,PhysicsObj_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a774b0) & 0xFFFFULL))),2,PhysicsObj_DeleteHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a774b0) & 0xFFFFULL))),1,PhysicsObj_RunHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a774b0) & 0xFFFFULL))),0xc,Vehicle_CollFilter);
  unsignedValue1 = PhysicsObj_GetMotionEvent(PhysicsObj_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a774b0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = PhysicsObjType_GetFreeEvent(PhysicsObj_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a774b0) & 0xFFFFULL))),unsignedValue1);
  _globalData_00a774b8 = 0;
  return;
}
