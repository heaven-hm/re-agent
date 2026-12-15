/*
 * Project I.G.I. (2000) - decompiled function 0050E0D0
 *
 * Name      : D3DQVertex_Strip
 * Module    : core
 * Signature : void D3DQVertex_Strip(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_Strip(int32_t *parameter1)
{
  float *floatPointer1;
  float *floatPointer2;
  float floatValue3;
  float floatValue4;
  uint8_t byteValue5;
  int32_t integerValue6;
  float *floatPointer7;

  byteValue5 = 0;
  integerValue6 = parameter1[3];
  if (0 < integerValue6) {
    floatPointer7 = (float *)parameter1[4];
    do {
      floatValue3 = *floatPointer7;
      floatPointer1 = floatPointer7 + 1;
      floatValue4 = *floatPointer7;
      floatPointer2 = floatPointer7 + 1;
      floatPointer7 = floatPointer7 + 9;
      byteValue5 = byteValue5 | (((globalData_00bcabdc + 1.0 < *floatPointer2) * '\x02' | globalData_00bcabd8 + 1.0 < floatValue4) << 1 |
                      *floatPointer1 < globalData_00bcabd4) << 1 | floatValue3 < globalData_00bcabd0;
      integerValue6 = integerValue6 + -1;
    } while (integerValue6 != 0);
  }
  if (*parameter1 == 0) {
    if (parameter1[3] < 3) {
      if (byteValue5 != 0) {
        if ((parameter1[1] & 0x60000U) == 0) {
          *(uint32_t *)(parameter1[4] + 8) = 0x3f800000;
          *(uint32_t *)(parameter1[4] + 0x2c) = 0x3f800000;
        }
        D3DQVertex_ClipRect(parameter1);
        return;
      }
    }
    else if (byteValue5 != 0) {
      D3DQVertex_ClipStrip(parameter1);
      return;
    }
  }
  else if (byteValue5 != 0) {
    D3DQVertex_ClipLines(parameter1);
    return;
  }
  D3DQVertex_Emit(parameter1);
  return;
}
