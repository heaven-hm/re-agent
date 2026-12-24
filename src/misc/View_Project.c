/*
 * Project I.G.I. (2000) - decompiled function 00470EC0
 *
 * Name      : View_Project
 * Module    : misc
 * Signature : void View_Project(TransContext * transContext, float * floatPtr, float * floatPtr2, const Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void View_Project(TransContext * transContext, float * floatPtr, float * floatPtr2, const Vec3d * vec3D)
{
  rt_native_method_enter(0x00470EC0u, "View_Project", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(transContext)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)));
  uint8_t * context = (uint8_t *)igi_ptr((uintptr_t)transContext);
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)floatPtr);
  uint32_t * depth = (uint32_t *)igi_ptr((uintptr_t)floatPtr2);
  uint8_t * point = (uint8_t *)igi_ptr((uintptr_t)vec3D);
  union { uint64_t bits; __typeof__(1.0) value; } px, py, pz, bx, by, bz;

  px.bits = *((uint64_t *)igi_ptr((uintptr_t)((point))));
  py.bits = *((uint64_t *)igi_ptr((uintptr_t)((point + 8))));
  pz.bits = *((uint64_t *)igi_ptr((uintptr_t)((point + 0x10))));
  bx.bits = *((uint64_t *)igi_ptr((uintptr_t)((context + 0x28))));
  by.bits = *((uint64_t *)igi_ptr((uintptr_t)((context + 0x30))));
  bz.bits = *((uint64_t *)igi_ptr((uintptr_t)((context + 0x38))));
  __typeof__(1.0) x = px.value - bx.value;
  __typeof__(1.0) y = py.value - by.value;
  __typeof__(1.0) z = pz.value - bz.value;
  __typeof__(1.0) view_depth = x * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 0x18))))) +
      y * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 0x1c))))) +
      z * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 0x20)))));

  *depth = igi_float_bits(view_depth);
  if (view_depth > 0.0) {
    __typeof__(1.0) horizontal = x * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context))))) +
        y * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 4))))) +
        z * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 8)))));
    __typeof__(1.0) vertical = x * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 0xc))))) +
        y * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 0x10))))) +
        z * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 0x14)))));
    out[0] = igi_float_bits((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 0x48))))) *
        (__typeof__(1.0))igi_bits_float(igi_float_bits(horizontal)) / view_depth +
        (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 0x50))))));
    out[1] = igi_float_bits((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 0x4c))))) *
        (__typeof__(1.0))igi_bits_float(igi_float_bits(vertical)) / view_depth +
        (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((context + 0x54))))));
  }
  return;

}
