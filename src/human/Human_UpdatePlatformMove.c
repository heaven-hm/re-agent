/*
 * Project I.G.I. (2000) - decompiled function 00460CF0
 *
 * Name      : Human_UpdatePlatformMove
 * Module    : human
 * Signature : void Human_UpdatePlatformMove(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_UpdatePlatformMove(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  float *floatPointer3;
  float *floatPointer4;
  long double floatValue5;
  double *localValue_54;
  float *stackFloatPointer_50;
  double *stackDoublePointer_4c;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue1 = *(int32_t *)(parameter1 + 0x76c);
  *(uint32_t *)(parameter1 + 0x760) = 0;
  *(uint32_t *)(parameter1 + 0x75c) = 0;
  *(uint32_t *)(parameter1 + 0x728) = 0;
  *(uint32_t *)(parameter1 + 0x72c) = 0;
  *(uint32_t *)(parameter1 + 0x730) = 0;
  *(float *)(parameter1 + 0x734) = 0.0;
  *(uint32_t *)(parameter1 + 0x738) = 0;
  *(uint32_t *)(parameter1 + 0x73c) = 0;
  *(uint32_t *)(parameter1 + 0x740) = 0;
  *(uint32_t *)(parameter1 + 0x744) = 0;
  *(uint32_t *)(parameter1 + 0x748) = 0;
  *(uint32_t *)(parameter1 + 0x74c) = 0;
  *(uint32_t *)(parameter1 + 0x750) = 0;
  *(uint32_t *)(parameter1 + 0x754) = 0;
  *(uint32_t *)(parameter1 + 0x758) = 0;
  *(uint32_t *)(parameter1 + 0x764) = 0;
  if ((integerValue1 == 0) && (integerValue1 = Human_GetGround(parameter1), integerValue1 == 0)) {
    return;
  }
  unsignedValue2 = Game_GetEvent14();
  if ((&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)] != 0) {
    unsignedValue2 = Game_GetEvent14();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
              (integerValue1,&localValue_54);
    if (localValue_54 != (double *)0x0) {
      floatValue5 = (long double)*localValue_54 - (long double)*(double *)(parameter1 + 0x20);
      stackDoubleValue_40 = localValue_54[1] - *(double *)(parameter1 + 0x28);
      stackDoubleValue_38 = localValue_54[2] - *(double *)(parameter1 + 0x30);
      stackDoubleValue_10 = (double)((long double)stackFloatPointer_50[3] * floatValue5 +
                          (long double)stackFloatPointer_50[4] * (long double)stackDoubleValue_40 +
                          (long double)stackFloatPointer_50[5] * (long double)stackDoubleValue_38);
      stackDoubleValue_8 = (double)((long double)stackFloatPointer_50[6] * floatValue5 +
                         (long double)stackFloatPointer_50[7] * (long double)stackDoubleValue_40 +
                         (long double)stackFloatPointer_50[8] * (long double)stackDoubleValue_38);
      stackDoubleValue_28 = (stackDoubleValue_40 - stackDoubleValue_10) + stackDoublePointer_4c[1];
      stackDoubleValue_20 = (stackDoubleValue_38 - stackDoubleValue_8) + stackDoublePointer_4c[2];
      *(float *)(parameter1 + 0x728) =
           (float)((floatValue5 - ((long double)*stackFloatPointer_50 * floatValue5 +
                            (long double)stackFloatPointer_50[1] * (long double)stackDoubleValue_40 +
                            (long double)stackFloatPointer_50[2] * (long double)stackDoubleValue_38)) + (long double)*stackDoublePointer_4c);
      *(float *)(parameter1 + 0x72c) = (float)stackDoubleValue_28;
      *(float *)(parameter1 + 0x730) = (float)stackDoubleValue_20;
      floatPointer3 = stackFloatPointer_50;
      floatPointer4 = (float *)(parameter1 + 0x734);
      for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
        *floatPointer4 = *floatPointer3;
        floatPointer3 = floatPointer3 + 1;
        floatPointer4 = floatPointer4 + 1;
      }
      Mat33_ToEulerAngles(stackFloatPointer_50,(uint32_t *)(parameter1 + 0x75c),parameter1 + 0x760,
                          (uint32_t *)(parameter1 + 0x764));
    }
  }
  return;
}
