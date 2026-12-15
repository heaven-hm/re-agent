/*
 * Project I.G.I. (2000) - decompiled function 00518E50
 *
 * Name      : Water_TestPoints
 * Module    : fx
 * Signature : void Water_TestPoints(int32_t parameter1,uint32_t *parameter2)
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

void Water_TestPoints(int32_t parameter1,uint32_t *parameter2)
{
  double *doublePointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  integerValue2 = 0;
  unsignedPointer3 = (uint32_t *)parameter2[2];
  doublePointer1 = (double *)*parameter2;
  if (0 < (int32_t)parameter2[1]) {
    do {
      if ((((*(double *)(parameter1 + 0x4be8) <= *doublePointer1) && (*doublePointer1 <= *(double *)(parameter1 + 0x4c00))
           ) && (*(double *)(parameter1 + 0x4bf0) <= doublePointer1[1])) &&
         ((doublePointer1[1] <= *(double *)(parameter1 + 0x4c08) &&
          ((float)doublePointer1[2] < *(float *)(parameter1 + 0x4b78) * 0.5 + *(float *)(parameter1 + 0x4b8c)))))
      {
        *unsignedPointer3 = *(uint32_t *)(globalData_00a44344 + 0xd64);
      }
      doublePointer1 = doublePointer1 + 3;
      unsignedPointer3 = unsignedPointer3 + 1;
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < (int32_t)parameter2[1]);
  }
  return;
}
