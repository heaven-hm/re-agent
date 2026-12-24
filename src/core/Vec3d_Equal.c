/*
 * Project I.G.I. (2000) - decompiled function 004B3360
 *
 * Name      : Vec3d_Equal
 * Module    : core
 * Signature : uint32_t Vec3d_Equal(double * valueA, double * valueB)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Vec3d_Equal(double * valueA, double * valueB)
{
  rt_native_method_enter(0x004B3360u, "Vec3d_Equal", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((valueA))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((valueB))))));
  /* Retail compares each component with `fcomp` and tests C3 (AH & 0x40), so an
   * unordered (NaN) comparison counts as equal: igi_x87_equal reproduces it.
   * Keep the short-circuit order. */
  if (igi_x87_equal(valueA[0], valueB[0]) && igi_x87_equal(valueA[1], valueB[1]) &&
      igi_x87_equal(valueA[2], valueB[2])) {
    return 1;
  }
  return 0;
}
