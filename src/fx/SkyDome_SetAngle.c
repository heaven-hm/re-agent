/*
 * Project I.G.I. (2000) - decompiled function 0052D350
 *
 * Name      : SkyDome_SetAngle
 * Module    : fx
 * Signature : void SkyDome_SetAngle(SkyDome * skyDome, float floatValue)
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

void SkyDome_SetAngle(SkyDome * skyDome, float floatValue)
{
  rt_native_method_enter(0x0052D350u, "SkyDome_SetAngle", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(skyDome)), (uint64_t)(uint32_t)(floatValue));
  int32_t data = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((skyDome)))));
  *(uint32_t *)igi_ptr((uintptr_t)(data + 0x48)) = igi_float_bits(floatValue);
  return;
}
