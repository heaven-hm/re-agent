/*
 * Project I.G.I. (2000) - decompiled function 004EE120
 *
 * Name      : PhysicsObjType_Get
 * Module    : physics
 * Signature : PhysicsObjType * PhysicsObjType_Get(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

/* Physics object type table: 0x2D8-byte entries indexed by type id. Retail
 * computes edx*8 + 0x00A5EFE0 with edx = 91*index, i.e. index*0x2D8 bytes. */
#define US_PHYSICS_OBJ_TYPE_BASE 0x00A5EFE0u
#define US_PHYSICS_OBJ_TYPE_SIZE 0x2D8u

PhysicsObjType * PhysicsObjType_Get(int intValue)
{
  rt_native_method_enter(0x004EE120u, "PhysicsObjType_Get", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t index = (uint32_t)intValue;
  return (PhysicsObjType *)igi_ptr(US_PHYSICS_OBJ_TYPE_BASE + index * US_PHYSICS_OBJ_TYPE_SIZE);
}
