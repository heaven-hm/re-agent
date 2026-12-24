/*
 * Project I.G.I. (2000) - decompiled function 004B2C70
 *
 * Name      : Vec3_RayPlane
 * Module    : core
 * Signature : int Vec3_RayPlane(float * floatPtr, const float * floatPtr2, const float * dir, const float * floatPtr3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int Vec3_RayPlane(float * floatPtr, const float * floatPtr2, const float * dir, const float * floatPtr3)
{
  rt_native_method_enter(0x004B2C70u, "Vec3_RayPlane", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dir)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr3)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * param = (uint8_t *)igi_ptr((uintptr_t)floatPtr2);
  uint8_t * direction = (uint8_t *)igi_ptr((uintptr_t)dir);
  uint8_t * normal = (uint8_t *)igi_ptr((uintptr_t)floatPtr3);
  __typeof__(1.0) denom =
      (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(normal + 8))) *
      (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(direction + 8))) +
      (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)direction)) *
      (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)normal)) +
      (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(direction + 4))) *
      (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(normal + 4)));
  if (denom <= 1e-05 && -1e-05 <= denom) {
    *(uint32_t *)igi_ptr((uintptr_t)out) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)(out + 8)) = 0;
    return 0;
  }
  __typeof__(1.0) t =
      ((__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(param + 4))) *
       (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(normal + 4))) +
       (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)param)) *
       (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)normal)) +
       (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(param + 8))) *
       (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(normal + 8)))) / denom;
  *(uint32_t *)igi_ptr((uintptr_t)out) = igi_float_bits(
      (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)param)) -
      t * (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)direction)));
  *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = igi_float_bits(
      (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(param + 4))) -
      t * (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(direction + 4))));
  *(uint32_t *)igi_ptr((uintptr_t)(out + 8)) = igi_float_bits(
      (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(param + 8))) -
      t * (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(direction + 8))));
  return 1;
}
