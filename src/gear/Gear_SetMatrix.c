/*
 * Project I.G.I. (2000) - decompiled function 004355A0
 *
 * Name      : Gear_SetMatrix
 * Module    : gear
 * Signature : void Gear_SetMatrix(int32_t parameter1,float *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "gear.h"

void Gear_SetMatrix(int32_t parameter1,float *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  float *floatPointer5;
  float *floatPointer6;
  float localValue_54;
  float localValue_50 [4];
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  int32_t localValue_2c;
  float localValue_24;
  float localValue_20;
  float localValue_18;
  float localValue_14;
  float localValue_c;
  float localValue_8;

  localValue_54 = 0.0;
  if ((*(char *)(*(int32_t *)(parameter1 + 0x138) + 4) != '\0') &&
     (*(char *)(*(int32_t *)(parameter1 + 0x130) + 0x82d) != '\0')) {
    localValue_54 = *(float *)(*(int32_t *)(parameter1 + 0x130) + 0x72c) * 0.7853982;
  }
  Mat33_FromEulerAngles(localValue_50,*(uint32_t *)(parameter1 + 0x13c),0,localValue_54);
  floatValue1 = localValue_50[3] * *(float *)(parameter1 + 0x10c) +
          localValue_38 * *(float *)(parameter1 + 0x110) + localValue_50[0] * *(float *)(parameter1 + 0x108);
  localValue_24 = localValue_40 * *(float *)(parameter1 + 0x10c) +
             localValue_34 * *(float *)(parameter1 + 0x110) + localValue_50[1] * *(float *)(parameter1 + 0x108);
  localValue_20 = localValue_3c * *(float *)(parameter1 + 0x10c) +
             localValue_30 * *(float *)(parameter1 + 0x110) + localValue_50[2] * *(float *)(parameter1 + 0x108);
  floatValue2 = localValue_50[3] * *(float *)(parameter1 + 0x118) +
          localValue_38 * *(float *)(parameter1 + 0x11c) + localValue_50[0] * *(float *)(parameter1 + 0x114);
  localValue_18 = localValue_40 * *(float *)(parameter1 + 0x118) +
             localValue_34 * *(float *)(parameter1 + 0x11c) + localValue_50[1] * *(float *)(parameter1 + 0x114);
  localValue_14 = localValue_3c * *(float *)(parameter1 + 0x118) +
             localValue_30 * *(float *)(parameter1 + 0x11c) + localValue_50[2] * *(float *)(parameter1 + 0x114);
  floatValue3 = localValue_50[0] * *(float *)(parameter1 + 0x120) +
          localValue_50[3] * *(float *)(parameter1 + 0x124) + localValue_38 * *(float *)(parameter1 + 0x128);
  localValue_c = localValue_50[1] * *(float *)(parameter1 + 0x120) +
            localValue_40 * *(float *)(parameter1 + 0x124) + localValue_34 * *(float *)(parameter1 + 0x128);
  localValue_8 = localValue_50[2] * *(float *)(parameter1 + 0x120) +
            localValue_3c * *(float *)(parameter1 + 0x124) + localValue_30 * *(float *)(parameter1 + 0x128);
  localValue_50[0] = floatValue1 * *parameter2 + floatValue2 * parameter2[1] + floatValue3 * parameter2[2];
  localValue_50[1] = localValue_24 * *parameter2 + localValue_18 * parameter2[1] + localValue_c * parameter2[2];
  localValue_50[2] = localValue_20 * *parameter2 + localValue_14 * parameter2[1] + localValue_8 * parameter2[2];
  localValue_50[3] = floatValue2 * parameter2[4] + floatValue3 * parameter2[5] + floatValue1 * parameter2[3];
  localValue_40 = localValue_18 * parameter2[4] + localValue_c * parameter2[5] + localValue_24 * parameter2[3];
  localValue_3c = localValue_14 * parameter2[4] + localValue_8 * parameter2[5] + localValue_20 * parameter2[3];
  localValue_38 = floatValue2 * parameter2[7] + floatValue3 * parameter2[8] + floatValue1 * parameter2[6];
  localValue_34 = localValue_18 * parameter2[7] + localValue_c * parameter2[8] + localValue_24 * parameter2[6];
  localValue_2c = (int32_t)parameter2[9] + *(int32_t *)(parameter1 + 300) + 2 + localValue_2c;
  localValue_30 = localValue_14 * parameter2[7] + localValue_8 * parameter2[8] + localValue_20 * parameter2[6];
  floatPointer5 = localValue_50;
  floatPointer6 = (float *)(parameter1 + 0x70);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer6 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer6 = floatPointer6 + 1;
  }
  return;
}
