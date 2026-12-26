/*
 * Project I.G.I. (2000) - decompiled function 004FB1B0
 *
 * Name      : PhysicsObj_Open
 * Module    : physics
 * Signature : void PhysicsObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObj_Open(void)
{
  rt_native_method_enter(0x004FB1B0u, "PhysicsObj_Open", 0u);
  uint32_t type;

  /* Retail takes the parent from RigidDynCubeObj_GetType(), builds the task type with
     pool_count 0 and stores the 16-bit type at 0xA774B0, allocates three task events into
     the bytes 0x54E4CC, 0x54E4CD and 0x54E4CE, registers slot 0 with
     PhysicsObj_CreateHandler, slot 2 with PhysicsObj_DeleteHandler, slot 1 with
     PhysicsObj_RunHandler, slot 0xC with Vehicle_CollFilter, the motion event through
     PhysicsObj_GetMotionEvent with PhysicsObj_GetPointMotion and the free event through
     PhysicsObjType_GetFreeEvent with Rotor_FreeDef, then clears 0xA774B8. The decompiled
     body built the slot types from uninitialised host locals and passed bare callbacks;
     the body now passes the 16-bit type global and igi_guest_function callbacks. */
  type = RigidDynCubeObj_GetType();
  globalData_00a774b0 = (uint16_t)TaskType_New(string_PhysicsObj_0054e4d0,0x720,type,0,0);
  globalData_0054e4cc = (uint8_t)TaskEvent_Alloc(0);
  globalData_0054e4cd = (uint8_t)TaskEvent_Alloc(0);
  globalData_0054e4ce = (uint8_t)TaskEvent_Alloc(0);
  TaskType_SetHandler(globalData_00a774b0,0,(uint32_t)igi_guest_function("PhysicsObj_CreateHandler"));
  TaskType_SetHandler2(globalData_00a774b0,2,(uint32_t)igi_guest_function("PhysicsObj_DeleteHandler"));
  TaskType_SetHandler2(globalData_00a774b0,1,(uint32_t)igi_guest_function("PhysicsObj_RunHandler"));
  TaskType_SetHandler(globalData_00a774b0,0xc,(uint32_t)igi_guest_function("Vehicle_CollFilter"));
  TaskType_SetHandler(globalData_00a774b0,PhysicsObj_GetMotionEvent(),(uint32_t)igi_guest_function("PhysicsObj_GetPointMotion"));
  TaskType_SetHandler(globalData_00a774b0,PhysicsObjType_GetFreeEvent(),(uint32_t)igi_guest_function("Rotor_FreeDef"));
  _globalData_00a774b8 = 0;
  return;
}
