/*
 * Project I.G.I. (2000) - decompiled function 004EFB60
 *
 * Name      : ParamReal32x3_Copy
 * Module    : script
 * Signature : void ParamReal32x3_Copy(uint32_t * v, uint32_t ** dst)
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

void ParamReal32x3_Copy(uint32_t * v, uint32_t ** dst)
{
  rt_native_method_enter(0x004EFB60u, "ParamReal32x3_Copy", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(v)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dst)));
  uint32_t * vector = (uint32_t *)igi_ptr((uintptr_t)(v));
  int32_t * destination = (int32_t *)igi_ptr((uintptr_t)(dst));
  uint32_t * uintPtr1;

  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)(*destination)));
  *uintPtr1 = *vector;
  uintPtr1[1] = vector[1];
  uintPtr1[2] = vector[2];
  return;

}
