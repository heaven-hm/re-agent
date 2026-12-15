/*
 * Project I.G.I. (2000) - decompiled function 0052E180
 *
 * Name      : WaterMesh_Light
 * Module    : fx
 * Signature : void WaterMesh_Light(int32_t parameter1,float *parameter2,float *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_Light(int32_t parameter1,float *parameter2,float *parameter3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  float localValue_10;
  float localValue_8;
  float localValue_4;

  floatValue1 = *parameter3;
  floatValue2 = parameter3[1];
  localValue_8 = 0.0;
  localValue_4 = 0.0;
  localValue_10 = parameter3[2] * 0.1;
  if (((floatValue1 != 0.0) || (floatValue2 != 0.0)) || (localValue_10 != 0.0)) {
    localValue_10 = (1.0 / SQRT(floatValue2 * floatValue2 + floatValue1 * floatValue1 + localValue_10 * localValue_10)) * localValue_10;
  }
  floatValue3 = 0.0;
  floatValue2 = 0.0;
  floatValue1 = 0.0;
  if (globalData_00b041e8 < 1) {
    floatValue1 = 0.0;
  }
  else {
    pointerValue5 = globalData_00b041e4;
    integerValue6 = globalData_00b041e8;
    do {
      integerValue4 = globalData_00b041f0 * *pointerValue5 + globalData_00b041e0;
      if (0.0 < localValue_10) {
        floatValue1 = localValue_10 * *(float *)(integerValue4 + 0xc) + floatValue1;
        floatValue2 = localValue_10 * *(float *)(integerValue4 + 0x10) + floatValue2;
        floatValue3 = localValue_10 * *(float *)(integerValue4 + 0x14) + floatValue3;
      }
      pointerValue5 = pointerValue5 + 1;
      integerValue6 = integerValue6 + -1;
    } while (integerValue6 != 0);
    localValue_8 = floatValue2;
    localValue_4 = floatValue3;
  }
  *parameter2 = floatValue1 + *(float *)(parameter1 + 0x4a54);
  parameter2[1] = localValue_8 + *(float *)(parameter1 + 0x4a58);
  parameter2[2] = localValue_4 + *(float *)(parameter1 + 0x4a5c);
  return;
}
