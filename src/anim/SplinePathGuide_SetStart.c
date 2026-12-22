/*
 * Project I.G.I. (2000) - decompiled function 0051B0B0
 *
 * Name      : SplinePathGuide_SetStart
 * Module    : anim
 * Signature : void SplinePathGuide_SetStart(SplinePathGuide * splinePathGuide)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathGuide_SetStart(SplinePathGuide * splinePathGuide)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(splinePathGuide));
  int32_t intValue1;
  int32_t intValue2;
  float floatValue3;
  int32_t byId;
  int32_t * ptrVal5;
  int32_t intValue6;

  byId = Task_FindById((int)(*(uint32_t *)(group + 0x20)));
  if ((byId != 0) && (2 < *(int32_t *)(byId + 0x1f8))) {
    floatValue3 = 0.0;
    intValue1 = *(int32_t *)(byId + 0x1f8) + -1;
    if (0 < intValue1) {
      ptrVal5 = (int32_t *)(byId + 0x68);
      intValue6 = intValue1;
      do {
        intValue2 = *ptrVal5;
        ptrVal5 = ptrVal5 + 1;
        intValue6 = intValue6 + -1;
        floatValue3 = floatValue3 + *(float *)(intValue2 + 0x98);
      } while (intValue6 != 0);
    }
    floatValue3 = floatValue3 * *(float *)(group + 0x40);
    intValue6 = 0;
    if (0 < intValue1) {
      ptrVal5 = (int32_t *)(byId + 0x68);
      do {
        byId = *ptrVal5;
        if (floatValue3 <= *(float *)(byId + 0x98)) {
          *(int32_t *)(group + 0x28) = intValue6;
          *(float *)(group + 0x38) = floatValue3 / *(float *)(byId + 0x98);
          return;
        }
        floatValue3 = floatValue3 - *(float *)(byId + 0x98);
        intValue6 = intValue6 + 1;
        ptrVal5 = ptrVal5 + 1;
      } while (intValue6 < intValue1);
    }
  }
  return;

}
