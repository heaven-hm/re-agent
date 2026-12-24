/*
 * Project I.G.I. (2000) - decompiled function 0052D400
 *
 * Name      : Sky_SetTint
 * Module    : fx
 * Signature : void Sky_SetTint(const uint32_t * uintPtr)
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

void Sky_SetTint(const uint32_t * uintPtr)
{
  rt_native_method_enter(0x0052D400u, "Sky_SetTint", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((uintPtr))))));
  const uint32_t *tint = (const uint32_t *)igi_ptr((uintptr_t)(uintPtr));
  _globalData_0054f720 = tint[0];
  _globalData_0054f724 = tint[1];
  _globalData_0054f728 = tint[2];
}
