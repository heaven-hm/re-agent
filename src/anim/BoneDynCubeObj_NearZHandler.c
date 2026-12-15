/*
 * Project I.G.I. (2000) - decompiled function 005125C0
 *
 * Name      : BoneDynCubeObj_NearZHandler
 * Module    : anim
 * Signature : uint32_t BoneDynCubeObj_NearZHandler(int32_t arg1, int32_t arg2)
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

uint32_t BoneDynCubeObj_NearZHandler(int32_t arg1, int32_t arg2)
{
  float fVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  int32_t iVal7;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  float stackF_4;

  fVal6 = globalData_00bcadc0;
  if ((*(int32_t *)(arg1 + 0xd4) == 1) && (ptrVal2 = *(int32_t **)(arg1 + 0x74), ptrVal2 != (int32_t *)0x0))
  {
    iVal3 = *(int32_t *)(*(int32_t *)(*ptrVal2 + 0xc) + 0xc);
    iVal7 = *(int32_t *)(*(int32_t *)(*ptrVal2 + 0xc) + 0xc);
    fVal1 = *(float *)(arg1 + 0x78) * *(float *)(iVal7 + 0x30) +
            *(float *)(arg1 + 0x7c) * *(float *)(iVal7 + 0x34) +
            *(float *)(arg1 + 0x80) * *(float *)(iVal7 + 0x38) +
            (float)((long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08);
    fVal5 = *(float *)(arg1 + 0x84) * *(float *)(iVal7 + 0x30) +
            *(float *)(arg1 + 0x88) * *(float *)(iVal7 + 0x34) +
            *(float *)(arg1 + 0x8c) * *(float *)(iVal7 + 0x38) +
            (float)((long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10);
    fVal4 = *(float *)(arg1 + 0x90) * *(float *)(iVal7 + 0x30) +
            *(float *)(arg1 + 0x94) * *(float *)(iVal7 + 0x34) +
            *(float *)(arg1 + 0x98) * *(float *)(iVal7 + 0x38) +
            (float)((long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18);
    stackF_18 = globalData_00bcaae0 * fVal1 + globalData_00bcaae4 * fVal5 + _globalData_00bcaae8 * fVal4;
    stackF_14 = _globalData_00bcaaec * fVal1 + _globalData_00bcaaf0 * fVal5 + _globalData_00bcaaf4 * fVal4;
    stackF_10 = globalData_00bcaaf8 * fVal1 + globalData_00bcaafc * fVal5 + globalData_00bcab00 * fVal4;
    if (*(float *)(arg1 + 0xa4) <= *(float *)(arg1 + 0xa8)) {
      fVal1 = *(float *)(arg1 + 0xa8);
    }
    else {
      fVal1 = *(float *)(arg1 + 0xa4);
    }
    if (fVal1 <= *(float *)(arg1 + 0xac)) {
      fVal1 = *(float *)(arg1 + 0xac);
    }
    else if (*(float *)(arg1 + 0xa4) <= *(float *)(arg1 + 0xa8)) {
      fVal1 = *(float *)(arg1 + 0xa8);
    }
    else {
      fVal1 = *(float *)(arg1 + 0xa4);
    }
    stackF_c = stackF_18;
    stackF_8 = stackF_14;
    stackF_4 = stackF_10;
    iVal7 = Mesh3D_Exclude(&stackF_18,
                                fVal1 * *(float *)(*(int32_t *)(*(int32_t *)(*ptrVal2 + 0xc) + 0xc) + 0x3c),0
                               );
    if ((iVal7 == 0) &&
       (stackF_10 = stackF_10 - *(float *)(iVal3 + 0x3c), stackF_10 <= *(float *)(arg2 + 8))) {
      if (stackF_10 < fVal6) {
        stackF_10 = fVal6;
      }
      *(float *)(arg2 + 8) = stackF_10;
      return;
    }
  }
  return;
}
