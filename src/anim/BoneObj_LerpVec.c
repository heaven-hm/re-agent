/*
 * Project I.G.I. (2000) - decompiled function 004D3160
 *
 * Name      : BoneObj_LerpVec
 * Module    : anim
 * Signature : void BoneObj_LerpVec(float * floatPtr, const float * floatPtr2, const float * floatPtr3, float floatValue)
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

void BoneObj_LerpVec(float * floatPtr, const float * floatPtr2, const float * floatPtr3, float floatValue)
{
  rt_native_method_enter(0x004D3160u, "BoneObj_LerpVec", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr3)), (uint64_t)(uint32_t)(floatValue));
  uint8_t * result = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * from = (uint8_t *)igi_ptr((uintptr_t)floatPtr2);
  uint8_t * to = (uint8_t *)igi_ptr((uintptr_t)floatPtr3);
  __typeof__(1.0) blend = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) diffX;
  __typeof__(1.0) diffY;
  __typeof__(1.0) diffZ;
  __typeof__(1.0) scaledY;
  __typeof__(1.0) scaledZ;
  __typeof__(1.0) baseX;
  __typeof__(1.0) baseY;
  __typeof__(1.0) baseZ;

  baseX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(to + 0x00))));
  baseY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(to + 0x04))));
  baseZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(to + 0x08))));
  diffX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(from + 0x00)))) - baseX;
  diffY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(from + 0x04)))) - baseY;
  diffZ = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(from + 0x08)))) - baseZ;
  /* Retail keeps the X difference on the x87 stack, but rounds the Y and Z differences
   * and both scaled terms through single-precision locals before the final add. */
  scaledY = (__typeof__(1.0))igi_bits_float(igi_float_bits(diffY)) * blend;
  scaledZ = (__typeof__(1.0))igi_bits_float(igi_float_bits(diffZ)) * blend;
  *((uint32_t *)igi_ptr((uintptr_t)(result + 0x00))) = igi_float_bits(diffX * blend + baseX);
  *((uint32_t *)igi_ptr((uintptr_t)(result + 0x04))) = igi_float_bits((__typeof__(1.0))igi_bits_float(igi_float_bits(scaledY)) + baseY);
  *((uint32_t *)igi_ptr((uintptr_t)(result + 0x08))) = igi_float_bits((__typeof__(1.0))igi_bits_float(igi_float_bits(scaledZ)) + baseZ);
  return;
}
