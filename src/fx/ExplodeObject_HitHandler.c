/*
 * Project I.G.I. (2000) - decompiled function 00481E60
 *
 * Name      : ExplodeObject_HitHandler
 * Module    : fx
 * Signature : void ExplodeObject_HitHandler(ExplodeObject * explodeObject, HitArg * hitArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_HitHandler(ExplodeObject * explodeObject, HitArg * hitArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeObject));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(hitArg));
  float floatValue1;

  if ((*(char *)(object + 400) == '\0') &&
     (floatValue1 = *(float *)(arg + 4) + *(float *)(uintptr_t)(int64_t)((object + 0x1e8)),
     *(float *)(uintptr_t)(int64_t)((object + 0x1e8)) = floatValue1, *(float *)(object + 0x1ec) <= floatValue1)) {
    *(uint32_t *)(object + 500) = 0;
  }
  return;

}
