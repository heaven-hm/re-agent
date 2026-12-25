/*
 * Project I.G.I. (2000) - decompiled function 00499FA0
 *
 * Name      : Rain_SetAlpha
 * Module    : fx
 * Signature : void Rain_SetAlpha(Rain * rain, float floatValue)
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

void Rain_SetAlpha(Rain * rain, float floatValue)
{
  rt_native_method_enter(0x00499FA0u, "Rain_SetAlpha", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(rain)), (uint64_t)(uint32_t)(floatValue));
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rain)))));
  int32_t localVar_8;

  localVar_8 = (int32_t)(int64_t)ROUND((__typeof__(1.0))floatValue * (__typeof__(1.0))igi_bits_float(0xc37f0000u));
  *(uint32_t *)igi_ptr((uintptr_t)(result + 0x56c8)) = 0x00ffffffu - ((uint32_t)localVar_8 << 24);
  return;
}
