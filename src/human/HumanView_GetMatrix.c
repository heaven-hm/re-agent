/*
 * Project I.G.I. (2000) - decompiled function 00465880
 *
 * Name      : HumanView_GetMatrix
 * Module    : human
 * Signature : uint32_t HumanView_GetMatrix(uint32_t * out, int32_t vector)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_GetMatrix(uint32_t * out, int32_t vector)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = (uint32_t *)(vector + 0xf8);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    out = out + 1;
  }
  return 0;
}
