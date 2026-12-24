/*
 * Project I.G.I. (2000) - decompiled function 004B3100
 *
 * Name      : Vec3d_Normalize
 * Module    : core
 * Signature : void Vec3d_Normalize(Vec3d * vec3D)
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

void Vec3d_Normalize(Vec3d * vec3D)
{
  rt_native_method_enter(0x004B3100u, "Vec3d_Normalize", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)));
  __typeof__(1.0) * values = (__typeof__(1.0) *)igi_ptr((uintptr_t)vec3D);
  __typeof__(0.0L) x = (__typeof__(0.0L))values[0];
  __typeof__(0.0L) y = (__typeof__(0.0L))values[1];
  __typeof__(0.0L) z = (__typeof__(0.0L))values[2];
  __typeof__(0.0L) length = (__typeof__(0.0L))SQRT((__typeof__(1.0))(x * x + y * y + z * z));
  __typeof__(0.0L) inverse = (__typeof__(0.0L))1.0 / length;
  values[0] = inverse * x;
  values[1] = inverse * y;
  values[2] = inverse * z;
  return;
}
