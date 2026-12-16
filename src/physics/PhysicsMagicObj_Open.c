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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsMagicObj_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  type = PhysicsObj_GetType(0,0);
  type = TaskType_New(string_PhysicsMagicObj_0054e68c,0x768,type);
  _globalData_0054e66c = ((uint32_t)(((uint64_t)(globalData_0054e66c_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler2(type,1,MagicObj_RunHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e66c) & 0xFFFFULL))),0,PhysicsMagicObj_Create);
  type = MagicObj_GetMoveEvent(PhysicsMagicObj_Move);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e66c) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e66c) & 0xFFFFULL))),0xc,PhysicsMagicObj_Slot12);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_PHYSICSMAGICOBJ_0054e670), (int)(_globalData_0054e66c & 0xffff));
  return;

}
