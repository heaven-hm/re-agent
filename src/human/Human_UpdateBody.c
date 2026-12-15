/*
 * Project I.G.I. (2000) - decompiled function 004610C0
 *
 * Name      : Human_UpdateBody
 * Module    : human
 * Signature : void Human_UpdateBody(float parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_UpdateBody(float parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  float *floatPointer6;
  float *floatPointer7;
  long double floatValue8;
  uint32_t localValue_30;
  float localValue_2c;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  int32_t localValue_4;

  floatValue4 = parameter1;
  integerValue5 = *(int32_t *)((int32_t)parameter1 + 0x76c);
  integerValue2 = *(int32_t *)((int32_t)parameter1 + 0x4ec);
  if (integerValue5 == 0) {
    floatValue8 = (long double)fptan((long double)0.7853981852531433);
    floatValue1 = *(float *)((int32_t)parameter1 + 0x1b0);
    if (floatValue8 == (long double)*(float *)(integerValue2 + 0x1e4)) {
      floatValue1 = (floatValue1 + *(float *)((int32_t)parameter1 + 0x110)) * 0.5;
    }
    if (*(char *)((int32_t)parameter1 + 0x510) != '\0') {
      floatValue1 = 0.0;
    }
    *(uint32_t *)((int32_t)parameter1 + 0x4fc) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x4f8) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x504) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x500) = 0;
    parameter1 = -(floatValue1 * 3.1415927) * *(float *)(integerValue2 + 0x1e4);
    floatValue3 = floatValue1;
    if (floatValue1 < 0.0) {
      floatValue3 = -floatValue1;
    }
    if (floatValue3 < 0.06) {
      if (floatValue1 < 0.0) {
        floatValue1 = -floatValue1;
      }
      parameter1 = parameter1 / (2.0 - floatValue1 * 16.666666);
    }
    floatValue1 = parameter1 + *(float *)((int32_t)floatValue4 + 0x764) + *(float *)((int32_t)floatValue4 + 0x50c);
    *(float *)((int32_t)floatValue4 + 0x50c) = floatValue1;
    *(float *)((int32_t)floatValue4 + 0x508) = floatValue1 + *(float *)(integerValue2 + 0x134);
  }
  else {
    localValue_28[0] = *(float *)((int32_t)parameter1 + 0x788) * *(float *)(integerValue5 + 0x70) +
                  *(float *)(integerValue5 + 0x74) * *(float *)((int32_t)parameter1 + 0x794) +
                  *(float *)((int32_t)parameter1 + 0x7a0) * *(float *)(integerValue5 + 0x78);
    localValue_28[1] = *(float *)((int32_t)parameter1 + 0x78c) * *(float *)(integerValue5 + 0x70) +
                  *(float *)(integerValue5 + 0x74) * *(float *)((int32_t)parameter1 + 0x798) +
                  *(float *)((int32_t)parameter1 + 0x7a4) * *(float *)(integerValue5 + 0x78);
    localValue_28[2] = *(float *)((int32_t)parameter1 + 0x790) * *(float *)(integerValue5 + 0x70) +
                  *(float *)(integerValue5 + 0x74) * *(float *)((int32_t)parameter1 + 0x79c) +
                  *(float *)((int32_t)parameter1 + 0x7a8) * *(float *)(integerValue5 + 0x78);
    localValue_28[3] = *(float *)((int32_t)parameter1 + 0x794) * *(float *)(integerValue5 + 0x80) +
                  *(float *)((int32_t)parameter1 + 0x7a0) * *(float *)(integerValue5 + 0x84) +
                  *(float *)((int32_t)parameter1 + 0x788) * *(float *)(integerValue5 + 0x7c);
    localValue_18 = *(float *)((int32_t)parameter1 + 0x798) * *(float *)(integerValue5 + 0x80) +
               *(float *)((int32_t)parameter1 + 0x7a4) * *(float *)(integerValue5 + 0x84) +
               *(float *)((int32_t)parameter1 + 0x78c) * *(float *)(integerValue5 + 0x7c);
    localValue_14 = *(float *)((int32_t)parameter1 + 0x79c) * *(float *)(integerValue5 + 0x80) +
               *(float *)((int32_t)parameter1 + 0x7a8) * *(float *)(integerValue5 + 0x84) +
               *(float *)((int32_t)parameter1 + 0x790) * *(float *)(integerValue5 + 0x7c);
    localValue_10 = *(float *)((int32_t)parameter1 + 0x788) * *(float *)(integerValue5 + 0x88) +
               *(float *)((int32_t)parameter1 + 0x794) * *(float *)(integerValue5 + 0x8c) +
               *(float *)((int32_t)parameter1 + 0x7a0) * *(float *)(integerValue5 + 0x90);
    localValue_c = *(float *)((int32_t)parameter1 + 0x78c) * *(float *)(integerValue5 + 0x88) +
              *(float *)((int32_t)parameter1 + 0x798) * *(float *)(integerValue5 + 0x8c) +
              *(float *)((int32_t)parameter1 + 0x7a4) * *(float *)(integerValue5 + 0x90);
    localValue_8 = *(float *)((int32_t)parameter1 + 0x790) * *(float *)(integerValue5 + 0x88) +
              *(float *)((int32_t)parameter1 + 0x79c) * *(float *)(integerValue5 + 0x8c) +
              *(float *)((int32_t)parameter1 + 0x7a8) * *(float *)(integerValue5 + 0x90);
    localValue_4 = *(int32_t *)((int32_t)parameter1 + 0x7ac) + 1 + *(int32_t *)(integerValue5 + 0x94);
    floatPointer6 = localValue_28;
    floatPointer7 = localValue_28;
    for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *floatPointer7 = *floatPointer6;
      floatPointer6 = floatPointer6 + 1;
      floatPointer7 = floatPointer7 + 1;
    }
    Mat33_ToEulerAngles(localValue_28,&parameter1,&localValue_30,&localValue_2c);
    *(float *)((int32_t)floatValue4 + 0x4fc) = parameter1;
    *(float *)((int32_t)floatValue4 + 0x4f8) = parameter1;
    *(uint32_t *)((int32_t)floatValue4 + 0x504) = localValue_30;
    *(uint32_t *)((int32_t)floatValue4 + 0x500) = localValue_30;
    *(float *)((int32_t)floatValue4 + 0x50c) = localValue_2c;
    *(float *)((int32_t)floatValue4 + 0x508) = localValue_2c + *(float *)(integerValue2 + 0x134);
  }
  Mat33_FromEulerAngles
            ((int32_t)floatValue4 + 0x78,*(uint32_t *)((int32_t)floatValue4 + 0x4f8),
             *(uint32_t *)((int32_t)floatValue4 + 0x500),*(uint32_t *)((int32_t)floatValue4 + 0x508));
  return;
}
