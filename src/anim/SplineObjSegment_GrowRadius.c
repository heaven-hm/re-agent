/*
 * Project I.G.I. (2000) - decompiled function 004E51C0
 *
 * Name      : SplineObjSegment_GrowRadius
 * Module    : anim
 * Signature : uint32_t SplineObjSegment_GrowRadius(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObjSegment_GrowRadius(void)
{
  int32_t iVal1;
  float fVal2;
  uint16_t uVal3;
  int32_t iVal4;
  float * fPtr5;
  float * fPtr6;
  int32_t * ptrVal7;
  int32_t iVal8;
  uint32_t * uPtr9;
  uint32_t uVal10;
  int32_t iVal11;
  int32_t iVal12;
  int32_t local_c [3];

  iVal4 = (&globalData_00a5e374)[globalData_00a5e400];
  *(uint32_t *)(iVal4 + 0xc) = 0;
  globalData_00a5e400 = globalData_00a5e400 + 1;
  if (*(uint16_t *)(iVal4 + 0x14) != 0) {
    iVal11 = *globalData_00a5e3f0 + (uint32_t)*(uint16_t *)(iVal4 + 0x14) * 0x18;
    (&globalData_00a5e374)[globalData_00a5e400] = iVal11;
    ((uint32_t (*)())SplineObjSegment_GrowRadius)();
    uVal3 = *(uint16_t *)(iVal11 + 0x16);
    while (uVal3 != 0) {
      iVal11 = *globalData_00a5e3f0 + (uint32_t)uVal3 * 0x18;
      (&globalData_00a5e374)[globalData_00a5e400] = iVal11;
      ((uint32_t (*)())SplineObjSegment_GrowRadius)();
      uVal3 = *(uint16_t *)(iVal11 + 0x16);
    }
  }
  iVal11 = globalData_00a5e400;
  if ((*(uint16_t *)(iVal4 + 0x12) != 0) &&
     (uVal10 = (uint32_t)*(uint16_t *)(iVal4 + 0x10), uVal10 < *(uint16_t *)(iVal4 + 0x12) + uVal10)) {
    iVal8 = globalData_00a5e3ec;
    do {
      iVal12 = 0;
      iVal1 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e3f8 + 0x10)) + uVal10 * 8;
      local_c[0] = iVal8 + (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00a5e3f8 + 0x10) + uVal10 * 8)) * 0xc;
      local_c[1] = iVal8 + (uint32_t)*(uint16_t *)(iVal1 + 2) * 0xc;
      local_c[2] = iVal8 + (uint32_t)*(uint16_t *)(iVal1 + 4) * 0xc;
      if (0 < iVal11) {
        uPtr9 = &globalData_00a5e374;
        do {
          fPtr5 = (float *)*uPtr9;
          ptrVal7 = local_c;
          iVal11 = 3;
          do {
            fPtr6 = (float *)*ptrVal7;
            fVal2 = SQRT((fPtr6[2] - fPtr5[2]) * (fPtr6[2] - fPtr5[2]) +
                         (fPtr6[1] - fPtr5[1]) * (fPtr6[1] - fPtr5[1]) +
                         (*fPtr6 - *fPtr5) * (*fPtr6 - *fPtr5));
            if (fVal2 < fPtr5[3]) {
              fVal2 = fPtr5[3];
            }
            fPtr5[3] = fVal2;
            ptrVal7 = ptrVal7 + 1;
            iVal11 = iVal11 + -1;
          } while (iVal11 != 0);
          iVal12 = iVal12 + 1;
          uPtr9 = uPtr9 + 1;
        } while (iVal12 < globalData_00a5e400);
        iVal8 = globalData_00a5e3ec;
        iVal11 = globalData_00a5e400;
      }
      uVal10 = uVal10 + 1;
    } while ((int32_t)uVal10 < (int32_t)((uint32_t)*(uint16_t *)(iVal4 + 0x12) + (uint32_t)*(uint16_t *)(iVal4 + 0x10)))
    ;
  }
  globalData_00a5e400 = iVal11 + -1;
  return;
}
