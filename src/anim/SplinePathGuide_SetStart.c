/*
 * Project I.G.I. (2000) - decompiled function 0051B0B0
 *
 * Name      : SplinePathGuide_SetStart
 * Module    : anim
 * Signature : void SplinePathGuide_SetStart(int32_t parameter1)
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

void SplinePathGuide_SetStart(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;

  integerValue4 = Task_FindById(*(uint32_t *)(parameter1 + 0x20));
  if ((integerValue4 != 0) && (2 < *(int32_t *)(integerValue4 + 0x1f8))) {
    floatValue3 = 0.0;
    integerValue1 = *(int32_t *)(integerValue4 + 0x1f8) + -1;
    if (0 < integerValue1) {
      pointerValue5 = (int32_t *)(integerValue4 + 0x68);
      integerValue6 = integerValue1;
      do {
        integerValue2 = *pointerValue5;
        pointerValue5 = pointerValue5 + 1;
        integerValue6 = integerValue6 + -1;
        floatValue3 = floatValue3 + *(float *)(integerValue2 + 0x98);
      } while (integerValue6 != 0);
    }
    floatValue3 = floatValue3 * *(float *)(parameter1 + 0x40);
    integerValue6 = 0;
    if (0 < integerValue1) {
      pointerValue5 = (int32_t *)(integerValue4 + 0x68);
      do {
        integerValue4 = *pointerValue5;
        if (floatValue3 <= *(float *)(integerValue4 + 0x98)) {
          *(int32_t *)(parameter1 + 0x28) = integerValue6;
          *(float *)(parameter1 + 0x38) = floatValue3 / *(float *)(integerValue4 + 0x98);
          return;
        }
        floatValue3 = floatValue3 - *(float *)(integerValue4 + 0x98);
        integerValue6 = integerValue6 + 1;
        pointerValue5 = pointerValue5 + 1;
      } while (integerValue6 < integerValue1);
    }
  }
  return;
}
