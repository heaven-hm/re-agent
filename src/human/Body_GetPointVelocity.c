/*
 * Project I.G.I. (2000) - decompiled function 004ECF80
 *
 * Name      : Body_GetPointVelocity
 * Module    : human
 * Signature : void Body_GetPointVelocity(float * floatPtr, Body * body, const float * floatPtr2)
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

void Body_GetPointVelocity(float * floatPtr, Body * body, const float * floatPtr2)
{
  rt_native_method_enter(0x004ECF80u, "Body_GetPointVelocity", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(body)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  int32_t bodyState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((body)))));
  uint32_t * param = (uint32_t *)igi_ptr((uintptr_t)(floatPtr2));
  uint32_t p0 = param[0];
  uint32_t p1 = param[1];
  uint32_t p2 = param[2];
  uint32_t w0 = *((uint32_t *)igi_ptr((uintptr_t)((bodyState + 0x48))));
  uint32_t w1 = *((uint32_t *)igi_ptr((uintptr_t)((bodyState + 0x4c))));
  uint32_t w2 = *((uint32_t *)igi_ptr((uintptr_t)((bodyState + 0x50))));
  uint32_t cross0 = igi_float_bits(igi_bits_float(igi_float_bits(igi_bits_float(p2) * igi_bits_float(w1))) - igi_bits_float(igi_float_bits(igi_bits_float(w2) * igi_bits_float(p1))));
  uint32_t cross1 = igi_float_bits(-(igi_bits_float(igi_float_bits(igi_bits_float(p2) * igi_bits_float(w0))) - igi_bits_float(igi_float_bits(igi_bits_float(w2) * igi_bits_float(p0)))));
  uint32_t cross2 = igi_float_bits(igi_bits_float(igi_float_bits(igi_bits_float(w0) * igi_bits_float(p1))) - igi_bits_float(igi_float_bits(igi_bits_float(p0) * igi_bits_float(w1))));
  out[0] = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((bodyState + 0x18))))) + igi_bits_float(cross0));
  out[1] = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((bodyState + 0x1c))))) + igi_bits_float(cross1));
  out[2] = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((bodyState + 0x20))))) + igi_bits_float(cross2));
  return;
}
