/*
 * Project I.G.I. (2000) - decompiled function 00442C60
 *
 * Name      : SCameraLens_DrawOnMap
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_DrawOnMap(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

uint32_t SCameraLens_DrawOnMap(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  double * dPtr4;
  float * fPtr5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t uVal8;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  float stackF_4;

  if (*(char *)(*(int32_t *)(arg1 + 0x25d0) + 0x170) == '\0') {
    dPtr4 = (double *)*arg2;
    fVal1 = (float)((long double)*(double *)(arg1 + 0x20) - (long double)*dPtr4);
    fVal2 = (float)((long double)*(double *)(arg1 + 0x28) - (long double)dPtr4[1]);
    fVal3 = (float)((long double)*(double *)(arg1 + 0x30) - (long double)dPtr4[2]);
    fPtr5 = (float *)arg2[1];
    stackF_18 = fVal1 * *fPtr5 + fVal2 * fPtr5[3] + fVal3 * fPtr5[6];
    stackF_14 = fVal1 * fPtr5[1] + fVal2 * fPtr5[4] + fVal3 * fPtr5[7];
    stackF_10 = fVal1 * fPtr5[2] + fVal2 * fPtr5[5] + fVal3 * fPtr5[8];
    stackF_c = stackF_18;
    stackF_8 = stackF_14;
    stackF_4 = stackF_10;
    if (*(char *)(*(int32_t *)(arg1 + 0x25d0) + 0x168) == '\0') {
      iVal6 = ComputerRes_Get();
      iVal6 = iVal6 + 0x480;
      uVal8 = 0;
    }
    else {
      iVal6 = ComputerRes_Get();
      uVal8 = *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x25e0));
      iVal6 = iVal6 + 0x498;
    }
    ComputerObject_Project(&stackF_18,&stackF_c,arg2);
    iVal7 = Sprite_Width(iVal6);
    stackF_18 = stackF_18 - (float)iVal7 * 0.5;
    iVal7 = Sprite_Height(iVal6);
    stackF_14 = stackF_14 - (float)iVal7 * 0.5;
    QVertex_DrawFrame(iVal6,stackF_18,stackF_14,0x43000000,0x43000000,0x43000000,0x3f800000,
                      0x44051eb8,uVal8,0x400c0000,0xffffffff);
  }
  return;
}
