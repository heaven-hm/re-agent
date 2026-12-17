/*
 * Project I.G.I. (2000) - decompiled function 004EF9D0
 *
 * Name      : ParamGraphEnvelope_Size
 * Module    : script
 * Signature : void ParamGraphEnvelope_Size(void * v, int * arg2)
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

void ParamGraphEnvelope_Size(void * v, int * arg2)
{
  rt_native_method_enter(0x004EF9D0u, "ParamGraphEnvelope_Size", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(v)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)));
  uint32_t vector = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((v)))));
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  *size = 0x2c;
  return;

}
