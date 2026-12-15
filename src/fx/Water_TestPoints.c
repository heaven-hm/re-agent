/*
 * Project I.G.I. (2000) - decompiled function 00518E50
 *
 * Name      : Water_TestPoints
 * Module    : fx
 * Signature : uint32_t Water_TestPoints(int32_t arg1, uint32_t *arg2)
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

uint32_t Water_TestPoints(int32_t arg1, uint32_t *arg2)
{
  double * dPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;

  iVal2 = 0;
  uPtr3 = (uint32_t *)arg2[2];
  dPtr1 = (double *)*arg2;
  if (0 < (int32_t)arg2[1]) {
    do {
      if ((((*(double *)(arg1 + 0x4be8) <= *dPtr1) && (*dPtr1 <= *(double *)(arg1 + 0x4c00))
           ) && (*(double *)(arg1 + 0x4bf0) <= dPtr1[1])) &&
         ((dPtr1[1] <= *(double *)(arg1 + 0x4c08) &&
          ((float)dPtr1[2] < *(float *)(arg1 + 0x4b78) * 0.5 + *(float *)(arg1 + 0x4b8c)))))
      {
        *uPtr3 = *(uint32_t *)(globalData_00a44344 + 0xd64);
      }
      dPtr1 = dPtr1 + 3;
      uPtr3 = uPtr3 + 1;
      iVal2 = iVal2 + 1;
    } while (iVal2 < (int32_t)arg2[1]);
  }
  return;
}
