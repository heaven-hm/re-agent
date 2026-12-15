/*
 * Project I.G.I. (2000) - decompiled function 0044A1D0
 *
 * Name      : GlassShatter_Spawn
 * Module    : glassshatter
 * Signature : uint32_t GlassShatter_Spawn(int32_t *arg1, float *arg2, double *arg3, float *arg4, int32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

uint32_t GlassShatter_Spawn(int32_t *arg1, float *arg2, double *arg3, float *arg4, int32_t arg5)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  int32_t * ptrVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  uint32_t uVal11;
  int32_t iVal12;
  int32_t iVal13;
  float * fPtr14;
  double * dPtr15;
  float * fPtr16;
  uint32_t * uPtr17;
  float * fPtr18;
  long double fVal19;
  long double fVal20;

  iVal13 = *(int32_t *)(*(int32_t *)(*arg1 + 0xc) + 0xc);
  uVal11 = Level_GetDynamic(globalData_0057c240,0);
  iVal12 = Task_New(uVal11);
  globalData_0057c244 = 0;
  ptrVal7 = *(int32_t **)(iVal13 + 0x2c);
  if (*ptrVal7 != 0) {
    fPtr14 = (float *)(iVal12 + 0x6c);
    *fPtr14 = *arg2;
    *(float *)(iVal12 + 0x70) = arg2[1];
    *(float *)(iVal12 + 0x74) = arg2[2];
    fVal8 = 10.0 / SQRT(*(float *)(iVal12 + 0x74) * *(float *)(iVal12 + 0x74) +
                        *(float *)(iVal12 + 0x70) * *(float *)(iVal12 + 0x70) + *fPtr14 * *fPtr14)
    ;
    fVal9 = *fPtr14 * fVal8;
    *fPtr14 = fVal9;
    fVal10 = *(float *)(iVal12 + 0x70) * fVal8;
    *(float *)(iVal12 + 0x70) = fVal10;
    fVal8 = fVal8 * *(float *)(iVal12 + 0x74);
    *(float *)(iVal12 + 0x74) = fVal8;
    fVal1 = arg4[7];
    fVal2 = arg4[4];
    fVal3 = arg4[1];
    fVal4 = arg4[2];
    fVal5 = arg4[8];
    fVal6 = arg4[5];
    *fPtr14 = fVal9 * *arg4 + fVal10 * arg4[3] + fVal8 * arg4[6];
    *(float *)(iVal12 + 0x70) = fVal9 * fVal3 + fVal10 * fVal2 + fVal8 * fVal1;
    *(float *)(iVal12 + 0x74) = fVal10 * fVal6 + fVal8 * fVal5 + fVal9 * fVal4;
    dPtr15 = arg3;
    uPtr17 = (uint32_t *)(iVal12 + 0x78);
    for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
      *uPtr17 = *(uint32_t *)dPtr15;
      dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
      uPtr17 = uPtr17 + 1;
    }
    fPtr14 = arg4;
    fPtr16 = (float *)(iVal12 + 0x90);
    for (iVal13 = 10; iVal13 != 0; iVal13 = iVal13 + -1) {
      *fPtr16 = *fPtr14;
      fPtr14 = fPtr14 + 1;
      fPtr16 = fPtr16 + 1;
    }
    *(int32_t **)(iVal12 + 0x68) = arg1;
    *(uint32_t *)(iVal12 + 0xbc) = 0x1e;
    _globalData_0057c270 = (float)((long double)*(double *)(arg5 + 8) - (long double)*arg3);
    _globalData_0057c274 = (float)((long double)*(double *)(arg5 + 0x10) - (long double)arg3[1]);
    fVal19 = (long double)*(double *)(arg5 + 0x18) - (long double)arg3[2];
    _globalData_0057c278 = (float)fVal19;
    fVal1 = _globalData_0057c278 * arg4[7];
    fVal2 = _globalData_0057c270 * arg4[1];
    _globalData_0057c278 =
         _globalData_0057c274 * arg4[5] + _globalData_0057c278 * arg4[8] + _globalData_0057c270 * arg4[2];
    _globalData_0057c250 = (float)((long double)*(double *)(arg5 + 8) - (long double)*arg3);
    _globalData_0057c254 = (float)((long double)*(double *)(arg5 + 0x10) - (long double)arg3[1]);
    fVal20 = (long double)*(double *)(arg5 + 0x18) - (long double)arg3[2];
    _globalData_0057c258 = (float)fVal20;
    fVal3 = _globalData_0057c258 * arg4[7];
    fVal4 = _globalData_0057c250 * arg4[1];
    _globalData_0057c258 =
         _globalData_0057c254 * arg4[5] + _globalData_0057c258 * arg4[8] + _globalData_0057c250 * arg4[2];
    _globalData_0057c260 =
         *arg4 * *(float *)(arg5 + 0x38) +
         *(float *)(arg5 + 0x3c) * arg4[3] + *(float *)(arg5 + 0x40) * arg4[6];
    _globalData_0057c264 =
         *(float *)(arg5 + 0x38) * arg4[1] +
         *(float *)(arg5 + 0x3c) * arg4[4] + *(float *)(arg5 + 0x40) * arg4[7];
    globalData_0057c27c = iVal12 + 0xc0;
    _globalData_0057c268 =
         *(float *)(arg5 + 0x3c) * arg4[5] +
         *(float *)(arg5 + 0x40) * arg4[8] + arg4[2] * *(float *)(arg5 + 0x38);
    _globalData_0057c23c = 0x41200000;
    globalData_0057c228 = string_333_333_333_0053c8e0;
    globalData_0057c26c = iVal12 + 0x177c0;
    _globalData_0057c250 =
         (float)((long double)_globalData_0057c250 * (long double)*arg4 +
                (long double)_globalData_0057c254 * (long double)arg4[3] + fVal20 * (long double)arg4[6]);
    _globalData_0057c254 = fVal4 + _globalData_0057c254 * arg4[4] + fVal3;
    globalData_0057c25c = iVal12;
    _globalData_0057c270 =
         (float)((long double)_globalData_0057c270 * (long double)*arg4 +
                (long double)_globalData_0057c274 * (long double)arg4[3] + fVal19 * (long double)arg4[6]);
    _globalData_0057c274 = fVal2 + _globalData_0057c274 * arg4[4] + fVal1;
    *(uint32_t *)(iVal12 + 0xb8) = 0;
    arg1 = (int32_t *)0x0;
    if (0 < *ptrVal7) {
      do {
        iVal13 = ptrVal7[4] + (int32_t)arg1 * 8;
        fPtr14 = (float *)((uint32_t)*(uint16_t *)(ptrVal7[4] + (int32_t)arg1 * 8) * 0x10 + ptrVal7[5]);
        fPtr16 = (float *)((uint32_t)*(uint16_t *)(iVal13 + 2) * 0x10 + ptrVal7[5]);
        fPtr18 = (float *)((uint32_t)*(uint16_t *)(iVal13 + 4) * 0x10 + ptrVal7[5]);
        if (-((fPtr16[2] - fPtr14[2]) * (*fPtr18 - *fPtr14) -
             (*fPtr16 - *fPtr14) * (fPtr18[2] - fPtr14[2])) * arg2[1] +
            ((fPtr16[1] - fPtr14[1]) * (*fPtr18 - *fPtr14) -
            (*fPtr16 - *fPtr14) * (fPtr18[1] - fPtr14[1])) * arg2[2] +
            ((fPtr16[2] - fPtr14[2]) * (fPtr18[1] - fPtr14[1]) -
            (fPtr16[1] - fPtr14[1]) * (fPtr18[2] - fPtr14[2])) * *arg2 < 0.0) {
          GlassShatter_AddTri(fPtr14,fPtr16,fPtr18);
        }
        arg1 = (int32_t *)((int32_t)arg1 + 1);
      } while ((int32_t)arg1 < *ptrVal7);
    }
    uVal11 = Game_GetWorld(0,arg3,arg4,iVal12 + 0x177c0,*(uint32_t *)(iVal12 + 0xb8),0,1,0,0
                           ,0);
    uVal11 = PolyList_New(uVal11);
    *(uint32_t *)(iVal12 + 0x2b040) = uVal11;
    GlassShatter_PlaySound(arg3);
  }
  return;
}
