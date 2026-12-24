/*
 * Project I.G.I. (2000) - decompiled function 00497F20
 *
 * Name      : TransContext_Project
 * Module    : render
 * Signature : void TransContext_Project(float * floatPtr, float * floatPtr2, const double * doublePtr)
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

void TransContext_Project(float * floatPtr, float * floatPtr2, const double * doublePtr)
{
  rt_native_method_enter(0x00497F20u, "TransContext_Project", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(doublePtr)));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)floatPtr);
  uint32_t * depth = (uint32_t *)igi_ptr((uintptr_t)floatPtr2);
  uint8_t * point = (uint8_t *)igi_ptr((uintptr_t)doublePtr);
  union { uint64_t bits; __typeof__(1.0) value; } px, py, pz, bx, by, bz;

  px.bits = *((uint64_t *)igi_ptr((uintptr_t)((point))));
  py.bits = *((uint64_t *)igi_ptr((uintptr_t)((point + 8))));
  pz.bits = *((uint64_t *)igi_ptr((uintptr_t)((point + 0x10))));
  bx.bits = *(uint64_t *)igi_ptr((uintptr_t)0x00BCAB08u);
  by.bits = *(uint64_t *)igi_ptr((uintptr_t)0x00BCAB10u);
  bz.bits = *(uint64_t *)igi_ptr((uintptr_t)0x00BCAB18u);
  __typeof__(1.0) x = px.value - bx.value;
  __typeof__(1.0) y = py.value - by.value;
  __typeof__(1.0) z = pz.value - bz.value;
  __typeof__(1.0) view_depth = (__typeof__(1.0))igi_bits_float(globalData_00bcaaf8) * x +
      (__typeof__(1.0))igi_bits_float(globalData_00bcaafc) * y +
      (__typeof__(1.0))igi_bits_float(globalData_00bcab00) * z;

  *depth = igi_float_bits(view_depth);
  if (view_depth > 0.0) {
    __typeof__(1.0) horizontal = (__typeof__(1.0))igi_bits_float(globalData_00bcaae0) * x +
        (__typeof__(1.0))igi_bits_float(globalData_00bcaae4) * y +
        (__typeof__(1.0))igi_bits_float(_globalData_00bcaae8) * z;
    __typeof__(1.0) vertical = (__typeof__(1.0))igi_bits_float(_globalData_00bcaaec) * x +
        (__typeof__(1.0))igi_bits_float(_globalData_00bcaaf0) * y +
        (__typeof__(1.0))igi_bits_float(_globalData_00bcaaf4) * z;
    out[0] = igi_float_bits((__typeof__(1.0))igi_bits_float(globalData_00bcab28) *
        (__typeof__(1.0))igi_bits_float(igi_float_bits(horizontal)) / view_depth +
        (__typeof__(1.0))igi_bits_float(_globalData_00bcab30));
    out[1] = igi_float_bits((__typeof__(1.0))igi_bits_float(globalData_00bcab2c) *
        (__typeof__(1.0))igi_bits_float(igi_float_bits(vertical)) / view_depth +
        (__typeof__(1.0))igi_bits_float(_globalData_00bcab34));
  }
  return;

}
