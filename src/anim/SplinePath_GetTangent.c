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
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePath)))));
  uint32_t * path = (uint32_t *)igi_ptr((uintptr_t)param);
  int32_t index = (int32_t)(intValue);
  __typeof__(1.0) unsignedValue = (__typeof__(1.0))(floatValue);
  __typeof__(1.0f) u2 = (__typeof__(1.0f))(unsignedValue * unsignedValue);
  int32_t intValue9 = (int32_t)path[0x68 / 4 + index];
  int32_t intValue10 = (int32_t)path[0x6c / 4 + index];
  __typeof__(1.0f) w0 = (__typeof__(1.0f))(((__typeof__(1.0))u2 * 3.0 - unsignedValue * 4.0) + 1.0);
  __typeof__(1.0f) w1 = (__typeof__(1.0f))((__typeof__(1.0))u2 * -6.0 + unsignedValue * 6.0);
  __typeof__(1.0f) w2 = (__typeof__(1.0f))((__typeof__(1.0))u2 * 6.0 - unsignedValue * 6.0);
  __typeof__(1.0f) w3 = (__typeof__(1.0f))((__typeof__(1.0))u2 * 3.0 - (unsignedValue + unsignedValue));
  union { uint64_t bits; __typeof__(1.0) value; } d20, d30, d28, d32, d33, d25, d31, d29, d34, d26, d27, d24;
  d24.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue9 + 0x20));
  d20.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue10 + 0x20));
  d25.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue9 + 0x28));
  d26.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue10 + 0x28));
  d27.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue9 + 0x30));
  d28.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue10 + 0x30));
  d29.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue9 + 0x78));
  d30.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue10 + 0x78));
  d31.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue9 + 0x80));
  d32.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue10 + 0x80));
  d33.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue9 + 0x88));
  d34.bits = *(uint64_t *)igi_ptr((uintptr_t)(intValue10 + 0x88));
  out[0] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))((__typeof__(1.0f))d29.value) * (__typeof__(1.0))w0 + (__typeof__(1.0))((__typeof__(1.0f))d30.value) * (__typeof__(1.0))w3 + (__typeof__(1.0))w1 * (__typeof__(1.0))((__typeof__(1.0f))d20.value) + (__typeof__(1.0))w2 * (__typeof__(1.0))((__typeof__(1.0f))d24.value)));
  out[1] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))((__typeof__(1.0f))d31.value) * (__typeof__(1.0))w0 + (__typeof__(1.0))((__typeof__(1.0f))d32.value) * (__typeof__(1.0))w3 + (__typeof__(1.0))w1 * (__typeof__(1.0))((__typeof__(1.0f))d26.value) + (__typeof__(1.0))w2 * (__typeof__(1.0))((__typeof__(1.0f))d25.value)));
  out[2] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))((__typeof__(1.0f))d33.value) * (__typeof__(1.0))w0 + (__typeof__(1.0))((__typeof__(1.0f))d34.value) * (__typeof__(1.0))w3 + (__typeof__(1.0))w1 * (__typeof__(1.0))((__typeof__(1.0f))d28.value) + (__typeof__(1.0))w2 * (__typeof__(1.0))((__typeof__(1.0f))d27.value)));
  return igi_ptr((uintptr_t)(floatPtr));
}
