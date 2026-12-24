/*
 * Project I.G.I. (2000) - decompiled function 00498000
 *
 * Name      : TransContext_ProjectView
 * Module    : render
 * Signature : void TransContext_ProjectView(float * floatPtr, const float * floatPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TransContext_ProjectView(float * floatPtr, const float * floatPtr2)
{
  rt_native_method_enter(0x00498000u, "TransContext_ProjectView", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * vector = (uint8_t *)igi_ptr((uintptr_t)floatPtr2);
  __typeof__(0.0L) reciprocal = (__typeof__(0.0L))1.0 /
      (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(vector + 8)));
  __typeof__(0.0L) x = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)vector));
  __typeof__(0.0L) y = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(vector + 4)));
  __typeof__(0.0L) value_x = x * (__typeof__(0.0L))igi_bits_float(globalData_00bcab28) *
      reciprocal + (__typeof__(0.0L))igi_bits_float(_globalData_00bcab30);
  __typeof__(0.0L) value_y = y * (__typeof__(0.0L))igi_bits_float(globalData_00bcab2c) *
      reciprocal + (__typeof__(0.0L))igi_bits_float(_globalData_00bcab34);
  if (value_x != value_x) {
    *(uint32_t *)igi_ptr((uintptr_t)out) = 0xFFC00000u;
  }
  else {
    *(uint32_t *)igi_ptr((uintptr_t)out) = igi_float_bits(value_x);
  }
  if (value_y != value_y) {
    *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = 0xFFC00000u;
  }
  else {
    *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = igi_float_bits(value_y);
  }
  return;
}
