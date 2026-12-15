/*
 * Project I.G.I. (2000) - decompiled function 004F77C0
 *
 * Name      : RainObj_RenderHandler
 * Module    : fx
 * Signature : uint32_t RainObj_RenderHandler(int32_t arg1)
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

uint32_t RainObj_RenderHandler(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  double * dPtr6;
  uint32_t * uPtr7;
  uint32_t stackArr_28 [6];
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;

  Level_IsRunning();
  if (*(double *)(arg1 + 0x2c08) != 0.0) {
    *(float *)(arg1 + 0x2c54) =
         (float)((long double)_globalData_00bcab08 - (long double)*(double *)(arg1 + 0x2c08));
    *(float *)(arg1 + 0x2c58) =
         (float)((long double)_globalData_00bcab10 - (long double)*(double *)(arg1 + 0x2c10));
    *(float *)(arg1 + 0x2c5c) =
         (float)((long double)_globalData_00bcab18 - (long double)*(double *)(arg1 + 0x2c18));
    if (-20480.0 <= *(float *)(arg1 + 0x2c54)) {
      if (*(float *)(arg1 + 0x2c54) <= 20480.0) {
        fVal1 = *(float *)(arg1 + 0x2c54);
      }
      else {
        fVal1 = 20480.0;
      }
    }
    else {
      fVal1 = -20480.0;
    }
    *(float *)(arg1 + 0x2c54) = fVal1;
    if (-20480.0 <= *(float *)(arg1 + 0x2c58)) {
      if (*(float *)(arg1 + 0x2c58) <= 20480.0) {
        fVal2 = *(float *)(arg1 + 0x2c58);
      }
      else {
        fVal2 = 20480.0;
      }
    }
    else {
      fVal2 = -20480.0;
    }
    *(float *)(arg1 + 0x2c58) = fVal2;
    if (-20480.0 <= *(float *)(arg1 + 0x2c5c)) {
      if (*(float *)(arg1 + 0x2c5c) <= 20480.0) {
        fVal3 = *(float *)(arg1 + 0x2c5c);
      }
      else {
        fVal3 = 20480.0;
      }
    }
    else {
      fVal3 = -20480.0;
    }
    *(float *)(arg1 + 0x2c54) = fVal1 * 0.5;
    *(float *)(arg1 + 0x2c58) = fVal2 * 0.5;
    *(float *)(arg1 + 0x2c5c) = fVal3 * 0.5;
  }
  uPtr5 = &globalData_00bcab08;
  dPtr6 = (double *)(arg1 + 0x2c08);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *(uint32_t *)dPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
  }
  uPtr5 = &globalData_00bcaae0;
  uPtr7 = stackArr_28;
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr7 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr7 = uPtr7 + 1;
  }
  *(uint32_t *)(arg1 + 0x2c48) = stackU_10;
  *(uint32_t *)(arg1 + 0x2c4c) = stackU_c;
  *(uint32_t *)(arg1 + 0x2c50) = stackU_8;
  RainObj_UpdateCells(arg1);
  if (*(int32_t *)(arg1 + 0x2cac) != 0) {
    RainObj_QueueDraw(arg1);
  }
  return;
}
