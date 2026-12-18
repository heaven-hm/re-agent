/*
 * Project I.G.I. (2000) - decompiled function 0051ACB0
 *
 * Name      : SplinePath_UpdateRotations
 * Module    : anim
 * Signature : void SplinePath_UpdateRotations(SplinePath * splinePath)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_UpdateRotations(SplinePath * splinePath)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(splinePath));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  float floatValue4;
  uint32_t uintValue5;
  int32_t localVar_14;
  int32_t * localVar_10;
  int32_t localVar_c [3];

  localVar_14 = 0;
  if (0 < *(int32_t *)(param + 0x1f8)) {
    localVar_10 = (int32_t *)(param + 0x68);
    do {
      SplinePathNode_UpdateMatrix((SplinePathNode *)(uintptr_t)(*localVar_10));
      intValue1 = *localVar_10;
      floatValue4 = *(float *)(intValue1 + 0x58) + *(float *)(intValue1 + 0x48) + *(float *)(intValue1 + 0x38);
      if (floatValue4 <= 0.0) {
        localVar_c[0] = 1;
        localVar_c[1] = 2;
        localVar_c[2] = 0;
        uintValue5 = (uint32_t)(*(float *)(intValue1 + 0x38) < *(float *)(intValue1 + 0x48));
        if (*(float *)(uintValue5 * 0x10 + 0x38 + intValue1) < *(float *)(intValue1 + 0x58)) {
          uintValue5 = 2;
        }
        intValue2 = localVar_c[uintValue5];
        intValue3 = localVar_c[intValue2];
        floatValue4 = SQRT(((*(float *)(uintValue5 * 0x10 + 0x38 + intValue1) -
                      *(float *)(intValue2 * 0x10 + 0x38 + intValue1)) -
                     *(float *)(intValue3 * 0x10 + 0x38 + intValue1)) + 1.0);
        *(float *)(intValue1 + 0x60 + uintValue5 * 4) = floatValue4 * 0.5;
        if (floatValue4 != 0.0) {
          floatValue4 = 0.5 / floatValue4;
        }
        *(float *)(intValue1 + 0x60 + intValue2 * 4) =
             (*(float *)(intValue1 + 0x38 + (intValue2 * 3 + uintValue5) * 4) +
             *(float *)(intValue1 + 0x38 + (uintValue5 * 3 + intValue2) * 4)) * floatValue4;
        *(float *)(intValue1 + 0x60 + intValue3 * 4) =
             (*(float *)(intValue1 + 0x38 + (uintValue5 + intValue3 * 3) * 4) +
             *(float *)(intValue1 + 0x38 + (uintValue5 * 3 + intValue3) * 4)) * floatValue4;
        *(float *)(intValue1 + 0x6c) =
             -((*(float *)(intValue1 + 0x38 + (intValue2 * 3 + intValue3) * 4) -
               *(float *)(intValue1 + 0x38 + (intValue3 * 3 + intValue2) * 4)) * floatValue4);
      }
      else {
        floatValue4 = SQRT(floatValue4 + 1.0);
        *(float *)(intValue1 + 0x6c) = floatValue4 * 0.5;
        intValue1 = *localVar_10;
        floatValue4 = 0.5 / floatValue4;
        *(float *)(intValue1 + 0x60) = -((*(float *)(intValue1 + 0x4c) - *(float *)(intValue1 + 0x54)) * floatValue4);
        intValue1 = *localVar_10;
        *(float *)(intValue1 + 100) = -((*(float *)(intValue1 + 0x50) - *(float *)(intValue1 + 0x40)) * floatValue4);
        intValue1 = *localVar_10;
        *(float *)(intValue1 + 0x68) = -((*(float *)(intValue1 + 0x3c) - *(float *)(intValue1 + 0x44)) * floatValue4);
      }
      intValue1 = *localVar_10;
      localVar_10 = localVar_10 + 1;
      *(uint32_t *)(intValue1 + 0x70) = *(uint32_t *)(intValue1 + 0x5c);
      localVar_14 = localVar_14 + 1;
    } while (localVar_14 < *(int32_t *)(param + 0x1f8));
  }
  return;

}
