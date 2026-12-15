/*
 * Project I.G.I. (2000) - decompiled function 0051ACB0
 *
 * Name      : SplinePath_UpdateRotations
 * Module    : anim
 * Signature : void SplinePath_UpdateRotations(int32_t parameter1)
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

void SplinePath_UpdateRotations(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  int32_t localValue_14;
  int32_t *localValue_10;
  int32_t localValue_c [3];

  localValue_14 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x1f8)) {
    localValue_10 = (int32_t *)(parameter1 + 0x68);
    do {
      SplinePathNode_UpdateMatrix(*localValue_10);
      integerValue1 = *localValue_10;
      floatValue4 = *(float *)(integerValue1 + 0x58) + *(float *)(integerValue1 + 0x48) + *(float *)(integerValue1 + 0x38);
      if (floatValue4 <= 0.0) {
        localValue_c[0] = 1;
        localValue_c[1] = 2;
        localValue_c[2] = 0;
        unsignedValue5 = (uint32_t)(*(float *)(integerValue1 + 0x38) < *(float *)(integerValue1 + 0x48));
        if (*(float *)(unsignedValue5 * 0x10 + 0x38 + integerValue1) < *(float *)(integerValue1 + 0x58)) {
          unsignedValue5 = 2;
        }
        integerValue2 = localValue_c[unsignedValue5];
        integerValue3 = localValue_c[integerValue2];
        floatValue4 = SQRT(((*(float *)(unsignedValue5 * 0x10 + 0x38 + integerValue1) -
                      *(float *)(integerValue2 * 0x10 + 0x38 + integerValue1)) -
                     *(float *)(integerValue3 * 0x10 + 0x38 + integerValue1)) + 1.0);
        *(float *)(integerValue1 + 0x60 + unsignedValue5 * 4) = floatValue4 * 0.5;
        if (floatValue4 != 0.0) {
          floatValue4 = 0.5 / floatValue4;
        }
        *(float *)(integerValue1 + 0x60 + integerValue2 * 4) =
             (*(float *)(integerValue1 + 0x38 + (integerValue2 * 3 + unsignedValue5) * 4) +
             *(float *)(integerValue1 + 0x38 + (unsignedValue5 * 3 + integerValue2) * 4)) * floatValue4;
        *(float *)(integerValue1 + 0x60 + integerValue3 * 4) =
             (*(float *)(integerValue1 + 0x38 + (unsignedValue5 + integerValue3 * 3) * 4) +
             *(float *)(integerValue1 + 0x38 + (unsignedValue5 * 3 + integerValue3) * 4)) * floatValue4;
        *(float *)(integerValue1 + 0x6c) =
             -((*(float *)(integerValue1 + 0x38 + (integerValue2 * 3 + integerValue3) * 4) -
               *(float *)(integerValue1 + 0x38 + (integerValue3 * 3 + integerValue2) * 4)) * floatValue4);
      }
      else {
        floatValue4 = SQRT(floatValue4 + 1.0);
        *(float *)(integerValue1 + 0x6c) = floatValue4 * 0.5;
        integerValue1 = *localValue_10;
        floatValue4 = 0.5 / floatValue4;
        *(float *)(integerValue1 + 0x60) = -((*(float *)(integerValue1 + 0x4c) - *(float *)(integerValue1 + 0x54)) * floatValue4);
        integerValue1 = *localValue_10;
        *(float *)(integerValue1 + 100) = -((*(float *)(integerValue1 + 0x50) - *(float *)(integerValue1 + 0x40)) * floatValue4);
        integerValue1 = *localValue_10;
        *(float *)(integerValue1 + 0x68) = -((*(float *)(integerValue1 + 0x3c) - *(float *)(integerValue1 + 0x44)) * floatValue4);
      }
      integerValue1 = *localValue_10;
      localValue_10 = localValue_10 + 1;
      *(uint32_t *)(integerValue1 + 0x70) = *(uint32_t *)(integerValue1 + 0x5c);
      localValue_14 = localValue_14 + 1;
    } while (localValue_14 < *(int32_t *)(parameter1 + 0x1f8));
  }
  return;
}
