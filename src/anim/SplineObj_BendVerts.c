/*
 * Project I.G.I. (2000) - decompiled function 004E1440
 *
 * Name      : SplineObj_BendVerts
 * Module    : anim
 * Signature : void SplineObj_BendVerts(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObj_BendVerts(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  int32_t integerValue16;
  float *floatPointer17;
  int32_t integerValue18;
  int32_t localValue_20;

  integerValue16 = parameter1;
  floatPointer17 = (float *)*parameter2;
  if (*(char *)(parameter1 + 0x5b4) == '\0') {
    if (*(char *)(parameter1 + 0x5b5) == '\0') {
      floatValue3 = *(float *)(parameter1 + 0xfc);
    }
    else {
      floatValue3 = *(float *)(parameter1 + 0x100);
    }
    floatValue4 = (float)*(int32_t *)(parameter1 + 0x59c) *
            (1.0 / (*(float *)(parameter1 + 0x100) - *(float *)(parameter1 + 0xfc)));
    if (*(char *)(parameter1 + 0x5b5) != '\0') {
      floatValue4 = -floatValue4;
    }
    integerValue18 = 0;
    if (0 < (int32_t)parameter2[1]) {
      do {
        floatValue5 = (-floatValue3 + *floatPointer17) * floatValue4;
        localValue_20 = (int32_t)(int64_t)ROUND(floatValue5);
        parameter1 = localValue_20;
        if (localValue_20 == *(int32_t *)(integerValue16 + 0x59c)) {
          parameter1 = localValue_20 + -1;
        }
        floatValue5 = floatValue5 - (float)parameter1;
        if (0.0 <= floatValue5) {
          if (1.0 < floatValue5) {
            floatValue5 = 1.0;
          }
        }
        else {
          floatValue5 = 0.0;
        }
        integerValue18 = integerValue18 + 1;
        integerValue1 = integerValue16 + parameter1 * 0x28;
        integerValue2 = integerValue16 + parameter1 * 0xc;
        floatValue13 = *(float *)(integerValue16 + 0x204 + parameter1 * 0x28) * floatPointer17[1] +
                 *(float *)(integerValue16 + 0x208 + parameter1 * 0x28) * floatPointer17[2] +
                 *(float *)(integerValue2 + 0x104);
        floatValue14 = *(float *)(integerValue1 + 0x210) * floatPointer17[1] + *(float *)(integerValue1 + 0x214) * floatPointer17[2] +
                 *(float *)(integerValue16 + (parameter1 * 3 + 0x42) * 4);
        floatValue15 = *(float *)(integerValue1 + 0x21c) * floatPointer17[1] + *(float *)(integerValue1 + 0x220) * floatPointer17[2] +
                 *(float *)(integerValue2 + 0x10c);
        floatValue6 = *(float *)(integerValue1 + 0x23c);
        floatValue7 = *(float *)(integerValue1 + 0x238);
        floatValue8 = *(float *)(integerValue1 + 0x248);
        floatValue9 = *(float *)(integerValue1 + 0x244);
        floatValue10 = floatPointer17[1];
        floatValue11 = *(float *)(integerValue16 + (parameter1 * 3 + 0x45) * 4);
        floatValue12 = *(float *)(integerValue2 + 0x118);
        *floatPointer17 = ((*(float *)(integerValue1 + 0x22c) * floatPointer17[1] + *(float *)(integerValue1 + 0x230) * floatPointer17[2]
                    + *(float *)(integerValue2 + 0x110)) - floatValue13) * floatValue5 + floatValue13;
        floatPointer17[1] = ((floatValue7 * floatPointer17[1] + floatValue6 * floatPointer17[2] + floatValue11) - floatValue14) * floatValue5 + floatValue14;
        floatPointer17[2] = ((floatValue9 * floatValue10 + floatValue8 * floatPointer17[2] + floatValue12) - floatValue15) * floatValue5 + floatValue15;
        floatPointer17 = floatPointer17 + 6;
      } while (integerValue18 < (int32_t)parameter2[1]);
    }
  }
  else {
    floatValue3 = *(float *)(parameter1 + 0xfc);
    floatValue4 = *(float *)(parameter1 + 0x100);
    integerValue16 = 0;
    if (0 < (int32_t)parameter2[1]) {
      do {
        floatValue13 = *floatPointer17 - (floatValue3 + floatValue4) * 0.5;
        floatValue5 = floatPointer17[1];
        floatValue6 = floatPointer17[2];
        integerValue16 = integerValue16 + 1;
        floatValue7 = *(float *)(parameter1 + 0x84);
        floatValue8 = *(float *)(parameter1 + 0x80);
        floatValue9 = *(float *)(parameter1 + 0x7c);
        floatValue10 = *(float *)(parameter1 + 0x88);
        floatValue11 = *(float *)(parameter1 + 0x90);
        floatValue12 = *(float *)(parameter1 + 0x8c);
        *floatPointer17 = floatValue5 * *(float *)(parameter1 + 0x74) +
                   floatValue6 * *(float *)(parameter1 + 0x78) + floatValue13 * *(float *)(parameter1 + 0x70);
        floatPointer17[1] = floatValue13 * floatValue9 + floatValue5 * floatValue8 + floatValue6 * floatValue7;
        floatPointer17[2] = floatValue5 * floatValue12 + floatValue6 * floatValue11 + floatValue13 * floatValue10;
        floatPointer17 = floatPointer17 + 6;
      } while (integerValue16 < (int32_t)parameter2[1]);
      return;
    }
  }
  return;
}
