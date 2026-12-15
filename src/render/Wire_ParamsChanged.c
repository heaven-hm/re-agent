/*
 * Project I.G.I. (2000) - decompiled function 0043F3D0
 *
 * Name      : Wire_ParamsChanged
 * Module    : render
 * Signature : uint32_t Wire_ParamsChanged(int32_t arg1)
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

uint32_t Wire_ParamsChanged(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  long double fVal6;
  float stackF_64;
  float stackF_60;
  float stackF_5c;
  double stackD_58;
  double stackD_50;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  uint32_t stackArr_28 [10];

  stackD_58 = *(double *)(arg1 + 0x108) - *(double *)(arg1 + 0xf0);
  stackD_50 = *(double *)(arg1 + 0x110) - *(double *)(arg1 + 0xf8);
  stackD_48 = *(double *)(arg1 + 0x118) - *(double *)(arg1 + 0x100);
  fVal6 = (long double)Vec3d_Length(&stackD_58);
  Vec3d_Normalize(&stackD_58);
  stackF_64 = (float)stackD_58;
  stackF_60 = (float)stackD_50;
  stackF_5c = (float)stackD_48;
  Matrix_SetYAxis(stackArr_28,&stackF_64);
  uPtr4 = stackArr_28;
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr5 = uPtr5 + 1;
  }
  *(float *)(arg1 + 0x9c) = (float)((long double)(double)fVal6 * (long double)0.000244140625);
  uVal2 = VirModel_Find(arg1 + 0x120);
  RigidDynCubeObj_SetModel(arg1,uVal2);
  stackD_40 = (*(double *)(arg1 + 0x108) + *(double *)(arg1 + 0xf0)) * 0.5;
  stackD_38 = (*(double *)(arg1 + 0xf8) + *(double *)(arg1 + 0x110)) * 0.5;
  stackD_30 = (*(double *)(arg1 + 0x100) + *(double *)(arg1 + 0x118)) * 0.5;
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal6 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(arg1 + 0x68),arg1,&stackD_40,(float)(fVal6 * (long double)fVal1));
  return;
}
