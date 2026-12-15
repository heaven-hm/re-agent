/*
 * Project I.G.I. (2000) - decompiled function 004EDCE0
 *
 * Name      : PhysicsObjType_Open
 * Module    : physics
 * Signature : uint32_t PhysicsObjType_Open(void)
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

uint32_t PhysicsObjType_Open(void)
{
  globalData_0054dc30 = QTask_UnableToAllocateEven(0);
  globalData_0054dc31 = QTask_UnableToAllocateEven(0);
  globalData_0054dc32 = QTask_UnableToAllocateEven(0);
  Script_RegisterFunction(string_DefinePhysicsObjType_0054dc34,DefinePhysicsObjType,0,0xffffffff);
  return;
}
