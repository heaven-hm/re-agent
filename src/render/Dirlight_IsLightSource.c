/*
 * Project I.G.I. (2000) - decompiled function 00525450
 *
 * Name      : Dirlight_IsLightSource
 * Module    : render
 * Signature : void Dirlight_IsLightSource(void * dirlight, int * outFlag)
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

void Dirlight_IsLightSource(void * dirlight, int * outFlag)
{
  rt_native_method_enter(0x00525450u, "Dirlight_IsLightSource", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dirlight))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((outFlag))))));
  int32_t *out = (int32_t *)igi_ptr((uintptr_t)(outFlag));
  (void)dirlight;
  *out = 1;
  return;

}
