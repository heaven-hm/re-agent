/*
 * Project I.G.I. (2000) - decompiled function 004389E0
 *
 * Name      : PlaceExplosiveTBA_CheckAim
 * Module    : placeexplosivetba
 * Signature : void PlaceExplosiveTBA_CheckAim(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "placeexplosivetba.h"

void PlaceExplosiveTBA_CheckAim(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  double *doublePointer3;
  double *doublePointer4;
  double **doublePointerPointer5;
  long double floatValue6;
  long double floatValue7;
  double *apdStack_70 [4];
  int32_t stackIntegerValue_60;
  uint32_t stackUnsignedValue_5c;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  if (*(char *)(parameter1 + 0x240) != '\0') {
    stackUnsignedValue_5c = 1;
    apdStack_70[3] = &stackDoubleValue_30;
    stackIntegerValue_60 = parameter1;
    apdStack_70[2] = (double *)0x438a06;
    WeaponType_UpdateAnim();
    stackDoubleValue_30 = stackDoubleValue_30 + *(double *)(parameter1 + 0x20);
    apdStack_70[2] = &stackDoubleValue_48;
    stackDoubleValue_28 = stackDoubleValue_28 + *(double *)(parameter1 + 0x28);
    stackDoubleValue_20 = stackDoubleValue_20 + *(double *)(parameter1 + 0x30);
    stackDoubleValue_48 = stackDoubleValue_30 - *(double *)(parameter2 + 8);
    stackDoubleValue_40 = stackDoubleValue_28 - *(double *)(parameter2 + 0x10);
    stackDoubleValue_38 = stackDoubleValue_20 - *(double *)(parameter2 + 0x18);
    apdStack_70[1] = (double *)0x438a56;
    floatValue6 = (long double)Vec3_Length();
    if ((floatValue6 < (long double)*(float *)(parameter1 + 0x2a8) * (long double)4096.0) &&
       (*(int32_t *)(parameter2 + 0x80) == 0)) {
      stackDoubleValue_18 = (double)(*(float *)(parameter2 + 0x20) * (float)stackDoubleValue_48 +
                          *(float *)(parameter2 + 0x2c) * (float)stackDoubleValue_40 +
                          *(float *)(parameter2 + 0x38) * (float)stackDoubleValue_38);
      floatValue1 = *(float *)(parameter2 + 0x24) * (float)stackDoubleValue_48 +
              *(float *)(parameter2 + 0x30) * (float)stackDoubleValue_40 +
              *(float *)(parameter2 + 0x3c) * (float)stackDoubleValue_38;
      stackDoubleValue_10 = (double)floatValue1;
      stackDoubleValue_8 = (double)(*(float *)(parameter2 + 0x28) * (float)stackDoubleValue_48 +
                         *(float *)(parameter2 + 0x34) * (float)stackDoubleValue_40 +
                         *(float *)(parameter2 + 0x40) * (float)stackDoubleValue_38);
      doublePointer3 = &stackDoubleValue_18;
      doublePointer4 = &stackDoubleValue_48;
      for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *(uint32_t *)doublePointer4 = *(uint32_t *)doublePointer3;
        doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
        doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
      }
      if (0.0 < floatValue1) {
        doublePointer3 = &stackDoubleValue_18;
        doublePointerPointer5 = apdStack_70;
        for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
          *doublePointerPointer5 = (double *)*(uint32_t *)doublePointer3;
          doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
          doublePointerPointer5 = doublePointerPointer5 + 1;
        }
        floatValue6 = (long double)WeaponType_InitType();
        if ((long double)0.0 <= floatValue6) {
          doublePointer3 = &stackDoubleValue_48;
          doublePointerPointer5 = apdStack_70;
          for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
            *doublePointerPointer5 = (double *)*(uint32_t *)doublePointer3;
            doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
            doublePointerPointer5 = doublePointerPointer5 + 1;
          }
          floatValue6 = (long double)WeaponType_InitType();
        }
        else {
          doublePointer3 = &stackDoubleValue_48;
          doublePointerPointer5 = apdStack_70;
          for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
            *doublePointerPointer5 = (double *)*(uint32_t *)doublePointer3;
            doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
            doublePointerPointer5 = doublePointerPointer5 + 1;
          }
          floatValue6 = (long double)WeaponType_InitType();
          floatValue6 = -floatValue6;
        }
        doublePointer3 = &stackDoubleValue_48;
        doublePointerPointer5 = apdStack_70;
        for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
          *doublePointerPointer5 = (double *)*(uint32_t *)doublePointer3;
          doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
          doublePointerPointer5 = doublePointerPointer5 + 1;
        }
        floatValue7 = (long double)WeaponType_GetConfig();
        if ((long double)0.0 <= floatValue7) {
          doublePointer3 = &stackDoubleValue_48;
          doublePointerPointer5 = apdStack_70;
          for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
            *doublePointerPointer5 = (double *)*(uint32_t *)doublePointer3;
            doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
            doublePointerPointer5 = doublePointerPointer5 + 1;
          }
          floatValue7 = (long double)WeaponType_GetConfig();
        }
        else {
          doublePointer3 = &stackDoubleValue_48;
          doublePointerPointer5 = apdStack_70;
          for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
            *doublePointerPointer5 = (double *)*(uint32_t *)doublePointer3;
            doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
            doublePointerPointer5 = doublePointerPointer5 + 1;
          }
          floatValue7 = (long double)WeaponType_GetConfig();
          floatValue7 = -floatValue7;
        }
        if (((float)floatValue6 < *(float *)(parameter2 + 0x70)) &&
           (floatValue7 < (long double)*(float *)(parameter2 + 0x74))) {
          *(int32_t *)(parameter2 + 0x80) = parameter1;
          *(float *)(parameter2 + 0x74) = (float)floatValue7;
          *(float *)(parameter2 + 0x70) = (float)floatValue6;
          return;
        }
      }
    }
  }
  return;
}
