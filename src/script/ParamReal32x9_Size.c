/*
 * Project I.G.I. (2000) - decompiled function 004EFCD0
 *
 * Name      : ParamReal32x9_Size
 * Module    : script
 * Signature : void ParamReal32x9_Size(void * dataPtr, int * size)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamReal32x9_Size(void * dataPtr, int * size)
{
  rt_native_method_enter(0x004EFCD0u, "ParamReal32x9_Size", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((size))))));
  int32_t *out = (int32_t *)igi_ptr((uintptr_t)(size));
  (void)dataPtr;
  *out = 40;
  return;

}
