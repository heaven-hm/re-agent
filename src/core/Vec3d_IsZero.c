/*
 * Project I.G.I. (2000) - decompiled function 004B3320
 *
 * Name      : Vec3d_IsZero
 * Module    : core
 * Signature : uint32_t Vec3d_IsZero(double * vector)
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

uint32_t Vec3d_IsZero(double * vector)
{
  rt_native_method_enter(0x004B3320u, "Vec3d_IsZero", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vector))))));
  /* Retail compares each component against the 0.0 global at 0x005333B0 with
   * `fcomp` and tests C3 (AH & 0x40), so an unordered (NaN) comparison counts as
   * zero: igi_x87_equal reproduces it. Keep the short-circuit order. */
  if (igi_x87_equal(vector[0], 0.0) && igi_x87_equal(vector[1], 0.0) &&
      igi_x87_equal(vector[2], 0.0)) {
    return 1;
  }
  return 0;
}
