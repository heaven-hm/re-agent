/*
 * Project I.G.I. (2000) - decompiled function 004ECF80
 *
 * Name      : Body_GetPointVelocity
 * Module    : human
 * Signature : void Body_GetPointVelocity(float * floatPtr, Body * body, const float * floatPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_GetPointVelocity(float * floatPtr, Body * body, const float * floatPtr2)
{
  rt_native_method_enter(0x004ECF80u, "Body_GetPointVelocity", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(body)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * body_state = (uint8_t *)igi_ptr((uintptr_t)body);
  uint8_t * param = (uint8_t *)igi_ptr((uintptr_t)floatPtr2);
  __typeof__(0.0L) p0 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)param));
  __typeof__(0.0L) p1 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(param + 4)));
  __typeof__(0.0L) p2 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(param + 8)));
  __typeof__(0.0L) w0 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(body_state + 0x48)));
  __typeof__(0.0L) w1 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(body_state + 0x4c)));
  __typeof__(0.0L) w2 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(body_state + 0x50)));
  __typeof__(0.0L) cross_x = p2 * w1 - w2 * p1;
  __typeof__(0.0L) cross_y = -(p2 * w0 - w2 * p0);
  __typeof__(0.0L) cross_z = w0 * p1 - p0 * w1;
  uint32_t cross_x_bits = igi_float_bits(cross_x);
  uint32_t cross_y_bits = igi_float_bits(cross_y);
  uint32_t cross_z_bits = igi_float_bits(cross_z);
  *(uint32_t *)igi_ptr((uintptr_t)out) = igi_float_bits(
      (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(body_state + 0x18))) +
      (__typeof__(0.0L))igi_bits_float(cross_x_bits));
  *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = igi_float_bits(
      (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(body_state + 0x1c))) +
      (__typeof__(0.0L))igi_bits_float(cross_y_bits));
  *(uint32_t *)igi_ptr((uintptr_t)(out + 8)) = igi_float_bits(
      (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(body_state + 0x20))) +
      (__typeof__(0.0L))igi_bits_float(cross_z_bits));
  return;
}
