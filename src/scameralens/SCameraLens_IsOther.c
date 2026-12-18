/*
 * Project I.G.I. (2000) - decompiled function 004423C0
 *
 * Name      : SCameraLens_IsOther
 * Module    : scameralens
 * Signature : void SCameraLens_IsOther(SCameraLens * sCameraLens, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_IsOther(SCameraLens * sCameraLens, char * text)
{
  rt_native_method_enter(0x004423C0u, "SCameraLens_IsOther", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(sCameraLens)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sCameraLens)))));
  uint8_t * arg = (uint8_t *)igi_ptr((uintptr_t)(text));
  if ((*((int32_t *)igi_ptr((uintptr_t)((arg + 8)))) == *((int32_t *)igi_ptr((uintptr_t)((length + 0x25d0))))) ||
     (*((int32_t *)igi_ptr((uintptr_t)((arg + 0xc)))) == *((int32_t *)igi_ptr((uintptr_t)((length + 0x25d0)))))) {
    *arg = 0;
    return;
  }
  *arg = 1;
  return;

}
