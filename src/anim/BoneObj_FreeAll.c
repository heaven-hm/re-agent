/*
 * Project I.G.I. (2000) - decompiled function 004D65D0
 *
 * Name      : BoneObj_FreeAll
 * Module    : anim
 * Signature : void BoneObj_FreeAll(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_FreeAll(void)
{
  int32_t integerValue1;

  integerValue1 = 0;
  do {
    BoneObj_FreeAnims(integerValue1);
    BoneObj_FreeSkeleton(integerValue1);
    integerValue1 = integerValue1 + 1;
  } while (integerValue1 < 0x40);
  return;
}
