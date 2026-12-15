/*
 * Project I.G.I. (2000) - decompiled function 0052BF00
 *
 * Name      : DiscardTerrain_CollQuery
 * Module    : discardterrain
 * Signature : void DiscardTerrain_CollQuery(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

void DiscardTerrain_CollQuery(int32_t parameter1,int32_t *parameter2)
{
  double *doublePointer1;
  int32_t integerValue2;
  int32_t integerValue3;

  integerValue3 = 0;
  if (0 < parameter2[1]) {
    integerValue2 = 0;
    do {
      doublePointer1 = (double *)(integerValue2 + *parameter2);
      if (((*(double *)(parameter1 + 0x108) < *doublePointer1 != *(double *)(parameter1 + 0x120) < *doublePointer1) &&
          (*(double *)(parameter1 + 0x110) < doublePointer1[1] != *(double *)(parameter1 + 0x128) < doublePointer1[1])) &&
         (*(double *)(parameter1 + 0x118) < doublePointer1[2] != *(double *)(parameter1 + 0x130) < doublePointer1[2])) {
        *(uint8_t *)((int32_t)parameter2 + integerValue3 + 0xc) = 0;
      }
      integerValue3 = integerValue3 + 1;
      integerValue2 = integerValue2 + 0x18;
    } while (integerValue3 < parameter2[1]);
  }
  return;
}
