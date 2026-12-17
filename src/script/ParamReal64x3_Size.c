/*
 * Project I.G.I. (2000) - decompiled function 004F00A0
 *
 * Name      : ParamReal64x3_Size
 * Module    : script
 * Signature : void ParamReal64x3_Size(void * v, int * arg2)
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

void ParamReal64x3_Size(void * v, int * arg2)
{
  rt_native_method_enter(0x004F00A0u, "ParamReal64x3_Size", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(v)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)));
  uint32_t vector = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((v)))));
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  *size = 0x18;
  return;

}
