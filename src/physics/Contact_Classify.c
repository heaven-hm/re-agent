/*
 * Project I.G.I. (2000) - decompiled function 004FC870
 *
 * Name      : Contact_Classify
 * Module    : physics
 * Signature : int Contact_Classify(const float * floatPtr, Body * body, const float * floatPtr2, const Matrix * matrix2, float * floatPtr3)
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
extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

int Contact_Classify(const float * floatPtr, Body * body, const float * floatPtr2, const Matrix * matrix2, float * floatPtr3)
{
  rt_native_method_enter(0x004FC870u, "Contact_Classify", 5u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(body)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(matrix2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr3)));
  uint8_t * normal = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * result = (uint8_t *)igi_ptr((uintptr_t)floatPtr3);
  uint32_t velocityBuffer = scratch_alloc(12u, 4u);
  __typeof__(1.0) sum;

  Body_GetPointVelocity(igi_ptr((uintptr_t)velocityBuffer), body, floatPtr2);
  sum = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(velocityBuffer + 8u)))) *
        (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(normal + 8u))));
  sum = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(velocityBuffer + 4u)))) *
        (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(normal + 4u)))) + sum;
  sum = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(velocityBuffer + 0u)))) *
        (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(normal + 0u)))) + sum;
  *((uint32_t *)igi_ptr((uintptr_t)result)) = igi_float_bits(sum);
  if (sum > (__typeof__(1.0))igi_bits_float(0x3f800000u)) {
    return 0;
  }
  if (sum <= (__typeof__(1.0))igi_bits_float(0xbf800000u)) {
    return 2;
  }
  return 1;
}
