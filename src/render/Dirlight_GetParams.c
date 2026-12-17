/*
 * Project I.G.I. (2000) - decompiled function 00527260
 *
 * Name      : Dirlight_GetParams
 * Module    : render
 * Signature : void Dirlight_GetParams(Dirlight * dl, void ** arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_GetParams(Dirlight * dl, void ** arg2)
{
  rt_native_method_enter(0x00527260u, "Dirlight_GetParams", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dl)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)));
  uint32_t delta = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dl)))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  *out = globalData_00a83d30;
  return;

}
