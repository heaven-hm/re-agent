/*
 * Project I.G.I. (2000) - decompiled function 00504250
 *
 * Name      : PhysicsMagicObj_Slot12
 * Module    : physics
 * Signature : void PhysicsMagicObj_Slot12(RigidDynCubeObj * o, HitCheckArg * arg2)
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

void PhysicsMagicObj_Slot12(RigidDynCubeObj * o, HitCheckArg * arg2)
{
  rt_native_method_enter(0x00504250u, "PhysicsMagicObj_Slot12", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(o)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((o)))));
  uint8_t * arg = (uint8_t *)igi_ptr((uintptr_t)(arg2));
  if ((object == *((int32_t *)igi_ptr((uintptr_t)((arg + 4))))) || (*((int32_t *)igi_ptr((uintptr_t)((object + 0x130)))) == *((int32_t *)igi_ptr((uintptr_t)((arg + 4)))))) {
    *arg = 0;
    return;
  }
  *arg = 1;
  return;

}
