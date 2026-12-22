/*
 * Project I.G.I. (2000) - decompiled function 0043C2B0
 *
 * Name      : ExplodeMagicObj_Hit
 * Module    : fx
 * Signature : void ExplodeMagicObj_Hit(ExplodeMagicObj * explodeMagicObj, HitArg * hitArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeMagicObj_Hit(ExplodeMagicObj * explodeMagicObj, HitArg * hitArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeMagicObj));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(hitArg));
  *(float *)(object + 0x13c) = *(float *)(arg + 4) + *(float *)(object + 0x13c);
  return;

}
