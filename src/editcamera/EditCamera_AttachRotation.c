/*
 * Project I.G.I. (2000) - decompiled function 00508620
 *
 * Name      : EditCamera_AttachRotation
 * Module    : editcamera
 * Signature : uint32_t EditCamera_AttachRotation(double *arg1, float *arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

uint32_t EditCamera_AttachRotation(double *arg1, float *arg2, uint32_t arg3)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  long double fVal5;
  long double fVal6;
  float stackF_90;
  float stackF_8c;
  float stackF_88;
  float stackF_84;
  float stackF_70;
  float stackF_6c;
  double local_58;
  double stackD_50;
  double stackD_48;
  uint32_t local_8;

  iVal4 = Task_FindById(arg3);
  if (iVal4 == 0) {
    return;
  }
  if (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c) * 4) == 0) {
    return;
  }
  local_8 = 0;
  (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c) * 4))(iVal4,&local_58);
  fVal5 = (long double)local_58 - (long double)*arg1;
  stackF_90 = (float)(stackD_50 - arg1[1]);
  stackF_8c = (float)(stackD_48 - arg1[2]);
  if (fVal5 == (long double)0.0) {
    if ((stackF_90 == 0.0) && (stackF_8c == 0.0)) {
      fVal5 = (long double)1.0;
      goto label_00508743;
    }
    if ((stackF_90 == 0.0) && (stackF_8c == 0.0)) goto label_00508743;
  }
  fVal6 = (long double)1.0 /
          SQRT((long double)stackF_8c * (long double)stackF_8c +
               (long double)stackF_90 * (long double)stackF_90 + fVal5 * fVal5);
  fVal5 = fVal5 * fVal6;
  stackF_90 = (float)((long double)stackF_90 * fVal6);
  stackF_8c = (float)((long double)stackF_8c * fVal6);
label_00508743:
  fVal2 = 0.0;
  stackF_70 = (float)((long double)stackF_90 - (long double)0.0);
  stackF_6c = (float)-(fVal5 - (long double)0.0);
  stackF_88 = stackF_6c * stackF_8c - stackF_90 * 0.0;
  stackF_84 = (float)-((long double)stackF_70 * (long double)stackF_8c - (long double)0.0 * fVal5);
  fVal1 = (float)((long double)stackF_70 * (long double)stackF_90 - (long double)stackF_6c * fVal5);
  if ((stackF_70 != 0.0) || (stackF_6c != 0.0)) {
    fVal2 = 1.0 / SQRT(stackF_70 * stackF_70 + stackF_6c * stackF_6c + 0.0);
    stackF_70 = stackF_70 * fVal2;
    stackF_6c = stackF_6c * fVal2;
    fVal2 = fVal2 * 0.0;
  }
  if (((stackF_88 != 0.0) || (stackF_84 != 0.0)) || (fVal1 != 0.0)) {
    fVal3 = 1.0 / SQRT(fVal1 * fVal1 + stackF_84 * stackF_84 + stackF_88 * stackF_88);
    stackF_88 = stackF_88 * fVal3;
    stackF_84 = stackF_84 * fVal3;
    fVal1 = fVal3 * fVal1;
  }
  arg2[5] = stackF_90;
  arg2[8] = stackF_8c;
  *arg2 = stackF_70;
  arg2[3] = stackF_6c;
  arg2[6] = fVal2;
  arg2[1] = stackF_88 * -1.0;
  arg2[4] = stackF_84 * -1.0;
  arg2[2] = (float)fVal5;
  arg2[7] = fVal1 * -1.0;
  return;
}
