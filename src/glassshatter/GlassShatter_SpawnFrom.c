/*
 * Project I.G.I. (2000) - decompiled function 0044BD70
 *
 * Name      : GlassShatter_SpawnFrom
 * Module    : glassshatter
 * Signature : uint32_t GlassShatter_SpawnFrom(int32_t *arg1, float *arg2, double *arg3, double *arg4, uint32_t arg5, double arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

uint32_t GlassShatter_SpawnFrom(int32_t *arg1, float *arg2, double *arg3, double *arg4, uint32_t arg5, double arg6)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  int32_t * ptrVal8;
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
  int32_t local_28;

  iVal13 = *(int32_t *)(*(int32_t *)(*arg1 + 0xc) + 0xc);
  uVal11 = Level_GetDynamic(globalData_0057c240,0);
  iVal12 = Task_New(uVal11);
  globalData_0057c244 = 1;
  ptrVal8 = *(int32_t **)(iVal13 + 0x2c);
  if (*ptrVal8 != 0) {
    *(float *)(iVal12 + 0x6c) = (float)((long double)*arg3 - (long double)*arg4);
    *(float *)(iVal12 + 0x70) = (float)((long double)arg3[1] - (long double)arg4[1]);
    fVal19 = (long double)arg3[2] - (long double)arg4[2];
    *(float *)(iVal12 + 0x74) = (float)fVal19;
    fVal1 = (float)SQRT(fVal19 * fVal19 +
                        (long double)*(float *)(iVal12 + 0x70) * (long double)*(float *)(iVal12 + 0x70) +
                        (long double)*(float *)(iVal12 + 0x6c) * (long double)*(float *)(iVal12 + 0x6c));
    if (0.0 <= fVal1) {
      if (fVal1 <= 1.0) {
        _globalData_0057c23c = fVal1;
      }
      else {
        _globalData_0057c23c = 1.0;
      }
    }
    else {
      _globalData_0057c23c = 0.0;
    }
    _globalData_0057c23c = _globalData_0057c23c * arg6;
    fVal1 = _globalData_0057c23c / fVal1;
    fVal10 = fVal1 * *(float *)(iVal12 + 0x6c);
    *(float *)(iVal12 + 0x6c) = fVal10;
    fVal9 = fVal1 * *(float *)(iVal12 + 0x70);
    *(float *)(iVal12 + 0x70) = fVal9;
    fVal1 = fVal1 * *(float *)(iVal12 + 0x74);
    *(float *)(iVal12 + 0x74) = fVal1;
    fVal2 = arg2[1];
    fVal3 = arg2[7];
    fVal4 = arg2[4];
    fVal5 = arg2[8];
    fVal6 = arg2[5];
    fVal7 = arg2[2];
    *(float *)(iVal12 + 0x6c) = fVal9 * arg2[3] + fVal1 * arg2[6] + fVal10 * *arg2;
    *(float *)(iVal12 + 0x70) = fVal9 * fVal4 + fVal1 * fVal3 + fVal10 * fVal2;
    *(float *)(iVal12 + 0x74) = fVal10 * fVal7 + fVal9 * fVal6 + fVal1 * fVal5;
    dPtr15 = arg3;
    uPtr17 = (uint32_t *)(iVal12 + 0x78);
    for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
      *uPtr17 = *(uint32_t *)dPtr15;
      dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
      uPtr17 = uPtr17 + 1;
    }
    fPtr14 = arg2;
    fPtr16 = (float *)(iVal12 + 0x90);
    for (iVal13 = 10; iVal13 != 0; iVal13 = iVal13 + -1) {
      *fPtr16 = *fPtr14;
      fPtr14 = fPtr14 + 1;
      fPtr16 = fPtr16 + 1;
    }
    *(int32_t **)(iVal12 + 0x68) = arg1;
    *(uint32_t *)(iVal12 + 0xbc) = 0x1e;
    _globalData_0057c270 = (float)((long double)*arg4 - (long double)*arg3);
    _globalData_0057c274 = (float)((long double)arg4[1] - (long double)arg3[1]);
    _globalData_0057c278 = (float)((long double)arg4[2] - (long double)arg3[2]);
    fVal1 = _globalData_0057c278 * arg2[6];
    fVal2 = _globalData_0057c270 * arg2[1];
    fVal3 = _globalData_0057c278 * arg2[7];
    local_28 = 0;
    _globalData_0057c278 =
         _globalData_0057c274 * arg2[5] + _globalData_0057c278 * arg2[8] + _globalData_0057c270 * arg2[2];
    globalData_0057c228 = string_333_333_333_GlassShatter_0053c8f0;
    globalData_0057c27c = iVal12 + 0xc0;
    globalData_0057c25c = iVal12;
    globalData_0057c26c = iVal12 + 0x177c0;
    _globalData_0057c270 = _globalData_0057c274 * arg2[3] + fVal1 + _globalData_0057c270 * *arg2;
    _globalData_0057c274 = _globalData_0057c274 * arg2[4] + fVal3 + fVal2;
    *(uint32_t *)(iVal12 + 0xb8) = 0;
    if (0 < *ptrVal8) {
      do {
        iVal13 = ptrVal8[4] + local_28 * 8;
        fPtr14 = (float *)((uint32_t)*(uint16_t *)(ptrVal8[4] + local_28 * 8) * 0x10 + ptrVal8[5]);
        fPtr16 = (float *)((uint32_t)*(uint16_t *)(iVal13 + 2) * 0x10 + ptrVal8[5]);
        fPtr18 = (float *)((uint32_t)*(uint16_t *)(iVal13 + 4) * 0x10 + ptrVal8[5]);
        if (((long double)*arg3 - (long double)*arg4) *
            (long double)(float)(((long double)fPtr16[2] - (long double)fPtr14[2]) *
                             ((long double)fPtr18[1] - (long double)fPtr14[1]) -
                            (long double)(fPtr16[1] - fPtr14[1]) *
                            ((long double)fPtr18[2] - (long double)fPtr14[2])) +
            ((long double)arg3[1] - (long double)arg4[1]) *
            (long double)(float)-(((long double)fPtr16[2] - (long double)fPtr14[2]) *
                              ((long double)*fPtr18 - (long double)*fPtr14) -
                             (long double)(*fPtr16 - *fPtr14) *
                             ((long double)fPtr18[2] - (long double)fPtr14[2])) +
            ((long double)arg3[2] - (long double)arg4[2]) *
            ((long double)(fPtr16[1] - fPtr14[1]) * ((long double)*fPtr18 - (long double)*fPtr14) -
            (long double)(*fPtr16 - *fPtr14) * ((long double)fPtr18[1] - (long double)fPtr14[1])) <
            (long double)0.0) {
          GlassShatter_AddTri(fPtr14,fPtr16,fPtr18);
        }
        local_28 = local_28 + 1;
      } while (local_28 < *ptrVal8);
    }
    uVal11 = Game_GetWorld(0,arg3,arg2,iVal12 + 0x177c0,*(uint32_t *)(iVal12 + 0xb8),0,1,0,0
                           ,0);
    uVal11 = PolyList_New(uVal11);
    *(uint32_t *)(iVal12 + 0x2b040) = uVal11;
    GlassShatter_PlaySound(arg3);
  }
  return;
}
