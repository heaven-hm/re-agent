/*
 * Project I.G.I. (2000) - decompiled function 004D5180
 *
 * Name      : BoneObj_AnimOrientationCB
 * Module    : anim
 * Signature : uint32_t BoneObj_AnimOrientationCB(float *arg1, int32_t *arg2, int32_t *arg3)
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

uint32_t BoneObj_AnimOrientationCB(float *arg1, int32_t *arg2, int32_t *arg3)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  float * fPtr5;
  int32_t iVal6;
  float * fPtr7;
  int32_t * ptrVal8;
  float * fPtr9;
  float * fPtr10;
  long double fVal11;
  long double fVal12;
  float stackF_50;
  float afStack_3c [4];
  int32_t stackI_2c;
  float afStack_28 [4];
  int32_t stackI_18;
  float afStack_14 [4];
  int32_t stackI_4;

  iVal6 = *arg2;
  if (*arg3 == iVal6) {
    arg2[1] = arg2[1] | 0x20000;
  }
  ptrVal8 = (int32_t *)(iVal6 * 0x10 + *(int32_t *)(arg3[3] + 0xc));
  iVal4 = *ptrVal8;
  fPtr9 = (float *)ptrVal8[1];
  if (iVal4 == 1) {
    *arg1 = *fPtr9;
    arg1[1] = fPtr9[1];
    arg1[2] = fPtr9[2];
    arg1[3] = fPtr9[3];
    arg1[4] = 0.0;
    return 0;
  }
  fVal1 = (float)arg3[0xb];
  iVal2 = arg3[0xc];
  iVal3 = 0;
  if ((iVal2 != 0) && (0.0 <= fVal1 - *(float *)(iVal2 + 4))) {
    iVal3 = *(int32_t *)(*(int32_t *)(iVal2 + 0xc) + iVal6 * 4);
  }
  if (iVal3 < iVal4) {
    fPtr7 = fPtr9 + iVal3 * 0xd + 4;
    do {
      stackF_50 = *fPtr7;
      if (fVal1 <= stackF_50) break;
      iVal3 = iVal3 + 1;
      fPtr7 = fPtr7 + 0xd;
    } while (iVal3 < iVal4);
  }
  if (fVal1 == stackF_50) {
    *arg1 = fPtr9[iVal3 * 0xd];
    arg1[1] = fPtr9[iVal3 * 0xd + 1];
    arg1[2] = fPtr9[iVal3 * 0xd + 2];
    arg1[3] = fPtr9[iVal3 * 0xd + 3];
    arg1[4] = 0.0;
    iVal6 = iVal3;
    goto label_004d56cd;
  }
  iVal6 = iVal3 + -1;
  if (iVal3 == iVal4) {
    if (((uint32_t)((float *)arg3[3])[1] & 0x80000000) != 0) {
      iVal3 = 0;
      stackF_50 = (fVal1 - stackF_50) / (*(float *)arg3[3] - stackF_50);
      goto label_004d533c;
    }
    *arg1 = fPtr9[iVal3 * 0xd + -0xd];
    arg1[1] = fPtr9[iVal3 * 0xd + -0xc];
    arg1[2] = fPtr9[iVal3 * 0xd + -0xb];
    arg1[3] = fPtr9[iVal3 * 0xd + -10];
  }
  else {
    if (iVal6 < 0) {
      *arg1 = *fPtr9;
      arg1[1] = fPtr9[1];
      arg1[2] = fPtr9[2];
      arg1[3] = fPtr9[3];
      arg1[4] = 0.0;
      goto label_004d56cd;
    }
    stackF_50 = 1.0 - (stackF_50 - fVal1) / (stackF_50 - fPtr9[iVal3 * 0xd + -9]);
label_004d533c:
    iVal4 = ptrVal8[2];
    if (iVal4 != 0) {
      fPtr7 = fPtr9 + iVal3 * 0xd;
      if (globalData_00a54678 == 0) {
        fVal1 = *(float *)(iVal4 + iVal6 * 8);
        fVal11 = (long double)*(float *)(iVal4 + iVal6 * 8);
        fPtr5 = afStack_3c;
        for (iVal3 = 5; iVal3 != 0; iVal3 = iVal3 + -1) {
          *fPtr5 = *fPtr7;
          fPtr7 = fPtr7 + 1;
          fPtr5 = fPtr5 + 1;
        }
        if (6.2831855 <= fVal1) {
          fVal11 = fVal11 - (long double)6.2831855;
          afStack_3c[0] = -afStack_3c[0];
          afStack_3c[1] = -afStack_3c[1];
          afStack_3c[2] = -afStack_3c[2];
          afStack_3c[3] = -afStack_3c[3];
        }
        if (fVal11 == (long double)0.0) {
          fPtr9 = fPtr9 + iVal6 * 0xd;
          fPtr7 = arg1;
          for (iVal4 = 5; iVal4 != 0; iVal4 = iVal4 + -1) {
            *fPtr7 = *fPtr9;
            fPtr9 = fPtr9 + 1;
            fPtr7 = fPtr7 + 1;
          }
        }
        else {
          if ((long double)0.01 <= fVal11) {
            fPtr7 = (float *)(iVal4 + 4 + iVal6 * 8);
            fVal12 = (long double)fsin(fVal11 - (long double)(float)(fVal11 * (long double)stackF_50));
            fVal12 = fVal12 * (long double)*fPtr7;
            fVal11 = (long double)fsin((long double)(float)(fVal11 * (long double)stackF_50));
            fVal11 = fVal11 * (long double)*fPtr7;
          }
          else {
            fVal12 = (long double)1.0 - (long double)stackF_50;
            fVal11 = (long double)stackF_50;
          }
          *arg1 = (float)(fVal12 * (long double)fPtr9[iVal6 * 0xd] + fVal11 * (long double)afStack_3c[0]
                            );
          arg1[1] = (float)(fVal11 * (long double)afStack_3c[1] +
                              fVal12 * (long double)fPtr9[iVal6 * 0xd + 1]);
          arg1[2] = (float)(fVal11 * (long double)afStack_3c[2] +
                              fVal12 * (long double)fPtr9[iVal6 * 0xd + 2]);
          arg1[3] = (float)(fVal11 * (long double)afStack_3c[3] +
                              fVal12 * (long double)fPtr9[iVal6 * 0xd + 3]);
          arg1[4] = (float)((int32_t)fPtr9[iVal6 * 0xd + 4] + 1 + stackI_2c);
        }
      }
      else {
        fVal1 = *(float *)(iVal4 + iVal6 * 8);
        fVal11 = (long double)*(float *)(iVal4 + iVal6 * 8);
        fPtr5 = fPtr7;
        fPtr10 = afStack_3c;
        for (iVal3 = 5; iVal3 != 0; iVal3 = iVal3 + -1) {
          *fPtr10 = *fPtr5;
          fPtr5 = fPtr5 + 1;
          fPtr10 = fPtr10 + 1;
        }
        if (6.2831855 <= fVal1) {
          fVal11 = fVal11 - (long double)6.2831855;
          afStack_3c[0] = -afStack_3c[0];
          afStack_3c[1] = -afStack_3c[1];
          afStack_3c[2] = -afStack_3c[2];
          afStack_3c[3] = -afStack_3c[3];
        }
        if (fVal11 == (long double)0.0) {
          fPtr5 = fPtr9 + iVal6 * 0xd;
          fPtr9 = fPtr5;
          fPtr10 = afStack_14;
          for (iVal4 = 5; iVal4 != 0; iVal4 = iVal4 + -1) {
            *fPtr10 = *fPtr9;
            fPtr9 = fPtr9 + 1;
            fPtr10 = fPtr10 + 1;
          }
        }
        else {
          if ((long double)0.01 <= fVal11) {
            fPtr5 = (float *)(iVal4 + 4 + iVal6 * 8);
            fVal12 = (long double)fsin(fVal11 - (long double)(float)(fVal11 * (long double)stackF_50));
            fVal12 = fVal12 * (long double)*fPtr5;
            fVal11 = (long double)fsin((long double)(float)(fVal11 * (long double)stackF_50));
            fVal11 = fVal11 * (long double)*fPtr5;
          }
          else {
            fVal12 = (long double)1.0 - (long double)stackF_50;
            fVal11 = (long double)stackF_50;
          }
          fPtr5 = fPtr9 + iVal6 * 0xd;
          stackI_4 = (int32_t)fPtr9[iVal6 * 0xd + 4] + 1 + stackI_2c;
          afStack_14[0] =
               (float)(fVal12 * (long double)fPtr9[iVal6 * 0xd] + fVal11 * (long double)afStack_3c[0]);
          afStack_14[1] = (float)(fVal11 * (long double)afStack_3c[1] + fVal12 * (long double)fPtr5[1]);
          afStack_14[2] = (float)(fVal11 * (long double)afStack_3c[2] + fVal12 * (long double)fPtr5[2]);
          afStack_14[3] = (float)(fVal11 * (long double)afStack_3c[3] + fVal12 * (long double)fPtr5[3]);
        }
        fPtr9 = fPtr7 + 9;
        fPtr7 = afStack_3c;
        for (iVal4 = 5; iVal4 != 0; iVal4 = iVal4 + -1) {
          *fPtr7 = *fPtr9;
          fPtr9 = fPtr9 + 1;
          fPtr7 = fPtr7 + 1;
        }
        fPtr9 = (float *)(ptrVal8[3] + iVal6 * 8);
        fVal11 = (long double)*fPtr9;
        if (6.2831855 <= *(float *)(ptrVal8[3] + iVal6 * 8)) {
          fVal11 = fVal11 - (long double)6.2831855;
          afStack_3c[0] = -afStack_3c[0];
          afStack_3c[1] = -afStack_3c[1];
          afStack_3c[2] = -afStack_3c[2];
          afStack_3c[3] = -afStack_3c[3];
        }
        if (fVal11 == (long double)0.0) {
          fPtr9 = fPtr5 + 5;
          fPtr7 = afStack_28;
          for (iVal4 = 5; iVal4 != 0; iVal4 = iVal4 + -1) {
            *fPtr7 = *fPtr9;
            fPtr9 = fPtr9 + 1;
            fPtr7 = fPtr7 + 1;
          }
        }
        else {
          if ((long double)0.01 <= fVal11) {
            fVal12 = (long double)fsin(fVal11 - (long double)(float)(fVal11 * (long double)stackF_50));
            fVal12 = fVal12 * (long double)fPtr9[1];
            fVal11 = (long double)fsin((long double)(float)(fVal11 * (long double)stackF_50));
            fVal11 = fVal11 * (long double)fPtr9[1];
          }
          else {
            fVal12 = (long double)1.0 - (long double)stackF_50;
            fVal11 = (long double)stackF_50;
          }
          afStack_28[0] = (float)(fVal11 * (long double)afStack_3c[0] + fVal12 * (long double)fPtr5[5]);
          afStack_28[1] = (float)(fVal11 * (long double)afStack_3c[1] + fVal12 * (long double)fPtr5[6]);
          afStack_28[2] = (float)(fVal11 * (long double)afStack_3c[2] + fVal12 * (long double)fPtr5[7]);
          stackI_18 = (int32_t)fPtr5[9] + 1 + stackI_2c;
          afStack_28[3] = (float)(fVal11 * (long double)afStack_3c[3] + fVal12 * (long double)fPtr5[8]);
        }
        fVal1 = (1.0 - stackF_50) * stackF_50;
        BoneObj_Slerp(arg1,afStack_14,afStack_28,1.0 - (fVal1 + fVal1));
      }
    }
  }
  arg1[4] = 0.0;
label_004d56cd:
  if (iVal2 != 0) {
    *(int32_t *)(*(int32_t *)(arg3[0xc] + 0xc) + *arg2 * 4) = iVal6;
  }
  return 0;
}
