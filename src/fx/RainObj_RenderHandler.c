/*
 * Project I.G.I. (2000) - decompiled function 004F77C0
 *
 * Name      : RainObj_RenderHandler
 * Module    : fx
 * Signature : void RainObj_RenderHandler(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_RenderHandler(RainObj * rainObj)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  uint32_t * uintPtr5;
  double * doublePtr6;
  uint32_t * uintPtr7;
  uint32_t stackBytes_28 [6];
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;

  Level_IsRunning();
  if (*(double *)(result + 0x2c08) != 0.0) {
    *(float *)(result + 0x2c54) =
         (float)((long double)_globalData_00bcab08 - (long double)*(double *)(result + 0x2c08));
    *(float *)(result + 0x2c58) =
         (float)((long double)_globalData_00bcab10 - (long double)*(double *)(result + 0x2c10));
    *(float *)(result + 0x2c5c) =
         (float)((long double)_globalData_00bcab18 - (long double)*(double *)(result + 0x2c18));
    if (-20480.0 <= *(float *)(result + 0x2c54)) {
      if (*(float *)(result + 0x2c54) <= 20480.0) {
        floatValue1 = *(float *)(result + 0x2c54);
      }
      else {
        floatValue1 = 20480.0;
      }
    }
    else {
      floatValue1 = -20480.0;
    }
    *(float *)(result + 0x2c54) = floatValue1;
    if (-20480.0 <= *(float *)(result + 0x2c58)) {
      if (*(float *)(result + 0x2c58) <= 20480.0) {
        floatValue2 = *(float *)(result + 0x2c58);
      }
      else {
        floatValue2 = 20480.0;
      }
    }
    else {
      floatValue2 = -20480.0;
    }
    *(float *)(result + 0x2c58) = floatValue2;
    if (-20480.0 <= *(float *)(result + 0x2c5c)) {
      if (*(float *)(result + 0x2c5c) <= 20480.0) {
        floatValue3 = *(float *)(result + 0x2c5c);
      }
      else {
        floatValue3 = 20480.0;
      }
    }
    else {
      floatValue3 = -20480.0;
    }
    *(float *)(result + 0x2c54) = floatValue1 * 0.5;
    *(float *)(result + 0x2c58) = floatValue2 * 0.5;
    *(float *)(result + 0x2c5c) = floatValue3 * 0.5;
  }
  uintPtr5 = &globalData_00bcab08;
  doublePtr6 = (double *)(result + 0x2c08);
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *(uint32_t *)doublePtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
  }
  uintPtr5 = &globalData_00bcaae0;
  uintPtr7 = stackBytes_28;
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr7 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  *(uint32_t *)(result + 0x2c48) = stackUint_10;
  *(uint32_t *)(result + 0x2c4c) = stackUint_c;
  *(uint32_t *)(result + 0x2c50) = stackUint_8;
  RainObj_UpdateCells((RainObj *)(uintptr_t)(result));
  if (*(int32_t *)(result + 0x2cac) != 0) {
    RainObj_QueueDraw((RainObj *)(uintptr_t)(result));
  }
  return;

}
