/*
 * Project I.G.I. (2000) - decompiled function 004E3F80
 *
 * Name      : SplineObjSegment_Delete
 * Module    : anim
 * Signature : void SplineObjSegment_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjSegment_Delete(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  DynCube_Remove(*(uint32_t *)(parameter1 + 0xf0),parameter1);
  pointerValue1 = (int32_t *)(parameter1 + 0x5a0);
  integerValue2 = 2;
  do {
    if (*pointerValue1 != 0) {
      Mem_Free(*pointerValue1);
      *pointerValue1 = 0;
    }
    pointerValue1 = pointerValue1 + 2;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  return;
}
