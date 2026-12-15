/*
 * Project I.G.I. (2000) - decompiled function 00502E90
 *
 * Name      : SplineObj_GetInfo
 * Module    : anim
 * Signature : uint32_t SplineObj_GetInfo(uint32_t arg1, uint32_t *arg2)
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

uint32_t SplineObj_GetInfo(uint32_t arg1, uint32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;

  iVal2 = Task_FindChild(arg1,globalData_00a7a620);
  *arg2 = 0;
  arg2[2] = 0;
  arg2[4] = 0;
  arg2[1] = 0;
  arg2[3] = 0;
  arg2[5] = 0;
  arg2[0x13] = 0x45800000;
  if (iVal2 != 0) {
    uPtr4 = (uint32_t *)(iVal2 + 0xf8);
    uPtr5 = arg2;
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr5 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      uPtr5 = uPtr5 + 1;
    }
    if (*(float *)(iVal2 + 0x9c) <= *(float *)(iVal2 + 0xa0)) {
      fVal1 = *(float *)(iVal2 + 0xa0);
    }
    else {
      fVal1 = *(float *)(iVal2 + 0x9c);
    }
    if (*(float *)(iVal2 + 0x98) <= fVal1) {
      if (*(float *)(iVal2 + 0x9c) <= *(float *)(iVal2 + 0xa0)) {
        fVal1 = *(float *)(iVal2 + 0xa0);
      }
      else {
        fVal1 = *(float *)(iVal2 + 0x9c);
      }
    }
    else {
      fVal1 = *(float *)(iVal2 + 0x98);
    }
    fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(iVal2 + 0x6c));
    arg2[0x13] = (float)(fVal6 * (long double)fVal1);
  }
  arg2[6] = 0;
  arg2[7] = 0;
  arg2[8] = 0;
  arg2[10] = 0;
  arg2[0xb] = 0;
  arg2[0xc] = 0;
  arg2[0xe] = 0;
  arg2[0xf] = 0;
  arg2[0x10] = 0;
  arg2[0x12] = 0;
  arg2[0x14] = 0;
  arg2[9] = 0x3f800000;
  arg2[0xd] = 0x3f800000;
  arg2[0x11] = 0x3f800000;
  return;
}
