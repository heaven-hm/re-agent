/*
 * Project I.G.I. (2000) - decompiled function 004F0080
 *
 * Name      : ParamReal64x3_Paste
 * Module    : script
 * Signature : void ParamReal64x3_Paste(uint32_t * v, uint32_t ** src)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamReal64x3_Paste(uint32_t * v, uint32_t ** src)
{
  rt_native_method_enter(0x004F0080u, "ParamReal64x3_Paste", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(v)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(src)));
  uint32_t * vector = (uint32_t *)igi_ptr((uintptr_t)(v));
  uint32_t * source = (uint32_t *)igi_ptr((uintptr_t)(src));
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*source)));
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *vector = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    vector = vector + 1;
  }
  return;

}
