/*
 * Project I.G.I. (2000) - decompiled function 0051EC30
 *
 * Name      : FlatLayer_Delete
 * Module    : misc
 * Signature : void FlatLayer_Delete(FlatLayer * flatLayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FlatLayer_Delete(FlatLayer * flatLayer)
{
  rt_native_method_enter(0x0051EC30u, "FlatLayer_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flatLayer))))));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((flatLayer)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((length + 0x44)))) != 0) {
    Texture_Free(((Texture *)igi_ptr((uintptr_t)((length + 0x20)))));
    *((uint32_t *)igi_ptr((uintptr_t)((length + 0x44)))) = 0;
  }
  return;

}
