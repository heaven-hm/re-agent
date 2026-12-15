/*
 * Project I.G.I. (2000) - decompiled function 004D0DE0
 *
 * Name      : ModelLod_ApplyTexAnims
 * Module    : render
 * Signature : void ModelLod_ApplyTexAnims(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ModelLod_ApplyTexAnims(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  integerValue2 = *(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 0x10);
  if ((integerValue2 != 0) && (0 < integerValue2)) {
    pointerValue1 = (int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 0x14) + 4);
    do {
      integerValue2 = integerValue2 + -1;
      pointerValue1[2] = *(int32_t *)(*(int32_t *)(parameter1 + 0x10) + pointerValue1[1] * 4);
      *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + pointerValue1[1] * 4) =
           *(uint32_t *)(*(int32_t *)(parameter1 + 0x10) + *pointerValue1 * 4);
      pointerValue1 = pointerValue1 + 5;
    } while (integerValue2 != 0);
  }
  return;
}
