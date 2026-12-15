/*
 * Project I.G.I. (2000) - decompiled function 004D47B0
 *
 * Name      : BoneObj_FindBlendParent
 * Module    : anim
 * Signature : void BoneObj_FindBlendParent(int32_t parameter1)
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

void BoneObj_FindBlendParent(int32_t parameter1)
{
  int32_t integerValue1;

  for (integerValue1 = *(int32_t *)(parameter1 + 0x74); (integerValue1 != 0 && ((*(uint32_t *)(integerValue1 + 4) & 0x20000) == 0));
      integerValue1 = *(int32_t *)(integerValue1 + 0x74)) {
  }
  return;
}
