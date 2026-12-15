/*
 * Project I.G.I. (2000) - decompiled function 004FD4E0
 *
 * Name      : Particle2D_GetLight
 * Module    : fx
 * Signature : void Particle2D_GetLight(int32_t parameter1,float *parameter2)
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

void Particle2D_GetLight(int32_t parameter1,float *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t integerValue6;
  int32_t *pointerValue7;
  int32_t integerValue8;
  float localValue_8;
  float localValue_4;

  floatValue5 = globalData_00b818a8;
  floatValue4 = globalData_00b818a4;
  localValue_8 = 0.0;
  floatValue1 = 0.0;
  floatValue2 = 0.0;
  floatValue3 = 0.0;
  localValue_4 = 0.0;
  if (globalData_00b041e8 < 1) {
    floatValue1 = 0.0;
  }
  else {
    pointerValue7 = globalData_00b041e4;
    integerValue8 = globalData_00b041e8;
    do {
      integerValue6 = *pointerValue7;
      pointerValue7 = pointerValue7 + 1;
      integerValue6 = integerValue6 * globalData_00b041f0;
      floatValue1 = floatValue1 + *(float *)(integerValue6 + 0xc + globalData_00b041e0);
      floatValue2 = floatValue2 + *(float *)(integerValue6 + 0x10 + globalData_00b041e0);
      floatValue3 = floatValue3 + *(float *)(integerValue6 + 0x14 + globalData_00b041e0);
      integerValue8 = integerValue8 + -1;
    } while (integerValue8 != 0);
    localValue_8 = floatValue2;
    localValue_4 = floatValue3;
  }
  floatValue1 = floatValue1 + globalData_00b818a0;
  *parameter2 = floatValue1;
  parameter2[1] = floatValue4 + localValue_8;
  parameter2[2] = floatValue5 + localValue_4;
  *parameter2 = floatValue1 * *(float *)(parameter1 + 0xdc) * 255.0;
  parameter2[1] = (floatValue4 + localValue_8) * *(float *)(parameter1 + 0xdc) * 255.0;
  parameter2[2] = (floatValue5 + localValue_4) * *(float *)(parameter1 + 0xdc) * 255.0;
  return;
}
