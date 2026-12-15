/*
 * Project I.G.I. (2000) - decompiled function 004512A0
 *
 * Name      : AITarget_Remove
 * Module    : ai
 * Signature : void AITarget_Remove(int32_t parameter1,int32_t parameter2,char parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AITarget_Remove(int32_t parameter1,int32_t parameter2,char parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;

  integerValue1 = *(int32_t *)(parameter1 + 0x128);
  if (integerValue1 == 1) {
    *(uint32_t *)(parameter1 + 0x128) = 0;
    AITarget_Free(parameter1);
    return;
  }
  integerValue2 = 0;
  if (0 < integerValue1) {
    pointerValue3 = (int32_t *)(parameter1 + 0x10);
    while (*pointerValue3 != *(int32_t *)(parameter2 + 0x14)) {
      integerValue2 = integerValue2 + 1;
      pointerValue3 = pointerValue3 + 1;
      if (integerValue1 <= integerValue2) {
        return;
      }
    }
    *(int32_t *)(parameter1 + 0x128) = integerValue1 + -1;
    *(uint32_t *)(parameter1 + 0x10 + integerValue2 * 4) = *(uint32_t *)(parameter1 + 0x10 + (integerValue1 + -1) * 4)
    ;
    *(uint32_t *)(parameter1 + 0x90 + integerValue2 * 4) =
         *(uint32_t *)(parameter1 + 0x90 + *(int32_t *)(parameter1 + 0x128) * 4);
    if (parameter3 != '\0') {
      *(int32_t *)(parameter1 + 300) = *(int32_t *)(parameter1 + 300) + 1;
    }
  }
  return;
}
