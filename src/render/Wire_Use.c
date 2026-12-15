/*
 * Project I.G.I. (2000) - decompiled function 0043F560
 *
 * Name      : Wire_Use
 * Module    : render
 * Signature : uint32_t Wire_Use(int32_t arg1, int32_t arg2)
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

uint32_t Wire_Use(int32_t arg1, int32_t arg2)
{
  double dVal1;
  double dVal2;
  int32_t iVal3;
  double * dPtr4;
  uint32_t * uPtr5;
  double * dPtr6;
  double stackD_88;
  double stackD_80;
  double stackD_78;
  float stackF_70;
  float stackF_6c;
  float stackF_68;
  float stackF_64;
  float stackF_60;
  float stackF_5c;
  float stackF_58;
  float stackF_54;
  float stackF_50;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  uint8_t stackArr_30 [4];
  float stackF_2c;
  uint8_t stackArr_24 [4];
  float stackF_20;
  uint32_t stackArr_18 [2];
  double stackD_10;

  Wire_GetMatrix(&stackF_70,arg1);
  dVal1 = *(double *)(arg2 + 8) - *(double *)(arg1 + 0x20);
  stackD_10 = *(double *)(arg2 + 0x10) - *(double *)(arg1 + 0x28);
  dVal2 = *(double *)(arg2 + 0x18) - *(double *)(arg1 + 0x30);
  stackD_88 = (double)stackF_70 * dVal1 + (double)stackF_64 * stackD_10 + (double)stackF_58 * dVal2;
  stackD_80 = (double)stackF_6c * dVal1 + (double)stackF_60 * stackD_10 + (double)stackF_54 * dVal2;
  stackD_78 = (double)stackF_68 * dVal1 + (double)stackF_5c * stackD_10 + (double)stackF_50 * dVal2;
  dPtr4 = &stackD_88;
  uPtr5 = stackArr_18;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr5 = *(uint32_t *)dPtr4;
    dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
    uPtr5 = uPtr5 + 1;
  }
  Model_GetLocalPoint(stackArr_30,arg1,0);
  Model_GetLocalPoint(stackArr_24,arg1,1);
  if (stackF_2c <= (float)stackD_80) {
    if ((float)stackD_80 <= stackF_20) {
      stackF_2c = (float)stackD_10;
    }
    else {
      stackF_2c = stackF_20;
    }
  }
  stackD_88 = (double)(stackF_6c * stackF_2c);
  stackD_80 = (double)(stackF_60 * stackF_2c);
  stackD_78 = (double)(stackF_54 * stackF_2c);
  dPtr4 = &stackD_88;
  dPtr6 = &stackD_48;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *(uint32_t *)dPtr6 = *(uint32_t *)dPtr4;
    dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
  }
  stackD_48 = (double)(stackF_6c * stackF_2c) + *(double *)(arg1 + 0x20);
  stackD_40 = stackD_40 + *(double *)(arg1 + 0x28);
  stackD_38 = stackD_38 + *(double *)(arg1 + 0x30);
  UseQuery_Consider(arg2,arg1,&stackD_48);
  return;
}
