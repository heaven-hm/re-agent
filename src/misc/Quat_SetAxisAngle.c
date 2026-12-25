/*
 * Project I.G.I. (2000) - decompiled function 004B4660
 *
 * Name      : Quat_SetAxisAngle
 * Module    : misc
 * Signature : void Quat_SetAxisAngle(Quat * quat2, const Vec3f * vec3F, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Quat_SetAxisAngle(Quat * quat2, const Vec3f * vec3F, float floatValue)
{
  rt_native_method_enter(0x004B4660u, "Quat_SetAxisAngle", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(quat2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3F)), (uint64_t)(uint32_t)(floatValue));
  int32_t quat = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((quat2)))));
  int32_t axis = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vec3F)))));
  __typeof__(1.0) half_angle = (__typeof__(1.0))floatValue * (__typeof__(1.0))igi_bits_float(0x3f000000u);
  __typeof__(1.0) sine = (__typeof__(1.0))fsin(half_angle);
  __typeof__(1.0) cosine = (__typeof__(1.0))fcos(half_angle);

  *(uint32_t *)igi_ptr((uintptr_t)(quat)) = igi_float_bits((__typeof__(1.0f))(sine * (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(axis)))));
  *(uint32_t *)igi_ptr((uintptr_t)(quat + 4)) = igi_float_bits((__typeof__(1.0f))(sine * (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(axis + 4)))));
  *(uint32_t *)igi_ptr((uintptr_t)(quat + 8)) = igi_float_bits((__typeof__(1.0f))(sine * (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(axis + 8)))));
  *(uint32_t *)igi_ptr((uintptr_t)(quat + 0x10)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(quat + 0xc)) = igi_float_bits((__typeof__(1.0f))cosine);
  return;
}
