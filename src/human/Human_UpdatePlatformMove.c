/*
 * Project I.G.I. (2000) - decompiled function 00460CF0
 *
 * Name      : Human_UpdatePlatformMove
 * Module    : human
 * Signature : void Human_UpdatePlatformMove(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_UpdatePlatformMove(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t intValue1;
  uint32_t event14;
  float * floatPtr3;
  float * floatPtr4;
  long double floatValue5;
  double * localVar_54;
  float * stackFloatPtr_50;
  double * stackDoublePtr_4c;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_10;
  double stackDouble_8;

  intValue1 = *(int32_t *)(human + 0x76c);
  *(uint32_t *)(human + 0x760) = 0;
  *(uint32_t *)(human + 0x75c) = 0;
  *(uint32_t *)(human + 0x728) = 0;
  *(uint32_t *)(human + 0x72c) = 0;
  *(uint32_t *)(human + 0x730) = 0;
  *(float *)(human + 0x734) = 0.0;
  *(uint32_t *)(human + 0x738) = 0;
  *(uint32_t *)(human + 0x73c) = 0;
  *(uint32_t *)(human + 0x740) = 0;
  *(uint32_t *)(human + 0x744) = 0;
  *(uint32_t *)(human + 0x748) = 0;
  *(uint32_t *)(human + 0x74c) = 0;
  *(uint32_t *)(human + 0x750) = 0;
  *(uint32_t *)(human + 0x754) = 0;
  *(uint32_t *)(human + 0x758) = 0;
  *(uint32_t *)(human + 0x764) = 0;
  if ((intValue1 == 0) && (intValue1 = Human_GetGround(human), intValue1 == 0)) {
    return;
  }
  event14 = Game_GetEvent14();
  if ((&globalData_00a96ae0)[(event14 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)] != 0) {
    event14 = Game_GetEvent14();
    (*(CodePointer *)(&globalData_00a96ae0)[(event14 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
              (intValue1,&localVar_54);
    if (localVar_54 != (double *)0x0) {
      floatValue5 = (long double)*localVar_54 - (long double)*(double *)(human + 0x20);
      stackDouble_40 = localVar_54[1] - *(double *)(human + 0x28);
      stackDouble_38 = localVar_54[2] - *(double *)(human + 0x30);
      stackDouble_10 = (double)((long double)stackFloatPtr_50[3] * floatValue5 +
                          (long double)stackFloatPtr_50[4] * (long double)stackDouble_40 +
                          (long double)stackFloatPtr_50[5] * (long double)stackDouble_38);
      stackDouble_8 = (double)((long double)stackFloatPtr_50[6] * floatValue5 +
                         (long double)stackFloatPtr_50[7] * (long double)stackDouble_40 +
                         (long double)stackFloatPtr_50[8] * (long double)stackDouble_38);
      stackDouble_28 = (stackDouble_40 - stackDouble_10) + stackDoublePtr_4c[1];
      stackDouble_20 = (stackDouble_38 - stackDouble_8) + stackDoublePtr_4c[2];
      *(float *)(human + 0x728) =
           (float)((floatValue5 - ((long double)*stackFloatPtr_50 * floatValue5 +
                            (long double)stackFloatPtr_50[1] * (long double)stackDouble_40 +
                            (long double)stackFloatPtr_50[2] * (long double)stackDouble_38)) + (long double)*stackDoublePtr_4c);
      *(float *)(human + 0x72c) = (float)stackDouble_28;
      *(float *)(human + 0x730) = (float)stackDouble_20;
      floatPtr3 = stackFloatPtr_50;
      floatPtr4 = (float *)(human + 0x734);
      for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
        *floatPtr4 = *floatPtr3;
        floatPtr3 = floatPtr3 + 1;
        floatPtr4 = floatPtr4 + 1;
      }
      Matrix_GetEuler((const Matrix *)(uintptr_t)(stackFloatPtr_50), (float *)(uintptr_t)((uint32_t *)(human + 0x75c)), (float *)(uintptr_t)(human + 0x760), (float *)(uintptr_t)((uint32_t *)(human + 0x764)));
    }
  }
  return;

}
