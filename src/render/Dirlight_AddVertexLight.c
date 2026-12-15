/*
 * Project I.G.I. (2000) - decompiled function 00526150
 *
 * Name      : Dirlight_AddVertexLight
 * Module    : render
 * Signature : uint32_t Dirlight_AddVertexLight(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Dirlight_AddVertexLight(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  float * fPtr3;
  float * fPtr4;
  float fVal5;
  float fVal6;
  float fVal7;
  int32_t * ptrVal8;
  int32_t iVal9;
  int32_t * ptrVal10;
  float stackF_24;
  float stackF_20;
  float stackF_1c;

  ptrVal8 = arg2;
  ptrVal10 = (int32_t *)(*(int32_t *)(arg2[1] + 200) + 4 + *arg2 * 0xc);
  arg2 = (int32_t *)0x0;
  do {
    if (arg2 == (int32_t *)0x0) {
      stackF_24 = *(float *)(arg1 + 0x30);
      stackF_20 = *(float *)(arg1 + 0x34);
      stackF_1c = *(float *)(arg1 + 0x38);
    }
    else if (arg2 == (int32_t *)0x1) {
      stackF_24 = *(float *)(arg1 + 0x3c);
      stackF_20 = *(float *)(arg1 + 0x40);
      stackF_1c = *(float *)(arg1 + 0x44);
    }
    iVal9 = 0;
    fVal5 = *(float *)(*(int32_t *)(ptrVal8[1] + 0x88) + 8) * 0.00024414062;
    iVal1 = ptrVal10[2];
    fVal5 = fVal5 + fVal5;
    fVal5 = fVal5 * fVal5;
    stackF_24 = fVal5 * stackF_24;
    stackF_20 = fVal5 * stackF_20;
    stackF_1c = fVal5 * stackF_1c;
    if (0 < iVal1) {
      do {
        iVal2 = *ptrVal10;
        fVal5 = stackF_24 * *(float *)(iVal2 + iVal9 * 4);
        fVal6 = stackF_20 * *(float *)(iVal2 + iVal9 * 4);
        fVal7 = stackF_1c * *(float *)(iVal2 + iVal9 * 4);
        iVal2 = *(int32_t *)(ptrVal10[1] + iVal9 * 4);
        iVal9 = iVal9 + 1;
        fPtr3 = *(float **)(ptrVal8[2] + iVal2 * 4);
        fPtr4 = *(float **)(ptrVal8[3] + iVal2 * 4);
        fVal6 = fVal6 + fVal6;
        fVal7 = fVal7 + fVal7;
        fVal5 = (fVal5 + fVal5) * 0.5;
        *fPtr3 = fVal5 + *fPtr3;
        fPtr3[1] = fVal6 * 0.5 + fPtr3[1];
        fPtr3[2] = fVal7 * 0.5 + fPtr3[2];
        *fPtr4 = fVal5 + *fPtr4;
        fPtr4[1] = fVal6 * 0.5 + fPtr4[1];
        fPtr4[2] = fVal7 * 0.5 + fPtr4[2];
      } while (iVal9 < iVal1);
    }
    ptrVal10 = ptrVal10 + 3;
    arg2 = (int32_t *)((int32_t)arg2 + 1);
  } while ((int32_t)arg2 < 1);
  return;
}
