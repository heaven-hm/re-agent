/*
 * Project I.G.I. (2000) - decompiled function 004EC5B0
 *
 * Name      : Body_AllocForces
 * Module    : human
 * Signature : void Body_AllocForces(Body * body, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_AllocForces(Body * body, int intValue)
{
  rt_native_method_enter(0x004EC5B0u, "Body_AllocForces", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((body))))), (uint64_t)(uint32_t)(intValue));
  int32_t valueB = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((body)))));
  int32_t count = (int32_t)(intValue);
  uint32_t alloc;

  *((int32_t *)igi_ptr((uintptr_t)((valueB + 0x58)))) = count;
  if (count < 1) {
    *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x54)))) = 0;
    return;
  }
  alloc = Mem_Alloc(count * 0x18,4);
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 0x54)))) = alloc;
  return;

}
