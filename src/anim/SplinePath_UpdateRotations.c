/*
 * Project I.G.I. (2000) - decompiled function 0051ACB0
 *
 * Name      : SplinePath_UpdateRotations
 * Module    : anim
 * Signature : uint32_t SplinePath_UpdateRotations(int32_t arg1)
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

uint32_t SplinePath_UpdateRotations(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  float fVal4;
  uint32_t uVal5;
  int32_t local_14;
  int32_t * local_10;
  int32_t local_c [3];

  local_14 = 0;
  if (0 < *(int32_t *)(arg1 + 0x1f8)) {
    local_10 = (int32_t *)(arg1 + 0x68);
    do {
      SplinePathNode_UpdateMatrix(*local_10);
      iVal1 = *local_10;
      fVal4 = *(float *)(iVal1 + 0x58) + *(float *)(iVal1 + 0x48) + *(float *)(iVal1 + 0x38);
      if (fVal4 <= 0.0) {
        local_c[0] = 1;
        local_c[1] = 2;
        local_c[2] = 0;
        uVal5 = (uint32_t)(*(float *)(iVal1 + 0x38) < *(float *)(iVal1 + 0x48));
        if (*(float *)(uVal5 * 0x10 + 0x38 + iVal1) < *(float *)(iVal1 + 0x58)) {
          uVal5 = 2;
        }
        iVal2 = local_c[uVal5];
        iVal3 = local_c[iVal2];
        fVal4 = SQRT(((*(float *)(uVal5 * 0x10 + 0x38 + iVal1) -
                      *(float *)(iVal2 * 0x10 + 0x38 + iVal1)) -
                     *(float *)(iVal3 * 0x10 + 0x38 + iVal1)) + 1.0);
        *(float *)(iVal1 + 0x60 + uVal5 * 4) = fVal4 * 0.5;
        if (fVal4 != 0.0) {
          fVal4 = 0.5 / fVal4;
        }
        *(float *)(iVal1 + 0x60 + iVal2 * 4) =
             (*(float *)(iVal1 + 0x38 + (iVal2 * 3 + uVal5) * 4) +
             *(float *)(iVal1 + 0x38 + (uVal5 * 3 + iVal2) * 4)) * fVal4;
        *(float *)(iVal1 + 0x60 + iVal3 * 4) =
             (*(float *)(iVal1 + 0x38 + (uVal5 + iVal3 * 3) * 4) +
             *(float *)(iVal1 + 0x38 + (uVal5 * 3 + iVal3) * 4)) * fVal4;
        *(float *)(iVal1 + 0x6c) =
             -((*(float *)(iVal1 + 0x38 + (iVal2 * 3 + iVal3) * 4) -
               *(float *)(iVal1 + 0x38 + (iVal3 * 3 + iVal2) * 4)) * fVal4);
      }
      else {
        fVal4 = SQRT(fVal4 + 1.0);
        *(float *)(iVal1 + 0x6c) = fVal4 * 0.5;
        iVal1 = *local_10;
        fVal4 = 0.5 / fVal4;
        *(float *)(iVal1 + 0x60) = -((*(float *)(iVal1 + 0x4c) - *(float *)(iVal1 + 0x54)) * fVal4);
        iVal1 = *local_10;
        *(float *)(iVal1 + 100) = -((*(float *)(iVal1 + 0x50) - *(float *)(iVal1 + 0x40)) * fVal4);
        iVal1 = *local_10;
        *(float *)(iVal1 + 0x68) = -((*(float *)(iVal1 + 0x3c) - *(float *)(iVal1 + 0x44)) * fVal4);
      }
      iVal1 = *local_10;
      local_10 = local_10 + 1;
      *(uint32_t *)(iVal1 + 0x70) = *(uint32_t *)(iVal1 + 0x5c);
      local_14 = local_14 + 1;
    } while (local_14 < *(int32_t *)(arg1 + 0x1f8));
  }
  return;
}
