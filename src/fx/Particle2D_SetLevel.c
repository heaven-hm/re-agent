/*
 * Project I.G.I. (2000) - decompiled function 004FE5E0
 *
 * Name      : Particle2D_SetLevel
 * Module    : fx
 * Signature : void Particle2D_SetLevel(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_SetLevel(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  if (0 < *(int32_t *)(parameter1 + 0xf0)) {
    do {
      integerValue1 = integerValue2 * 4;
      integerValue2 = integerValue2 + 1;
      *(uint32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x6c) + integerValue1) + 0x30) = parameter2;
    } while (integerValue2 < *(int32_t *)(parameter1 + 0xf0));
  }
  return;
}
