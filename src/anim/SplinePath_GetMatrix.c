/*
 * Project I.G.I. (2000) - decompiled function 0051A4A0
 *
 * Name      : SplinePath_GetMatrix
 * Module    : anim
 * Signature : void SplinePath_GetMatrix(int32_t parameter1,float *parameter2,int32_t parameter3,float parameter4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_GetMatrix(int32_t parameter1,float *parameter2,int32_t parameter3,float parameter4)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float *floatPointer5;
  int32_t integerValue6;
  float *floatPointer7;
  long double floatValue8;
  long double floatValue9;
  char localValue_75;
  float localValue_74;
  float localValue_70;
  float localValue_6c [2];
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  float localValue_58;
  float localValue_50 [5];
  float localValue_3c [7];
  float localValue_20;
  float localValue_14;
  float localValue_8;

  Quat_SlerpPrepare(&localValue_75,&localValue_74,localValue_6c,*(int32_t *)(parameter1 + 0x68 + parameter3 * 4) + 0x60,
                    *(int32_t *)(parameter1 + 0x6c + parameter3 * 4) + 0x60);
  if (localValue_75 == '\0') {
    floatPointer5 = (float *)(*(int32_t *)(parameter1 + 0x6c + parameter3 * 4) + 0x60);
    floatPointer7 = localValue_50;
    for (integerValue6 = 5; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *floatPointer7 = *floatPointer5;
      floatPointer5 = floatPointer5 + 1;
      floatPointer7 = floatPointer7 + 1;
    }
  }
  else {
    integerValue6 = *(int32_t *)(parameter1 + 0x6c + parameter3 * 4);
    localValue_50[0] = -*(float *)(integerValue6 + 0x60);
    localValue_50[1] = -*(float *)(integerValue6 + 100);
    localValue_50[2] = -*(float *)(integerValue6 + 0x68);
    localValue_50[3] = -*(float *)(integerValue6 + 0x6c);
  }
  if (localValue_74 == 0.0) {
    floatPointer5 = (float *)(*(int32_t *)(parameter1 + 0x68 + parameter3 * 4) + 0x60);
    floatPointer7 = localValue_3c;
    for (integerValue6 = 5; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *floatPointer7 = *floatPointer5;
      floatPointer5 = floatPointer5 + 1;
      floatPointer7 = floatPointer7 + 1;
    }
    floatValue8 = (long double)localValue_3c[3];
  }
  else {
    if (0.01 <= localValue_74) {
      localValue_70 = localValue_74 * parameter4;
      floatValue8 = (long double)fsin((long double)localValue_74 - (long double)localValue_70);
      floatValue8 = floatValue8 * (long double)localValue_6c[0];
      floatValue9 = (long double)fsin((long double)localValue_70);
      floatValue9 = floatValue9 * (long double)localValue_6c[0];
    }
    else {
      floatValue8 = (long double)1.0 - (long double)parameter4;
      floatValue9 = (long double)parameter4;
    }
    integerValue6 = *(int32_t *)(parameter1 + 0x68 + parameter3 * 4);
    localValue_3c[0] = (float)(floatValue9 * (long double)localValue_50[0] + floatValue8 * (long double)*(float *)(integerValue6 + 0x60));
    localValue_3c[1] = (float)(floatValue9 * (long double)localValue_50[1] + floatValue8 * (long double)*(float *)(integerValue6 + 100));
    localValue_3c[2] = (float)(floatValue9 * (long double)localValue_50[2] + floatValue8 * (long double)*(float *)(integerValue6 + 0x68));
    floatValue8 = floatValue9 * (long double)localValue_50[3] + floatValue8 * (long double)*(float *)(integerValue6 + 0x6c);
  }
  localValue_20 = (float)((long double)localValue_3c[2] * (long double)localValue_3c[0] +
                     (long double)localValue_3c[2] * (long double)localValue_3c[0] +
                    floatValue8 * (long double)localValue_3c[1] + floatValue8 * (long double)localValue_3c[1]);
  localValue_14 = (float)(((long double)localValue_3c[2] * (long double)localValue_3c[1] +
                     (long double)localValue_3c[2] * (long double)localValue_3c[1]) -
                    (floatValue8 * (long double)localValue_3c[0] + floatValue8 * (long double)localValue_3c[0]));
  localValue_8 = (1.0 - (localValue_3c[0] * localValue_3c[0] + localValue_3c[0] * localValue_3c[0])) -
            (localValue_3c[1] * localValue_3c[1] + localValue_3c[1] * localValue_3c[1]);
  floatPointer5 = (float *)SplinePathDynCubeObj_Process(localValue_3c,parameter1,parameter3,parameter4);
  floatValue1 = *floatPointer5;
  localValue_64 = floatPointer5[1];
  localValue_60 = floatPointer5[2];
  if (((floatValue1 != 0.0) || (localValue_64 != 0.0)) || (localValue_60 != 0.0)) {
    floatValue3 = 1.0 / SQRT(localValue_60 * localValue_60 + localValue_64 * localValue_64 + floatValue1 * floatValue1);
    floatValue1 = floatValue1 * floatValue3;
    localValue_64 = localValue_64 * floatValue3;
    localValue_60 = localValue_60 * floatValue3;
  }
  localValue_5c = localValue_64 * localValue_8 - localValue_60 * localValue_14;
  localValue_58 = -(floatValue1 * localValue_8 - localValue_60 * localValue_20);
  floatValue3 = floatValue1 * localValue_14 - localValue_64 * localValue_20;
  if (((localValue_5c != 0.0) || (localValue_58 != 0.0)) || (floatValue3 != 0.0)) {
    floatValue2 = 1.0 / SQRT(floatValue3 * floatValue3 + localValue_58 * localValue_58 + localValue_5c * localValue_5c);
    localValue_5c = localValue_5c * floatValue2;
    localValue_58 = localValue_58 * floatValue2;
    floatValue3 = floatValue2 * floatValue3;
  }
  localValue_3c[0] = localValue_58 * localValue_60 - floatValue3 * localValue_64;
  localValue_3c[1] = -(localValue_5c * localValue_60 - floatValue3 * floatValue1);
  floatValue2 = localValue_5c * localValue_64 - localValue_58 * floatValue1;
  if (((localValue_3c[0] != 0.0) || (localValue_3c[1] != 0.0)) || (floatValue2 != 0.0)) {
    floatValue4 = 1.0 / SQRT(floatValue2 * floatValue2 + localValue_3c[1] * localValue_3c[1] + localValue_3c[0] * localValue_3c[0]);
    localValue_3c[0] = localValue_3c[0] * floatValue4;
    localValue_3c[1] = localValue_3c[1] * floatValue4;
    floatValue2 = floatValue4 * floatValue2;
  }
  *parameter2 = localValue_5c;
  parameter2[6] = floatValue3;
  parameter2[3] = localValue_58;
  parameter2[1] = floatValue1;
  parameter2[4] = localValue_64;
  parameter2[8] = floatValue2;
  parameter2[7] = localValue_60;
  parameter2[2] = localValue_3c[0];
  parameter2[5] = localValue_3c[1];
  return;
}
