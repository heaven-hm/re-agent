/*
 * Project I.G.I. (2000) - decompiled function 0051A4A0
 *
 * Name      : SplinePath_GetMatrix
 * Module    : anim
 * Signature : void SplinePath_GetMatrix(SplinePath * splinePath, float * floatPtr, int intValue, float floatValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_GetMatrix(SplinePath * splinePath, float * floatPtr, int intValue, float floatValue)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(splinePath));
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  int32_t index = (int32_t)(intValue);
  double unsignedValue = (double)(floatValue);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float * floatPtr5;
  int32_t intValue6;
  float * floatPtr7;
  long double floatValue8;
  long double floatValue9;
  char localVar_75;
  float localVar_74;
  float localVar_70;
  float localVar_6c [2];
  float localVar_64;
  float localVar_60;
  float localVar_5c;
  float localVar_58;
  float localVar_50 [5];
  float localVar_3c [7];
  float localVar_20;
  float localVar_14;
  float localVar_8;

  Quat_SlerpPrepare((char *)(uintptr_t)(&localVar_75), (float *)(uintptr_t)(&localVar_74), (float *)(uintptr_t)(localVar_6c), (const Quat *)(uintptr_t)(*(int32_t *)(param + 0x68 + index * 4) + 0x60), (const Quat *)(uintptr_t)(*(int32_t *)(param + 0x6c + index * 4) + 0x60));
  if (localVar_75 == '\0') {
    floatPtr5 = (float *)(*(int32_t *)(param + 0x6c + index * 4) + 0x60);
    floatPtr7 = localVar_50;
    for (intValue6 = 5; intValue6 != 0; intValue6 = intValue6 + -1) {
      *floatPtr7 = *floatPtr5;
      floatPtr5 = floatPtr5 + 1;
      floatPtr7 = floatPtr7 + 1;
    }
  }
  else {
    intValue6 = *(int32_t *)(param + 0x6c + index * 4);
    localVar_50[0] = -*(float *)(intValue6 + 0x60);
    localVar_50[1] = -*(float *)(intValue6 + 100);
    localVar_50[2] = -*(float *)(intValue6 + 0x68);
    localVar_50[3] = -*(float *)(intValue6 + 0x6c);
  }
  if (localVar_74 == 0.0) {
    floatPtr5 = (float *)(*(int32_t *)(param + 0x68 + index * 4) + 0x60);
    floatPtr7 = localVar_3c;
    for (intValue6 = 5; intValue6 != 0; intValue6 = intValue6 + -1) {
      *floatPtr7 = *floatPtr5;
      floatPtr5 = floatPtr5 + 1;
      floatPtr7 = floatPtr7 + 1;
    }
    floatValue8 = (long double)localVar_3c[3];
  }
  else {
    if (0.01 <= localVar_74) {
      localVar_70 = localVar_74 * unsignedValue;
      floatValue8 = (long double)fsin((long double)localVar_74 - (long double)localVar_70);
      floatValue8 = floatValue8 * (long double)localVar_6c[0];
      floatValue9 = (long double)fsin((long double)localVar_70);
      floatValue9 = floatValue9 * (long double)localVar_6c[0];
    }
    else {
      floatValue8 = (long double)1.0 - (long double)unsignedValue;
      floatValue9 = (long double)unsignedValue;
    }
    intValue6 = *(int32_t *)(param + 0x68 + index * 4);
    localVar_3c[0] = (float)(floatValue9 * (long double)localVar_50[0] + floatValue8 * (long double)*(float *)(intValue6 + 0x60));
    localVar_3c[1] = (float)(floatValue9 * (long double)localVar_50[1] + floatValue8 * (long double)*(float *)(intValue6 + 100));
    localVar_3c[2] = (float)(floatValue9 * (long double)localVar_50[2] + floatValue8 * (long double)*(float *)(intValue6 + 0x68));
    floatValue8 = floatValue9 * (long double)localVar_50[3] + floatValue8 * (long double)*(float *)(intValue6 + 0x6c);
  }
  localVar_20 = (float)((long double)localVar_3c[2] * (long double)localVar_3c[0] +
                     (long double)localVar_3c[2] * (long double)localVar_3c[0] +
                    floatValue8 * (long double)localVar_3c[1] + floatValue8 * (long double)localVar_3c[1]);
  localVar_14 = (float)(((long double)localVar_3c[2] * (long double)localVar_3c[1] +
                     (long double)localVar_3c[2] * (long double)localVar_3c[1]) -
                    (floatValue8 * (long double)localVar_3c[0] + floatValue8 * (long double)localVar_3c[0]));
  localVar_8 = (1.0 - (localVar_3c[0] * localVar_3c[0] + localVar_3c[0] * localVar_3c[0])) -
            (localVar_3c[1] * localVar_3c[1] + localVar_3c[1] * localVar_3c[1]);
  floatPtr5 = (float *)(uintptr_t)(int64_t)(SplinePath_GetTangent((float *)(uintptr_t)(localVar_3c), (SplinePath *)(uintptr_t)(param), (int)(index), (float)(unsignedValue)));
  floatValue1 = *floatPtr5;
  localVar_64 = floatPtr5[1];
  localVar_60 = floatPtr5[2];
  if (((floatValue1 != 0.0) || (localVar_64 != 0.0)) || (localVar_60 != 0.0)) {
    floatValue3 = 1.0 / SQRT(localVar_60 * localVar_60 + localVar_64 * localVar_64 + floatValue1 * floatValue1);
    floatValue1 = floatValue1 * floatValue3;
    localVar_64 = localVar_64 * floatValue3;
    localVar_60 = localVar_60 * floatValue3;
  }
  localVar_5c = localVar_64 * localVar_8 - localVar_60 * localVar_14;
  localVar_58 = -(floatValue1 * localVar_8 - localVar_60 * localVar_20);
  floatValue3 = floatValue1 * localVar_14 - localVar_64 * localVar_20;
  if (((localVar_5c != 0.0) || (localVar_58 != 0.0)) || (floatValue3 != 0.0)) {
    floatValue2 = 1.0 / SQRT(floatValue3 * floatValue3 + localVar_58 * localVar_58 + localVar_5c * localVar_5c);
    localVar_5c = localVar_5c * floatValue2;
    localVar_58 = localVar_58 * floatValue2;
    floatValue3 = floatValue2 * floatValue3;
  }
  localVar_3c[0] = localVar_58 * localVar_60 - floatValue3 * localVar_64;
  localVar_3c[1] = -(localVar_5c * localVar_60 - floatValue3 * floatValue1);
  floatValue2 = localVar_5c * localVar_64 - localVar_58 * floatValue1;
  if (((localVar_3c[0] != 0.0) || (localVar_3c[1] != 0.0)) || (floatValue2 != 0.0)) {
    floatValue4 = 1.0 / SQRT(floatValue2 * floatValue2 + localVar_3c[1] * localVar_3c[1] + localVar_3c[0] * localVar_3c[0]);
    localVar_3c[0] = localVar_3c[0] * floatValue4;
    localVar_3c[1] = localVar_3c[1] * floatValue4;
    floatValue2 = floatValue4 * floatValue2;
  }
  *out = localVar_5c;
  out[6] = floatValue3;
  out[3] = localVar_58;
  out[1] = floatValue1;
  out[4] = localVar_64;
  out[8] = floatValue2;
  out[7] = localVar_60;
  out[2] = localVar_3c[0];
  out[5] = localVar_3c[1];
  return;

}
