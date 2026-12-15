/*
 * Project I.G.I. (2000) - decompiled function 00460CF0
 *
 * Name      : Human_UpdatePlatformMove
 * Module    : human
 * Signature : uint32_t Human_UpdatePlatformMove(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_UpdatePlatformMove(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  float * fPtr3;
  float * fPtr4;
  long double fVal5;
  double * local_54;
  float * stackFPtr_50;
  double * stackDPtr_4c;
  double stackD_40;
  double stackD_38;
  double stackD_28;
  double stackD_20;
  double stackD_10;
  double stackD_8;

  iVal1 = *(int32_t *)(arg1 + 0x76c);
  *(uint32_t *)(arg1 + 0x760) = 0;
  *(uint32_t *)(arg1 + 0x75c) = 0;
  *(uint32_t *)(arg1 + 0x728) = 0;
  *(uint32_t *)(arg1 + 0x72c) = 0;
  *(uint32_t *)(arg1 + 0x730) = 0;
  *(float *)(arg1 + 0x734) = 0.0;
  *(uint32_t *)(arg1 + 0x738) = 0;
  *(uint32_t *)(arg1 + 0x73c) = 0;
  *(uint32_t *)(arg1 + 0x740) = 0;
  *(uint32_t *)(arg1 + 0x744) = 0;
  *(uint32_t *)(arg1 + 0x748) = 0;
  *(uint32_t *)(arg1 + 0x74c) = 0;
  *(uint32_t *)(arg1 + 0x750) = 0;
  *(uint32_t *)(arg1 + 0x754) = 0;
  *(uint32_t *)(arg1 + 0x758) = 0;
  *(uint32_t *)(arg1 + 0x764) = 0;
  if ((iVal1 == 0) && (iVal1 = Human_GetGround(arg1), iVal1 == 0)) {
    return;
  }
  uVal2 = Game_GetEvent14();
  if ((&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)] != 0) {
    uVal2 = Game_GetEvent14();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
              (iVal1,&local_54);
    if (local_54 != (double *)0x0) {
      fVal5 = (long double)*local_54 - (long double)*(double *)(arg1 + 0x20);
      stackD_40 = local_54[1] - *(double *)(arg1 + 0x28);
      stackD_38 = local_54[2] - *(double *)(arg1 + 0x30);
      stackD_10 = (double)((long double)stackFPtr_50[3] * fVal5 +
                          (long double)stackFPtr_50[4] * (long double)stackD_40 +
                          (long double)stackFPtr_50[5] * (long double)stackD_38);
      stackD_8 = (double)((long double)stackFPtr_50[6] * fVal5 +
                         (long double)stackFPtr_50[7] * (long double)stackD_40 +
                         (long double)stackFPtr_50[8] * (long double)stackD_38);
      stackD_28 = (stackD_40 - stackD_10) + stackDPtr_4c[1];
      stackD_20 = (stackD_38 - stackD_8) + stackDPtr_4c[2];
      *(float *)(arg1 + 0x728) =
           (float)((fVal5 - ((long double)*stackFPtr_50 * fVal5 +
                            (long double)stackFPtr_50[1] * (long double)stackD_40 +
                            (long double)stackFPtr_50[2] * (long double)stackD_38)) + (long double)*stackDPtr_4c);
      *(float *)(arg1 + 0x72c) = (float)stackD_28;
      *(float *)(arg1 + 0x730) = (float)stackD_20;
      fPtr3 = stackFPtr_50;
      fPtr4 = (float *)(arg1 + 0x734);
      for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
        *fPtr4 = *fPtr3;
        fPtr3 = fPtr3 + 1;
        fPtr4 = fPtr4 + 1;
      }
      Mat33_ToEulerAngles(stackFPtr_50,(uint32_t *)(arg1 + 0x75c),arg1 + 0x760,
                          (uint32_t *)(arg1 + 0x764));
    }
  }
  return;
}
