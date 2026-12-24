/*
 * Project I.G.I. (2000) - decompiled function 004EE1B0
 *
 * Name      : PhysicsObjType_GetSize
 * Module    : physics
 * Signature : float * PhysicsObjType_GetSize(PhysicsObjType * physicsObjType)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

float * PhysicsObjType_GetSize(PhysicsObjType * physicsObjType)
{
  rt_native_method_enter(0x004EE1B0u, "PhysicsObjType_GetSize", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(physicsObjType)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((physicsObjType)))));

  if ((igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 0xc))))) == 0.0) || (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x10))))) == 0.0) ||
     (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x14))))) == 0.0)) {
    PhysicsObjType_CalcSize(((PhysicsObjType *)igi_ptr((uintptr_t)((task)))));
  }
  return ((void *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(task + 0xc)))));
}
