/*
 * Project I.G.I. (2000) - decompiled function 005122B0
 *
 * Name      : TerrainMesh_ClipEdge
 * Module    : render
 * Signature : uint32_t TerrainMesh_ClipEdge(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TerrainMesh_ClipEdge(int32_t arg1, int32_t arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  double dVal9;
  double dVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;
  int32_t iVal15;
  int32_t iVal16;
  uint32_t * uPtr17;
  double * dPtr18;
  long double fVal19;
  double local_50;
  double local_48;
  double local_40;
  double local_20;
  double local_18;
  double local_10;

  uPtr17 = &globalData_00a7dab0 + arg1 * 6;
  dPtr18 = &local_50;
  for (iVal15 = 6; iVal15 != 0; iVal15 = iVal15 + -1) {
    *(uint32_t *)dPtr18 = *uPtr17;
    uPtr17 = uPtr17 + 1;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
  }
  uPtr17 = &globalData_00a7dab0 + arg2 * 6;
  dPtr18 = &local_20;
  for (iVal15 = 6; iVal15 != 0; iVal15 = iVal15 + -1) {
    *(uint32_t *)dPtr18 = *uPtr17;
    uPtr17 = uPtr17 + 1;
    dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
  }
  dVal10 = *(double *)(&globalData_00a7da78 + arg1 * 0x10);
  iVal15 = arg1 * 0x30;
  fVal1 = *(float *)(&globalData_00a7db28 + iVal15);
  fVal2 = *(float *)(&globalData_00a7db1c + iVal15);
  iVal16 = arg2 * 0x30;
  fVal3 = *(float *)(&globalData_00a7db20 + iVal15);
  fVal4 = *(float *)(&globalData_00a7db24 + iVal15);
  fVal5 = *(float *)(&globalData_00a7db1c + iVal16);
  fVal6 = *(float *)(&globalData_00a7db20 + iVal16);
  fVal7 = *(float *)(&globalData_00a7db24 + iVal16);
  fVal19 = ((long double)409.6000061035156 - (long double)local_40) /
           ((long double)local_10 - (long double)local_40);
  dVal9 = *(double *)(&globalData_00a7da78 + arg2 * 0x10);
  fVal8 = *(float *)(&globalData_00a7db28 + iVal16);
  fVal11 = globalData_00bcab28 *
           (float)(((long double)local_20 - (long double)local_50) * fVal19 + (long double)local_50);
  fVal13 = globalData_00bcab2c *
           (float)(((long double)local_18 - (long double)local_48) * fVal19 + (long double)local_48);
  fVal12 = _globalData_00bcabc8 + globalData_00bcabb8;
  fVal14 = _globalData_00bcabcc + globalData_00bcabbc;
  *(float *)(&globalData_00a7db30 + iVal15) =
       (float)((long double)(double)(((long double)*(double *)(&globalData_00a7da70 + arg2 * 0x10) -
                                 (long double)*(double *)(&globalData_00a7da70 + arg1 * 0x10)) * fVal19 +
                                (long double)*(double *)(&globalData_00a7da70 + arg1 * 0x10)) *
              (long double)0.19531249708961698);
  *(float *)(&globalData_00a7db34 + iVal15) =
       (float)((long double)(double)(((long double)dVal9 - (long double)dVal10) * fVal19 + (long double)dVal10) *
              (long double)0.19531249708961698);
  (&globalData_00a7db10)[arg1 * 0xc] = fVal12 + fVal11 * 0.0024414062;
  (&globalData_00a7db14)[arg1 * 0xc] = fVal14 + fVal13 * 0.0024414062;
  *(uint32_t *)(&globalData_00a7db18 + iVal15) = 0x3e480000;
  *(float *)(&globalData_00a7db1c + iVal15) =
       (float)(((long double)fVal5 - (long double)fVal2) * fVal19 + (long double)fVal2);
  *(float *)(&globalData_00a7db20 + iVal15) =
       (float)(((long double)fVal6 - (long double)fVal3) * fVal19 + (long double)fVal3);
  *(float *)(&globalData_00a7db24 + iVal15) =
       (float)(((long double)fVal7 - (long double)fVal4) * fVal19 + (long double)fVal4);
  *(float *)(&globalData_00a7db28 + iVal15) =
       (float)(((long double)fVal8 - (long double)fVal1) * fVal19 + (long double)fVal1);
  return;
}
