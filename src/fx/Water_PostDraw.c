/*
 * Project I.G.I. (2000) - decompiled function 00518AB0
 *
 * Name      : Water_PostDraw
 * Module    : fx
 * Signature : uint32_t Water_PostDraw(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Water_PostDraw(void)
{
  rt_native_method_enter(0x00518AB0u, "Water_PostDraw", 0u);
  int32_t weight = globalData_00a81020 - 1;
  union { __typeof__(1.0) value; uint64_t bits; } level;
  uint32_t water_address;

  globalData_00a81020 = weight;
  if (weight == 0) {
    *(uint32_t *)igi_ptr((uintptr_t)((uint32_t)globalData_00a44344 + 0xdfc)) = 0;
    return globalData_00a44344;
  }
  water_address = *(uint32_t *)igi_ptr((uintptr_t)(0x00a80308u + (uint32_t)weight * 4u));
  level.value = (__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(water_address + 0x4c1c)));
  *(uint64_t *)igi_ptr((uintptr_t)(&_globalData_00ba2040)) = level.bits;
  *(uint32_t *)igi_ptr((uintptr_t)((uint32_t)globalData_00a44344 + 0xdfc)) = 0x00ba2040u;
  return (uint32_t)weight;
}
