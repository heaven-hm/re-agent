/*
 * Project I.G.I. (2000) - decompiled function 004F7C20
 *
 * Name      : RainObj_IsCameraCellVisible
 * Module    : fx
 * Signature : uint32_t RainObj_IsCameraCellVisible(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_IsCameraCellVisible(int32_t arg1)
{
  double dVal1;
  double * dPtr2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;

  uVal6 = 0;
  dVal1 = (double)*(float *)(arg1 + 0x2c7c) * 0.5;
  dPtr2 = (double *)(arg1 + 0x78);
  iVal5 = 7;
  do {
    iVal4 = 7;
    do {
      iVal3 = 7;
      do {
        if (((ABS(dPtr2[-2] - *(double *)(arg1 + 0x2c08)) <= dVal1) &&
            (ABS((double)(float)((long double)dPtr2[-1] - (long double)*(double *)(arg1 + 0x2c10))) <=
             dVal1)) &&
           (ABS((double)(float)((long double)*dPtr2 - (long double)*(double *)(arg1 + 0x2c18))) <= dVal1
           )) {
          uVal6 = uVal6 | *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr2 + 0xc));
        }
        dPtr2 = dPtr2 + 4;
        iVal3 = iVal3 + -1;
      } while (iVal3 != 0);
      iVal4 = iVal4 + -1;
    } while (iVal4 != 0);
    iVal5 = iVal5 + -1;
  } while (iVal5 != 0);
  return uVal6;
}
