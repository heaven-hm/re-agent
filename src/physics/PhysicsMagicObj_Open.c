/*
 * Project I.G.I. (2000) - decompiled function 00503D60
 *
 * Name      : PhysicsMagicObj_Open
 * Module    : physics
 * Signature : void PhysicsMagicObj_Open(void)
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

void PhysicsMagicObj_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = PhysicsObj_GetType(0,0);
  unsignedValue1 = TaskType_New(string_PhysicsMagicObj_0054e68c,0x768,unsignedValue1);
  _globalData_0054e66c = ((uint32_t)(((uint64_t)(globalData_0054e66c_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_TriggerEvent(unsignedValue1,1,MagicObj_RunHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e66c) & 0xFFFFULL))),0,PhysicsMagicObj_Create);
  unsignedValue1 = MagicObj_GetMoveEvent(PhysicsMagicObj_Move);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e66c) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e66c) & 0xFFFFULL))),0xc,PhysicsMagicObj_Slot12);
  Script_RegisterConstant(string_TASKTYPE_PHYSICSMAGICOBJ_0054e670,_globalData_0054e66c & 0xffff);
  return;
}
