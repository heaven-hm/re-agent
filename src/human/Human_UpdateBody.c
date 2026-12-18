/*
 * Project I.G.I. (2000) - decompiled function 004610C0
 *
 * Name      : Human_UpdateBody
 * Module    : human
 * Signature : void Human_UpdateBody(Human * human2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_UpdateBody(Human * human2)
{
  double human = (double)igi_guest_addr((const void *)(human2));
  float floatValue1;
  int32_t intValue2;
  float floatValue3;
  float floatValue4;
  int32_t intValue5;
  float * floatPtr6;
  float * floatPtr7;
  long double floatValue8;
  uint32_t localVar_30;
  float localVar_2c;
  float localVar_28 [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  int32_t localVar_4;

  floatValue4 = human;
  intValue5 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0x76c));
  intValue2 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0x4ec));
  if (intValue5 == 0) {
    floatValue8 = (long double)fptan((long double)0.7853981852531433);
    floatValue1 = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x1b0));
    if (floatValue8 == (long double)*(float *)(uintptr_t)(int64_t)((intValue2 + 0x1e4))) {
      floatValue1 = (floatValue1 + *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x110))) * 0.5;
    }
    if (*(char *)(uintptr_t)(int64_t)(((int32_t)human + 0x510)) != '\0') {
      floatValue1 = 0.0;
    }
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0x4fc)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0x4f8)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0x504)) = 0;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0x500)) = 0;
    human = -(floatValue1 * 3.1415927) * *(float *)(uintptr_t)(int64_t)((intValue2 + 0x1e4));
    floatValue3 = floatValue1;
    if (floatValue1 < 0.0) {
      floatValue3 = -floatValue1;
    }
    if (floatValue3 < 0.06) {
      if (floatValue1 < 0.0) {
        floatValue1 = -floatValue1;
      }
      human = human / (2.0 - floatValue1 * 16.666666);
    }
    floatValue1 = human + *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x764)) + *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x50c));
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x50c)) = floatValue1;
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x508)) = floatValue1 + *(float *)(intValue2 + 0x134);
  }
  else {
    localVar_28[0] = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x788)) * *(float *)(intValue5 + 0x70) +
                  *(float *)(intValue5 + 0x74) * *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x794)) +
                  *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x7a0)) * *(float *)(intValue5 + 0x78);
    localVar_28[1] = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x78c)) * *(float *)(intValue5 + 0x70) +
                  *(float *)(intValue5 + 0x74) * *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x798)) +
                  *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x7a4)) * *(float *)(intValue5 + 0x78);
    localVar_28[2] = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x790)) * *(float *)(intValue5 + 0x70) +
                  *(float *)(intValue5 + 0x74) * *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x79c)) +
                  *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x7a8)) * *(float *)(intValue5 + 0x78);
    localVar_28[3] = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x794)) * *(float *)(intValue5 + 0x80) +
                  *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x7a0)) * *(float *)(intValue5 + 0x84) +
                  *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x788)) * *(float *)(intValue5 + 0x7c);
    localVar_18 = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x798)) * *(float *)(intValue5 + 0x80) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x7a4)) * *(float *)(intValue5 + 0x84) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x78c)) * *(float *)(intValue5 + 0x7c);
    localVar_14 = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x79c)) * *(float *)(intValue5 + 0x80) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x7a8)) * *(float *)(intValue5 + 0x84) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x790)) * *(float *)(intValue5 + 0x7c);
    localVar_10 = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x788)) * *(float *)(intValue5 + 0x88) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x794)) * *(float *)(intValue5 + 0x8c) +
               *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x7a0)) * *(float *)(intValue5 + 0x90);
    localVar_c = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x78c)) * *(float *)(intValue5 + 0x88) +
              *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x798)) * *(float *)(intValue5 + 0x8c) +
              *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x7a4)) * *(float *)(intValue5 + 0x90);
    localVar_8 = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x790)) * *(float *)(intValue5 + 0x88) +
              *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x79c)) * *(float *)(intValue5 + 0x8c) +
              *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x7a8)) * *(float *)(intValue5 + 0x90);
    localVar_4 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0x7ac)) + 1 + *(int32_t *)(intValue5 + 0x94);
    floatPtr6 = localVar_28;
    floatPtr7 = localVar_28;
    for (intValue5 = 10; intValue5 != 0; intValue5 = intValue5 + -1) {
      *floatPtr7 = *floatPtr6;
      floatPtr6 = floatPtr6 + 1;
      floatPtr7 = floatPtr7 + 1;
    }
    Matrix_GetEuler((const Matrix *)(uintptr_t)(localVar_28), (float *)(uintptr_t)(&human), (float *)(uintptr_t)(&localVar_30), (float *)(uintptr_t)(&localVar_2c));
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x4fc)) = human;
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x4f8)) = human;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x504)) = localVar_30;
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x500)) = localVar_30;
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x50c)) = localVar_2c;
    *(float *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x508)) = localVar_2c + *(float *)(intValue2 + 0x134);
  }
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)((int32_t)floatValue4 + 0x78), (float)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x4f8))), (float)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x500))), (float)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue4 + 0x508))));
  return;

}
