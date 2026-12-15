/*
 * Project I.G.I. (2000) - decompiled function 0045FE70
 *
 * Name      : Human_NearestAllyHandler
 * Module    : human
 * Signature : void Human_NearestAllyHandler(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_NearestAllyHandler(int32_t parameter1,int32_t *parameter2)
{
  float *floatPointer1;
  int32_t integerValue2;
  double *doublePointer3;
  double *doublePointer4;
  int32_t *pointerValue5;
  long double floatValue6;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  if ((*parameter2 != parameter1) && (parameter2[0xc] == *(int32_t *)(parameter1 + 0xfc))) {
    doublePointer3 = (double *)parameter2[1];
    localValue_38 = *(double *)(parameter1 + 0x20) - *doublePointer3;
    localValue_30 = *(double *)(parameter1 + 0x28) - doublePointer3[1];
    localValue_28 = *(double *)(parameter1 + 0x30) - doublePointer3[2];
    floatPointer1 = (float *)parameter2[2];
    localValue_20 = (double)*floatPointer1 * localValue_38 +
               (double)floatPointer1[3] * localValue_30 + (double)floatPointer1[6] * localValue_28;
    localValue_18 = (double)floatPointer1[1] * localValue_38 +
               (double)floatPointer1[4] * localValue_30 + (double)floatPointer1[7] * localValue_28;
    localValue_10 = (double)floatPointer1[2] * localValue_38 +
               (double)floatPointer1[5] * localValue_30 + (double)floatPointer1[8] * localValue_28;
    doublePointer3 = &localValue_20;
    doublePointer4 = &localValue_38;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *(uint32_t *)doublePointer4 = *(uint32_t *)doublePointer3;
      doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
      doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
    }
    localValue_30 = 0.0;
    floatValue6 = (long double)Vec3d_Length(&localValue_38);
    if ((*(double *)(parameter2 + 4) < 0.0) || (floatValue6 < (long double)*(double *)(parameter2 + 4))) {
      *(double *)(parameter2 + 4) = (double)floatValue6;
      localValue_30 = localValue_18;
      doublePointer3 = &localValue_38;
      pointerValue5 = parameter2 + 6;
      for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *pointerValue5 = *(int32_t *)doublePointer3;
        doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
        pointerValue5 = pointerValue5 + 1;
      }
      return;
    }
  }
  return;
}
