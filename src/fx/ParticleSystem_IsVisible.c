/*
 * Project I.G.I. (2000) - decompiled function 00530F20
 *
 * Name      : ParticleSystem_IsVisible
 * Module    : fx
 * Signature : int ParticleSystem_IsVisible(const Vec3d * vec3D, float floatValue)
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

int ParticleSystem_IsVisible(const Vec3d * vec3D, float floatValue)
{
  uint32_t * point = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  union { uint64_t bits; __typeof__(1.0) value; } px, py, pz;
  union { uint64_t bits; __typeof__(1.0) value; } gx, gy, gz;
  px.bits = *(uint64_t *)igi_ptr((uintptr_t)(point));
  py.bits = *(uint64_t *)igi_ptr((uintptr_t)(point + 2));
  pz.bits = *(uint64_t *)igi_ptr((uintptr_t)(point + 4));
  gx.bits = *(uint64_t *)igi_ptr((uintptr_t)0x00BCAB08u);
  gy.bits = *(uint64_t *)igi_ptr((uintptr_t)0x00BCAB10u);
  gz.bits = *(uint64_t *)igi_ptr((uintptr_t)0x00BCAB18u);
  __typeof__(1.0) dx = px.value - gx.value;
  __typeof__(1.0) dy = py.value - gy.value;
  __typeof__(1.0) dz = pz.value - gz.value;
  __typeof__(1.0f) rowX0 = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAAE0u));
  __typeof__(1.0f) rowX1 = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAAE4u));
  __typeof__(1.0f) rowX2 = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAAE8u));
  __typeof__(1.0f) rowY0 = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAAECu));
  __typeof__(1.0f) rowY1 = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAAF0u));
  __typeof__(1.0f) rowY2 = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAAF4u));
  __typeof__(1.0f) rowZ0 = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAAF8u));
  __typeof__(1.0f) rowZ1 = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAAFCu));
  __typeof__(1.0f) rowZ2 = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAB00u));
  __typeof__(1.0f) visibleScaleX = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAB20u));
  __typeof__(1.0f) visibleScaleY = (__typeof__(1.0f))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00BCAB24u));
  __typeof__(1.0) radius = (__typeof__(1.0))(floatValue);
  __typeof__(1.0f) value1 = (__typeof__(1.0f))((__typeof__(1.0))rowX0 * dx + (__typeof__(1.0))rowX1 * dy + (__typeof__(1.0))rowX2 * dz);
  __typeof__(1.0f) value2 = (__typeof__(1.0f))((__typeof__(1.0))rowY0 * dx + (__typeof__(1.0))rowY1 * dy + (__typeof__(1.0))rowY2 * dz);
  __typeof__(1.0f) depth = (__typeof__(1.0f))((__typeof__(1.0))rowZ0 * dx + (__typeof__(1.0))rowZ1 * dy + (__typeof__(1.0))rowZ2 * dz);
  __typeof__(1.0) value3 = (__typeof__(1.0))depth + radius;
  if (value1 < 0) value1 = -value1;
  if (value2 < 0) value2 = -value2;
  if (value3 < 0) return 0;
  __typeof__(1.0) spanX = (__typeof__(1.0))value1 - radius;
  if ((0.0 <= spanX) && ((__typeof__(1.0))visibleScaleX * value3 < spanX)) return 0;
  __typeof__(1.0) spanY = (__typeof__(1.0))value2 - radius;
  if ((0.0 <= spanY) && ((__typeof__(1.0))visibleScaleY * value3 < spanY)) return 0;
  return 1;
}
