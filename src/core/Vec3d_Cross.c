/*
 * Project I.G.I. (2000) - decompiled function 004B3190
 *
 * Name      : Vec3d_Cross
 * Module    : core
 * Signature : void Vec3d_Cross(Vec3d * vec3D, const Vec3d * vec3D2, const Vec3d * vec3D3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Vec3d_Cross(Vec3d * vec3D, const Vec3d * vec3D2, const Vec3d * vec3D3)
{
  rt_native_method_enter(0x004B3190u, "Vec3d_Cross", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D3)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)vec3D);
  uint8_t * left = (uint8_t *)igi_ptr((uintptr_t)vec3D2);
  uint8_t * right = (uint8_t *)igi_ptr((uintptr_t)vec3D3);
  union { __typeof__(1.0) value; uint64_t bits; } lx, ly, lz, rx, ry, rz, result;
  __typeof__(0.0L) x, y, z;

  lx.bits = *((uint64_t *)igi_ptr((uintptr_t)(left + 0x00)));
  ly.bits = *((uint64_t *)igi_ptr((uintptr_t)(left + 0x08)));
  lz.bits = *((uint64_t *)igi_ptr((uintptr_t)(left + 0x10)));
  rx.bits = *((uint64_t *)igi_ptr((uintptr_t)(right + 0x00)));
  ry.bits = *((uint64_t *)igi_ptr((uintptr_t)(right + 0x08)));
  rz.bits = *((uint64_t *)igi_ptr((uintptr_t)(right + 0x10)));
  x = (__typeof__(0.0L))ly.value * (__typeof__(0.0L))rz.value - (__typeof__(0.0L))lz.value * (__typeof__(0.0L))ry.value;
  y = (__typeof__(0.0L))lz.value * (__typeof__(0.0L))rx.value - (__typeof__(0.0L))lx.value * (__typeof__(0.0L))rz.value;
  z = (__typeof__(0.0L))lx.value * (__typeof__(0.0L))ry.value - (__typeof__(0.0L))rx.value * (__typeof__(0.0L))ly.value;
  result.value = (__typeof__(1.0))x;
  *((uint64_t *)igi_ptr((uintptr_t)(out + 0x00))) = result.bits;
  result.value = (__typeof__(1.0))y;
  *((uint64_t *)igi_ptr((uintptr_t)(out + 0x08))) = result.bits;
  result.value = (__typeof__(1.0))z;
  *((uint64_t *)igi_ptr((uintptr_t)(out + 0x10))) = result.bits;
  return;
}
