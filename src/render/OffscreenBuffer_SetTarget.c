/*
 * Project I.G.I. (2000) - decompiled function 00498410
 *
 * Name      : OffscreenBuffer_SetTarget
 * Module    : render
 * Signature : void OffscreenBuffer_SetTarget(OffscreenBuffer * offscreenBuffer)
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

void OffscreenBuffer_SetTarget(OffscreenBuffer * offscreenBuffer)
{
  rt_native_method_enter(0x00498410u, "OffscreenBuffer_SetTarget", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(offscreenBuffer)));
  int32_t * valueB = (int32_t *)igi_ptr((uintptr_t)(offscreenBuffer));
  globalData_00bcaaa0 = *valueB;
  globalData_00bcaaa4 = valueB[1];
  globalData_00bcaac0 = 0;
  globalData_00bcaaa8 = valueB[2];
  globalData_00bcaac4 = 0;
  _globalData_00bcaac8 = igi_float_bits(*valueB);
  _globalData_00bcaacc = igi_float_bits(valueB[1]);
  return;

}
