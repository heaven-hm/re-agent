/*
 * Project I.G.I. (2000) - decompiled function 004D3160
 *
 * Name      : BoneObj_LerpVec
 * Module    : anim
 * Signature : void BoneObj_LerpVec(float * floatPtr, const float * floatPtr2, const float * floatPtr3, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_LerpVec(float * floatPtr, const float * floatPtr2, const float * floatPtr3, float floatValue)
{
  rt_native_method_enter(0x004D3160u, "BoneObj_LerpVec", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr3)), (uint64_t)(uint32_t)(floatValue));
  uint32_t * destination = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(floatPtr2));
  uint32_t * valueB = (uint32_t *)igi_ptr((uintptr_t)(floatPtr3));
  __typeof__(1.0) time = (__typeof__(1.0))floatValue;
  __typeof__(1.0) baseX = (__typeof__(1.0))igi_bits_float(valueB[0]);
  __typeof__(1.0) baseY = (__typeof__(1.0))igi_bits_float(valueB[1]);
  __typeof__(1.0) baseZ = (__typeof__(1.0))igi_bits_float(valueB[2]);

  destination[0] = igi_float_bits((__typeof__(1.0f))(((__typeof__(1.0))igi_bits_float(valueA[0]) - baseX) * time + baseX));
  destination[1] = igi_float_bits((__typeof__(1.0f))(((__typeof__(1.0))igi_bits_float(valueA[1]) - baseY) * time + baseY));
  destination[2] = igi_float_bits((__typeof__(1.0f))(((__typeof__(1.0))igi_bits_float(valueA[2]) - baseZ) * time + baseZ));
  return;
}
