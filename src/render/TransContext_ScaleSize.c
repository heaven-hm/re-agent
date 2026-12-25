/*
 * Project I.G.I. (2000) - decompiled function 00498040
 *
 * Name      : TransContext_ScaleSize
 * Module    : render
 * Signature : void TransContext_ScaleSize(float * floatPtr, const float * floatPtr2, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TransContext_ScaleSize(float * floatPtr, const float * floatPtr2, float floatValue)
{
  rt_native_method_enter(0x00498040u, "TransContext_ScaleSize", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)(floatValue));
  uint32_t * destination = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(floatPtr2));
  __typeof__(1.0) depth_reciprocal = 1.0 / (__typeof__(1.0))floatValue;
  destination[0] = igi_float_bits((__typeof__(1.0f))(igi_bits_float(size[0]) * igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00bcab28u)) * depth_reciprocal));
  destination[1] = igi_float_bits((__typeof__(1.0f))(igi_bits_float(size[1]) * igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00bcab2cu)) * depth_reciprocal));
  return;
}
