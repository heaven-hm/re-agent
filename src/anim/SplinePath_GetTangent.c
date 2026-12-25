/*
 * Project I.G.I. (2000) - decompiled function 0051A370
 *
 * Name      : SplinePath_GetTangent
 * Module    : anim
 * Signature : float * SplinePath_GetTangent(float * floatPtr, SplinePath * splinePath, int intValue, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

float * SplinePath_GetTangent(float * floatPtr, SplinePath * splinePath, int intValue, float floatValue)
{
  rt_native_method_enter(0x0051A370u, "SplinePath_GetTangent", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(splinePath)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(floatValue));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * path = (uint8_t *)igi_ptr((uintptr_t)splinePath);
  int32_t index = (int32_t)intValue;
  __typeof__(1.0) t = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) t2 = t * t;
  __typeof__(1.0) basisStart;
  __typeof__(1.0) basisSlopeNext;
  __typeof__(1.0) basisSlopePrev;
  __typeof__(1.0) basisEnd;
  uint8_t * nodeA;
  uint8_t * nodeB;
  __typeof__(1.0) posA;
  __typeof__(1.0) posB;
  __typeof__(1.0) tanA;
  __typeof__(1.0) tanB;

  nodeA = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(path + 0x68 + index * 4)))));
  nodeB = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(path + 0x6C + index * 4)))));
  basisStart = (t2 * 3.0 - t * 4.0) + 1.0;
  basisSlopeNext = t2 * -6.0 + t * 6.0;
  basisSlopePrev = t2 * 6.0 - t * 6.0;
  basisEnd = t2 * 3.0 - (t + t);
  posA = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeA + 0x20)));
  posB = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeB + 0x20)));
  tanA = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeA + 0x28)));
  tanB = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeB + 0x28)));
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = igi_float_bits(
      (__typeof__(1.0f))(*((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeA + 0x78)))) * basisStart
      + (__typeof__(1.0f))(*((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeB + 0x78)))) * basisEnd
      + basisSlopeNext * (__typeof__(1.0f))posB + basisSlopePrev * (__typeof__(1.0f))posA);
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x04))) = igi_float_bits(
      (__typeof__(1.0f))(*((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeA + 0x80)))) * basisStart
      + (__typeof__(1.0f))(*((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeB + 0x80)))) * basisEnd
      + basisSlopeNext * (__typeof__(1.0f))tanB + basisSlopePrev * (__typeof__(1.0f))tanA);
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x08))) = igi_float_bits(
      (__typeof__(1.0f))(*((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeA + 0x88)))) * basisStart
      + (__typeof__(1.0f))(*((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeB + 0x88)))) * basisEnd
      + basisSlopeNext * (__typeof__(1.0f))(*((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeB + 0x30))))
      + basisSlopePrev * (__typeof__(1.0f))(*((__typeof__(1.0) *)igi_ptr((uintptr_t)(nodeA + 0x30)))));
  return ((void *)igi_ptr((uintptr_t)(out)));
}
