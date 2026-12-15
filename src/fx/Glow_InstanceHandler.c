/*
 * Project I.G.I. (2000) - decompiled function 00512940
 *
 * Name      : Glow_InstanceHandler
 * Module    : fx
 * Signature : void Glow_InstanceHandler(int32_t parameter1)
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

void Glow_InstanceHandler(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  float stackFloatValue_20;
  float stackFloatValue_1c;
  float stackFloatValue_18;
  uint32_t stackUnsignedValue_14;
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  integerValue1 = parameter1;
  integerValue4 = 0;
  integerValue3 = 0;
  stackFloatValue_20 = 0.0;
  stackFloatValue_1c = 0.0;
  stackFloatValue_18 = 0.0;
  if (globalData_00bcab38 == 0) {
    globalData_00b015a8 = globalData_00b015a8 + -1;
    integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0x24) + globalData_00b015b4);
    if (integerValue1 != globalData_00b015a8) {
      integerValue4 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
      unsignedValue2 = *(uint32_t *)(globalData_00b015a4 + integerValue1 * 4);
      integerValue3 = *(int32_t *)(globalData_00b015b4 + integerValue4);
      *(uint32_t *)(globalData_00b015a4 + integerValue1 * 4) = *(uint32_t *)(globalData_00b015a4 + integerValue3 * 4);
      *(uint32_t *)(globalData_00b015a4 + integerValue3 * 4) = unsignedValue2;
      *(int32_t *)(globalData_00b015b4 + integerValue4) = integerValue1;
      return;
    }
  }
  else {
    integerValue5 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
    *(int32_t *)(globalData_00b015b4 + integerValue5) = globalData_00b015a8;
    globalData_00b015a8 = globalData_00b015a8 + 1;
    stackUnsignedValue_14 = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x14) - 16.0);
    unsignedValue2 = stackUnsignedValue_14;
    stackUnsignedValue_14 = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x10) - 16.0);
    AIGraph_LoadParameters(integerValue5,stackUnsignedValue_14,unsignedValue2,0x20,0x20);
    parameter1 = -0x10;
    stackFloatValue_4 = stackFloatValue_20;
    do {
      stackFloatValue_20 = -NAN;
      do {
        if (((&globalData_00a7dc64)[integerValue4] != '\0') &&
           (*(int16_t *)(integerValue5 + integerValue3 * 2) == *(int16_t *)(*(int32_t *)(integerValue1 + 0x24) + integerValue3 * 2))) {
          stackFloatValue_4 = stackFloatValue_4 + 1.0;
          stackFloatValue_1c = (float)(int32_t)stackFloatValue_20 + stackFloatValue_1c;
          stackFloatValue_18 = stackFloatValue_18 + (float)parameter1;
        }
        integerValue3 = integerValue3 + 1;
        integerValue4 = integerValue4 + 1;
        stackFloatValue_20 = (float)((int32_t)stackFloatValue_20 + 1);
      } while ((int32_t)stackFloatValue_20 < 0x10);
      parameter1 = parameter1 + 1;
    } while (parameter1 < 0x10);
    if (stackFloatValue_4 != 0.0) {
      *(float *)(integerValue1 + 0x10) = stackFloatValue_1c / stackFloatValue_4 + *(float *)(integerValue1 + 0x10);
      *(float *)(integerValue1 + 0x14) = stackFloatValue_18 / stackFloatValue_4 + *(float *)(integerValue1 + 0x14);
    }
    stackFloatValue_4 = stackFloatValue_4 * 0.0009765625;
    stackFloatValue_c = stackFloatValue_4 * *(float *)(integerValue1 + 0x18);
    stackFloatValue_8 = stackFloatValue_4 * *(float *)(integerValue1 + 0x1c);
    stackFloatValue_4 = stackFloatValue_4 * *(float *)(integerValue1 + 0x20);
    LensFlare_Draw(*(uint32_t *)(integerValue1 + 0xc),integerValue1 + 0x10,&stackFloatValue_c);
    globalData_00b015a8 = globalData_00b015a8 + -1;
    integerValue3 = *(int32_t *)(globalData_00b015b4 + integerValue5);
    if (integerValue3 != globalData_00b015a8) {
      integerValue5 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
      unsignedValue2 = *(uint32_t *)(globalData_00b015a4 + integerValue3 * 4);
      integerValue4 = *(int32_t *)(globalData_00b015b4 + integerValue5);
      *(uint32_t *)(globalData_00b015a4 + integerValue3 * 4) = *(uint32_t *)(globalData_00b015a4 + integerValue4 * 4);
      *(uint32_t *)(globalData_00b015a4 + integerValue4 * 4) = unsignedValue2;
      *(int32_t *)(globalData_00b015b4 + integerValue5) = integerValue3;
    }
    globalData_00b015a8 = globalData_00b015a8 + -1;
    integerValue1 = *(int32_t *)(*(int32_t *)(integerValue1 + 0x24) + globalData_00b015b4);
    if (integerValue1 != globalData_00b015a8) {
      integerValue4 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
      unsignedValue2 = *(uint32_t *)(globalData_00b015a4 + integerValue1 * 4);
      integerValue3 = *(int32_t *)(globalData_00b015b4 + integerValue4);
      *(uint32_t *)(globalData_00b015a4 + integerValue1 * 4) = *(uint32_t *)(globalData_00b015a4 + integerValue3 * 4);
      *(uint32_t *)(globalData_00b015a4 + integerValue3 * 4) = unsignedValue2;
      *(int32_t *)(globalData_00b015b4 + integerValue4) = integerValue1;
    }
  }
  return;
}
