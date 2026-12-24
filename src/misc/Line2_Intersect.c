/*
 * Project I.G.I. (2000) - decompiled function 005251D0
 *
 * Name      : Line2_Intersect
 * Module    : misc
 * Signature : void Line2_Intersect(float * floatPtr, const float * floatPtr2, const float * floatPtr3, const float * floatPtr4, const float * floatPtr5)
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

void Line2_Intersect(float * floatPtr, const float * floatPtr2, const float * floatPtr3, const float * floatPtr4, const float * floatPtr5)
{
  rt_native_method_enter(0x005251D0u, "Line2_Intersect", 5u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr3)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr4)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr5)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * a0 = (uint8_t *)igi_ptr((uintptr_t)floatPtr2);
  uint8_t * a1 = (uint8_t *)igi_ptr((uintptr_t)floatPtr3);
  uint8_t * b0 = (uint8_t *)igi_ptr((uintptr_t)floatPtr4);
  uint8_t * b1 = (uint8_t *)igi_ptr((uintptr_t)floatPtr5);
  __typeof__(0.0L) ax0 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)a0));
  __typeof__(0.0L) ay0 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(a0 + 4)));
  __typeof__(0.0L) ax1 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)a1));
  __typeof__(0.0L) ay1 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(a1 + 4)));
  __typeof__(0.0L) bx0 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)b0));
  __typeof__(0.0L) by0 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(b0 + 4)));
  __typeof__(0.0L) bx1 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)b1));
  __typeof__(0.0L) by1 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(b1 + 4)));
  if (ax0 == bx0 && ay0 == by0) {
    *(uint32_t *)igi_ptr((uintptr_t)out) = igi_float_bits(ax0);
    *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = igi_float_bits(ay0);
    return;
  }
  if (ax0 == bx1 && ay0 == by1) {
    *(uint32_t *)igi_ptr((uintptr_t)out) = igi_float_bits(ax0);
    *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = igi_float_bits(ay0);
    return;
  }
  if (ax1 == bx0 && ay1 == by0) {
    *(uint32_t *)igi_ptr((uintptr_t)out) = igi_float_bits(ax1);
    *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = igi_float_bits(ay1);
    return;
  }
  if (ax1 == bx1 && ay1 == by1) {
    *(uint32_t *)igi_ptr((uintptr_t)out) = igi_float_bits(ax1);
    *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = igi_float_bits(ay1);
    return;
  }
  __typeof__(0.0L) c1 = -(ay1 - ay0);
  __typeof__(0.0L) c6 = ax1 - ax0;
  __typeof__(0.0L) c7 = -(by1 - by0);
  __typeof__(0.0L) c4 = bx1 - bx0;
  __typeof__(0.0L) c5 = -(c1 * ax0) - c6 * ay0;
  __typeof__(0.0L) c3 = -(c7 * bx0) - c4 * by0;
  __typeof__(0.0L) c2 = c4 * c1 - c7 * c6;
  *(uint32_t *)igi_ptr((uintptr_t)out) = igi_float_bits(-((c5 * c4 - c3 * c6) / c2));
  *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = igi_float_bits(-((c3 * c1 - c5 * c7) / c2));
  return;
}
