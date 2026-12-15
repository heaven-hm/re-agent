/*
 * Project I.G.I. (2000) - decompiled function 00518930
 *
 * Name      : Water_DrawCellMask
 * Module    : fx
 * Signature : uint32_t Water_DrawCellMask(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Water_DrawCellMask(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  double * dPtr5;
  long double fVal6;
  long double fVal7;
  long double fVal8;
  long double fVal9;

  dPtr5 = (double *)arg2[2];
  fVal6 = ((long double)(int32_t)arg2[1] * (long double)0.5) / (long double)(float)arg2[3];
  fVal7 = fVal6 * (((long double)*(double *)(arg1 + 0x4be8) - (long double)*dPtr5) +
                  (long double)(float)arg2[3]);
  fVal8 = fVal6 * (((long double)*(double *)(arg1 + 0x4bf0) - (long double)dPtr5[1]) +
                  (long double)(float)arg2[3]);
  fVal9 = fVal6 * (((long double)*(double *)(arg1 + 0x4c00) - (long double)*dPtr5) +
                  (long double)(float)arg2[3]);
  fVal1 = (float)fVal9;
  fVal2 = (float)fVal8;
  fVal3 = (float)fVal7;
  fVal6 = fVal6 * (((long double)*(double *)(arg1 + 0x4c08) - (long double)dPtr5[1]) +
                  (long double)(float)arg2[3]);
  fVal4 = (float)fVal6;
  CellMask_FillTriangle(*arg2,(float)fVal7,(float)fVal8,fVal1,fVal2,fVal3,fVal4);
  CellMask_FillTriangle(*arg2,fVal1,fVal2,fVal3,fVal4,(float)fVal9,(float)fVal6);
  return;
}
