/*
 * Project I.G.I. (2000) - decompiled function 00419800
 *
 * Name      : BackgroundFX_Run
 * Module    : fx
 * Signature : void BackgroundFX_Run(BackgroundFX * backgroundFX)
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

void BackgroundFX_Run(BackgroundFX * backgroundFX)
{
  rt_native_method_enter(0x00419800u, "BackgroundFX_Run", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(backgroundFX)));
  int32_t effect = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((backgroundFX)))));
  uint32_t * height = ((uint32_t *)igi_ptr((uintptr_t)((effect + 0x20))));
  *height = igi_float_bits(igi_bits_float(*height) + igi_bits_float(0x3f800000u));
  return;

}
