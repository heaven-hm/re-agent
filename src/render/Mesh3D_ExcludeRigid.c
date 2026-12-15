/*
 * Project I.G.I. (2000) - decompiled function 004D0510
 *
 * Name      : Mesh3D_ExcludeRigid
 * Module    : render
 * Signature : void Mesh3D_ExcludeRigid(int32_t parameter1,uint32_t parameter2)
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

void Mesh3D_ExcludeRigid(int32_t parameter1,uint32_t parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  float floatValue3;
  float floatValue4;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  integerValue2 = *(int32_t *)(*(int32_t *)(**(int32_t **)(parameter1 + 0x6c) + 0xc) + 0xc);
  floatValue1 = *(float *)(parameter1 + 0x70) * *(float *)(integerValue2 + 0x30) +
          *(float *)(parameter1 + 0x74) * *(float *)(integerValue2 + 0x34) +
          *(float *)(parameter1 + 0x78) * *(float *)(integerValue2 + 0x38) +
          (float)((long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08);
  floatValue4 = *(float *)(parameter1 + 0x7c) * *(float *)(integerValue2 + 0x30) +
          *(float *)(parameter1 + 0x80) * *(float *)(integerValue2 + 0x34) +
          *(float *)(parameter1 + 0x84) * *(float *)(integerValue2 + 0x38) +
          (float)((long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10);
  floatValue3 = *(float *)(parameter1 + 0x88) * *(float *)(integerValue2 + 0x30) +
          *(float *)(parameter1 + 0x8c) * *(float *)(integerValue2 + 0x34) +
          *(float *)(parameter1 + 0x90) * *(float *)(integerValue2 + 0x38) +
          (float)((long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18);
  localValue_18 = globalData_00bcaae0 * floatValue1 + globalData_00bcaae4 * floatValue4 + _globalData_00bcaae8 * floatValue3;
  localValue_14 = _globalData_00bcaaec * floatValue1 + _globalData_00bcaaf0 * floatValue4 + _globalData_00bcaaf4 * floatValue3;
  localValue_10 = globalData_00bcaaf8 * floatValue1 + globalData_00bcaafc * floatValue4 + globalData_00bcab00 * floatValue3;
  if (*(float *)(parameter1 + 0x98) <= *(float *)(parameter1 + 0x9c)) {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  if (floatValue1 <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else if (*(float *)(parameter1 + 0x98) <= *(float *)(parameter1 + 0x9c)) {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  localValue_c = localValue_18;
  localValue_8 = localValue_14;
  localValue_4 = localValue_10;
  Render_DrawBoneMesh(&localValue_18,
                      floatValue1 * *(float *)(*(int32_t *)(*(int32_t *)(**(int32_t **)(parameter1 + 0x6c) + 0xc) + 0xc)
                                        + 0x3c),parameter2);
  return;
}
