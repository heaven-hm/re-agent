/*
 * Project I.G.I. (2000) - decompiled function 004D0510
 *
 * Name      : Mesh3D_ExcludeRigid
 * Module    : render
 * Signature : uint32_t Mesh3D_ExcludeRigid(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Mesh3D_ExcludeRigid(int32_t arg1, uint32_t arg2)
{
  float fVal1;
  int32_t iVal2;
  float fVal3;
  float fVal4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  iVal2 = *(int32_t *)(*(int32_t *)(**(int32_t **)(arg1 + 0x6c) + 0xc) + 0xc);
  fVal1 = *(float *)(arg1 + 0x70) * *(float *)(iVal2 + 0x30) +
          *(float *)(arg1 + 0x74) * *(float *)(iVal2 + 0x34) +
          *(float *)(arg1 + 0x78) * *(float *)(iVal2 + 0x38) +
          (float)((long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08);
  fVal4 = *(float *)(arg1 + 0x7c) * *(float *)(iVal2 + 0x30) +
          *(float *)(arg1 + 0x80) * *(float *)(iVal2 + 0x34) +
          *(float *)(arg1 + 0x84) * *(float *)(iVal2 + 0x38) +
          (float)((long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10);
  fVal3 = *(float *)(arg1 + 0x88) * *(float *)(iVal2 + 0x30) +
          *(float *)(arg1 + 0x8c) * *(float *)(iVal2 + 0x34) +
          *(float *)(arg1 + 0x90) * *(float *)(iVal2 + 0x38) +
          (float)((long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18);
  local_18 = globalData_00bcaae0 * fVal1 + globalData_00bcaae4 * fVal4 + _globalData_00bcaae8 * fVal3;
  local_14 = _globalData_00bcaaec * fVal1 + _globalData_00bcaaf0 * fVal4 + _globalData_00bcaaf4 * fVal3;
  local_10 = globalData_00bcaaf8 * fVal1 + globalData_00bcaafc * fVal4 + globalData_00bcab00 * fVal3;
  if (*(float *)(arg1 + 0x98) <= *(float *)(arg1 + 0x9c)) {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  if (fVal1 <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else if (*(float *)(arg1 + 0x98) <= *(float *)(arg1 + 0x9c)) {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  local_c = local_18;
  local_8 = local_14;
  local_4 = local_10;
  Mesh3D_Exclude(&local_18,
                      fVal1 * *(float *)(*(int32_t *)(*(int32_t *)(**(int32_t **)(arg1 + 0x6c) + 0xc) + 0xc)
                                        + 0x3c),arg2);
  return;
}
