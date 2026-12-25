/*
 * Project I.G.I. (2000) - decompiled function 00530F20
 *
 * Name      : ParticleSystem_IsVisible
 * Module    : fx
 * Signature : int ParticleSystem_IsVisible(const Vec3d * vec3D, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int ParticleSystem_IsVisible(const Vec3d * vec3D, float floatValue)
{
  rt_native_method_enter(0x00530F20u, "ParticleSystem_IsVisible", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)), (uint64_t)(uint32_t)(floatValue));
  uint8_t * point = (uint8_t *)igi_ptr((uintptr_t)vec3D);
  __typeof__(1.0) radius = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) relX;
  __typeof__(1.0) relY;
  __typeof__(1.0) relZ;
  __typeof__(1.0) axisX;
  __typeof__(1.0) axisY;
  __typeof__(1.0) depth;
  __typeof__(1.0) limitX;
  __typeof__(1.0) limitY;

  relX = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(point + 0x00))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)0x00BCAB08u));
  relY = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(point + 0x08))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)0x00BCAB10u));
  relZ = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(point + 0x10))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)0x00BCAB18u));
  /* Each dot product is kept in a single-precision temporary, exactly as retail stores it
   * to its stack slots before the absolute-value and bound tests. */
  axisX = (__typeof__(1.0))igi_bits_float(igi_float_bits(
      (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAAE0u))) * relX
      + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAAE4u))) * relY
      + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAAE8u))) * relZ));
  axisY = (__typeof__(1.0))igi_bits_float(igi_float_bits(
      (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAAECu))) * relX
      + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAAF0u))) * relY
      + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAAF4u))) * relZ));
  depth = (__typeof__(1.0))igi_bits_float(igi_float_bits(
      (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAAF8u))) * relX
      + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAAFCu))) * relY
      + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAB00u))) * relZ)) + radius;
  if (axisX < 0.0) {
    axisX = -axisX;
  }
  if (axisY < 0.0) {
    axisY = -axisY;
  }
  if (depth < 0.0) {
    return 0;
  }
  limitX = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAB20u))) * depth;
  if ((0.0 <= axisX - radius) && (limitX < axisX - radius)) {
    return 0;
  }
  limitY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00BCAB24u))) * depth;
  if ((0.0 <= axisY - radius) && (limitY < axisY - radius)) {
    return 0;
  }
  return 1;
}
