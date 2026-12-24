/*
 * Project I.G.I. (2000) - decompiled function 00498140
 *
 * Name      : Offscreen_ClipWindow
 * Module    : offscreen
 * Signature : void Offscreen_ClipWindow(ClipWindowPrim * clipWindowPrim)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

void Offscreen_ClipWindow(ClipWindowPrim * clipWindowPrim)
{
  rt_native_method_enter(0x00498140u, "Offscreen_ClipWindow", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(clipWindowPrim)));
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((clipWindowPrim)))));
  uint32_t scaled = *((uint32_t *)igi_ptr((uintptr_t)((param + 0xc))));
  uint32_t scaled_y = *((uint32_t *)igi_ptr((uintptr_t)((param + 0x10))));
  uint32_t limit_x = igi_float_bits((__typeof__(1.0f))globalData_00bcaaa0);
  uint32_t limit_y = igi_float_bits((__typeof__(1.0f))globalData_00bcaaa4);

  if (igi_bits_float(scaled) < 0.0) {
    globalData_00bcaac0 = 0;
  }
  else {
    globalData_00bcaac0 = limit_x;
    if (igi_bits_float(scaled) <= igi_bits_float(globalData_00bcaac0)) {
      globalData_00bcaac0 = scaled;
    }
  }
  if (igi_bits_float(scaled_y) < 0.0) {
    globalData_00bcaac4 = 0;
  }
  else {
    globalData_00bcaac4 = limit_y;
    if (igi_bits_float(scaled_y) <= igi_bits_float(globalData_00bcaac4)) {
      globalData_00bcaac4 = scaled_y;
    }
  }
  if (igi_bits_float(scaled) > igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((param + 0x14)))))) {
    _globalData_00bcaac8 = scaled;
  }
  else {
    uint32_t width = igi_float_bits(igi_bits_float(limit_x) - igi_bits_float(scaled));
    if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((param + 0x14))))) <= igi_bits_float(width)) {
      width = *((uint32_t *)igi_ptr((uintptr_t)((param + 0x14))));
    }
    _globalData_00bcaac8 = width;
  }
  if (igi_bits_float(scaled_y) > igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((param + 0x18)))))) {
    _globalData_00bcaacc = scaled_y;
  }
  else {
    uint32_t height = igi_float_bits(igi_bits_float(limit_y) - igi_bits_float(scaled_y));
    if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((param + 0x18))))) <= igi_bits_float(height)) {
      height = *((uint32_t *)igi_ptr((uintptr_t)((param + 0x18))));
    }
    _globalData_00bcaacc = height;
  }
  return;
}
