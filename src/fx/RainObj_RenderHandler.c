/*
 * Project I.G.I. (2000) - decompiled function 004F77C0
 *
 * Name      : RainObj_RenderHandler
 * Module    : fx
 * Signature : void RainObj_RenderHandler(int32_t parameter1)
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

void RainObj_RenderHandler(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  double *doublePointer6;
  uint32_t *unsignedPointer7;
  uint32_t stackArray_28 [6];
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;

  Level_IsRunning();
  if (*(double *)(parameter1 + 0x2c08) != 0.0) {
    *(float *)(parameter1 + 0x2c54) =
         (float)((long double)_globalData_00bcab08 - (long double)*(double *)(parameter1 + 0x2c08));
    *(float *)(parameter1 + 0x2c58) =
         (float)((long double)_globalData_00bcab10 - (long double)*(double *)(parameter1 + 0x2c10));
    *(float *)(parameter1 + 0x2c5c) =
         (float)((long double)_globalData_00bcab18 - (long double)*(double *)(parameter1 + 0x2c18));
    if (-20480.0 <= *(float *)(parameter1 + 0x2c54)) {
      if (*(float *)(parameter1 + 0x2c54) <= 20480.0) {
        floatValue1 = *(float *)(parameter1 + 0x2c54);
      }
      else {
        floatValue1 = 20480.0;
      }
    }
    else {
      floatValue1 = -20480.0;
    }
    *(float *)(parameter1 + 0x2c54) = floatValue1;
    if (-20480.0 <= *(float *)(parameter1 + 0x2c58)) {
      if (*(float *)(parameter1 + 0x2c58) <= 20480.0) {
        floatValue2 = *(float *)(parameter1 + 0x2c58);
      }
      else {
        floatValue2 = 20480.0;
      }
    }
    else {
      floatValue2 = -20480.0;
    }
    *(float *)(parameter1 + 0x2c58) = floatValue2;
    if (-20480.0 <= *(float *)(parameter1 + 0x2c5c)) {
      if (*(float *)(parameter1 + 0x2c5c) <= 20480.0) {
        floatValue3 = *(float *)(parameter1 + 0x2c5c);
      }
      else {
        floatValue3 = 20480.0;
      }
    }
    else {
      floatValue3 = -20480.0;
    }
    *(float *)(parameter1 + 0x2c54) = floatValue1 * 0.5;
    *(float *)(parameter1 + 0x2c58) = floatValue2 * 0.5;
    *(float *)(parameter1 + 0x2c5c) = floatValue3 * 0.5;
  }
  unsignedPointer5 = &globalData_00bcab08;
  doublePointer6 = (double *)(parameter1 + 0x2c08);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *(uint32_t *)doublePointer6 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
  }
  unsignedPointer5 = &globalData_00bcaae0;
  unsignedPointer7 = stackArray_28;
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer7 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  *(uint32_t *)(parameter1 + 0x2c48) = stackUnsignedValue_10;
  *(uint32_t *)(parameter1 + 0x2c4c) = stackUnsignedValue_c;
  *(uint32_t *)(parameter1 + 0x2c50) = stackUnsignedValue_8;
  Script_VisibleCubesD(parameter1);
  if (*(int32_t *)(parameter1 + 0x2cac) != 0) {
    RainObj_QueueDraw(parameter1);
  }
  return;
}
