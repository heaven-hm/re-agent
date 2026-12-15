/*
 * Project I.G.I. (2000) - decompiled function 0051B0B0
 *
 * Name      : SplinePathGuide_SetStart
 * Module    : anim
 * Signature : uint32_t SplinePathGuide_SetStart(int32_t arg1)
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

uint32_t SplinePathGuide_SetStart(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  float fVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t iVal6;

  iVal4 = Task_FindById(*(uint32_t *)(arg1 + 0x20));
  if ((iVal4 != 0) && (2 < *(int32_t *)(iVal4 + 0x1f8))) {
    fVal3 = 0.0;
    iVal1 = *(int32_t *)(iVal4 + 0x1f8) + -1;
    if (0 < iVal1) {
      ptrVal5 = (int32_t *)(iVal4 + 0x68);
      iVal6 = iVal1;
      do {
        iVal2 = *ptrVal5;
        ptrVal5 = ptrVal5 + 1;
        iVal6 = iVal6 + -1;
        fVal3 = fVal3 + *(float *)(iVal2 + 0x98);
      } while (iVal6 != 0);
    }
    fVal3 = fVal3 * *(float *)(arg1 + 0x40);
    iVal6 = 0;
    if (0 < iVal1) {
      ptrVal5 = (int32_t *)(iVal4 + 0x68);
      do {
        iVal4 = *ptrVal5;
        if (fVal3 <= *(float *)(iVal4 + 0x98)) {
          *(int32_t *)(arg1 + 0x28) = iVal6;
          *(float *)(arg1 + 0x38) = fVal3 / *(float *)(iVal4 + 0x98);
          return;
        }
        fVal3 = fVal3 - *(float *)(iVal4 + 0x98);
        iVal6 = iVal6 + 1;
        ptrVal5 = ptrVal5 + 1;
      } while (iVal6 < iVal1);
    }
  }
  return;
}
