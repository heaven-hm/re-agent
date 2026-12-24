/*
 * Project I.G.I. (2000) - decompiled function 00481E60
 *
 * Name      : ExplodeObject_HitHandler
 * Module    : fx
 * Signature : void ExplodeObject_HitHandler(ExplodeObject * explodeObject, HitArg * hitArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_HitHandler(ExplodeObject * explodeObject, HitArg * hitArg)
{
  rt_native_method_enter(0x00481E60u, "ExplodeObject_HitHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(explodeObject)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(hitArg)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((explodeObject)))));
  int32_t arg = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((hitArg)))));

  if (*((char *)igi_ptr((uintptr_t)((object + 400)))) == '\0') {
    uint32_t sum = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((arg + 4))))) + igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1e8))))));
    *((uint32_t *)igi_ptr((uintptr_t)((object + 0x1e8)))) = sum;
    if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x1ec))))) <= igi_bits_float(sum)) {
      *((uint32_t *)igi_ptr((uintptr_t)((object + 500)))) = 0;
    }
  }
  return;

}
