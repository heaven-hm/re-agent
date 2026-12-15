/*
 * Project I.G.I. (2000) - decompiled function 0051A8C0
 *
 * Name      : SplinePath_UpdateLengths
 * Module    : anim
 * Signature : void SplinePath_UpdateLengths(int32_t parameter1)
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

void SplinePath_UpdateLengths(int32_t parameter1)
{
  int32_t integerValue1;
  float floatValue2;
  int32_t *pointerValue3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  double *doublePointer10;
  float localValue_9c;
  int32_t localValue_98;
  int32_t localValue_94;
  int32_t localValue_90;
  float localValue_8c;
  double localValue_78 [3];
  double localValue_60;
  double localValue_58;
  double localValue_50;
  uint8_t localValue_48 [24];
  uint8_t localValue_30 [24];
  uint8_t localValue_18 [24];

  integerValue7 = *(int32_t *)(parameter1 + 0x1f8);
  if (2 < integerValue7) {
    integerValue1 = *(int32_t *)(parameter1 + 0x68);
    if (*(char *)(integerValue1 + 0xc4) != '\0') {
      *(double *)(integerValue1 + 0x78) =
           *(double *)(*(int32_t *)(parameter1 + 0x6c) + 0x20) - *(double *)(integerValue1 + 0x20);
      *(double *)(*(int32_t *)(parameter1 + 0x68) + 0x80) =
           *(double *)(*(int32_t *)(parameter1 + 0x6c) + 0x28) -
           *(double *)(*(int32_t *)(parameter1 + 0x68) + 0x28);
      *(double *)(*(int32_t *)(parameter1 + 0x68) + 0x88) =
           *(double *)(*(int32_t *)(parameter1 + 0x6c) + 0x30) -
           *(double *)(*(int32_t *)(parameter1 + 0x68) + 0x30);
    }
    integerValue1 = *(int32_t *)(parameter1 + 100 + integerValue7 * 4);
    if (*(char *)(integerValue1 + 0xc4) != '\0') {
      *(double *)(integerValue1 + 0x78) =
           *(double *)(integerValue1 + 0x20) - *(double *)(*(int32_t *)(parameter1 + 0x60 + integerValue7 * 4) + 0x20);
      integerValue1 = *(int32_t *)(parameter1 + 100 + integerValue7 * 4);
      *(double *)(integerValue1 + 0x80) =
           *(double *)(integerValue1 + 0x28) - *(double *)(*(int32_t *)(parameter1 + 0x60 + integerValue7 * 4) + 0x28);
      integerValue1 = *(int32_t *)(parameter1 + 100 + integerValue7 * 4);
      *(double *)(integerValue1 + 0x88) =
           *(double *)(integerValue1 + 0x30) - *(double *)(*(int32_t *)(parameter1 + 0x60 + integerValue7 * 4) + 0x30);
    }
    integerValue1 = integerValue7 + -1;
    if (1 < integerValue1) {
      localValue_98 = integerValue7 + -2;
      pointerValue3 = (int32_t *)(parameter1 + 0x6c);
      do {
        if (*(char *)(*pointerValue3 + 0xc4) != '\0') {
          *(double *)(*pointerValue3 + 0x78) =
               *(double *)(pointerValue3[1] + 0x20) - *(double *)(pointerValue3[-1] + 0x20);
          *(double *)(*pointerValue3 + 0x80) =
               *(double *)(pointerValue3[1] + 0x28) - *(double *)(pointerValue3[-1] + 0x28);
          *(double *)(*pointerValue3 + 0x88) =
               *(double *)(pointerValue3[1] + 0x30) - *(double *)(pointerValue3[-1] + 0x30);
          *(double *)(*pointerValue3 + 0x78) = *(double *)(*pointerValue3 + 0x78) * 0.5;
          *(double *)(*pointerValue3 + 0x80) = *(double *)(*pointerValue3 + 0x80) * 0.5;
          *(double *)(*pointerValue3 + 0x88) = *(double *)(*pointerValue3 + 0x88) * 0.5;
        }
        pointerValue3 = pointerValue3 + 1;
        localValue_98 = localValue_98 + -1;
      } while (localValue_98 != 0);
    }
    pointerValue3 = (int32_t *)(parameter1 + 0x68);
    *(uint32_t *)(*(int32_t *)(parameter1 + 100 + integerValue7 * 4) + 0x98) = 0;
    localValue_8c = 0.002;
    localValue_94 = 0;
    *(uint32_t *)(*pointerValue3 + 0x94) = 0;
    if (0 < integerValue1) {
      do {
        unsignedValue8 = 0;
        localValue_9c = 0.0;
        *(uint32_t *)(*pointerValue3 + 0x98) = 0;
        integerValue7 = *pointerValue3;
        unsignedPointer4 = (uint32_t *)(integerValue7 + 0x20);
        doublePointer10 = localValue_78;
        for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *(uint32_t *)doublePointer10 = *unsignedPointer4;
          unsignedPointer4 = unsignedPointer4 + 1;
          doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
        }
        unsignedPointer4 = (uint32_t *)(integerValue7 + 0x20);
        doublePointer10 = &localValue_60;
        for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *(uint32_t *)doublePointer10 = *unsignedPointer4;
          unsignedPointer4 = unsignedPointer4 + 1;
          doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
        }
        do {
          localValue_9c = localValue_9c + localValue_8c;
          unsignedPointer4 = (uint32_t *)SplinePathDynCubeObj_OnEvent(localValue_18,parameter1,localValue_94,localValue_9c);
          unsignedValue6 = unsignedValue8 & 1;
          integerValue7 = *pointerValue3;
          unsignedValue8 = unsignedValue8 + 1;
          doublePointer10 = localValue_78 + unsignedValue6 * 3;
          for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
            *(uint32_t *)doublePointer10 = *unsignedPointer4;
            unsignedPointer4 = unsignedPointer4 + 1;
            doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
          }
          *(float *)(integerValue7 + 0x98) =
               (float)(SQRT(((long double)localValue_78[2] - (long double)localValue_50) *
                            ((long double)localValue_78[2] - (long double)localValue_50) +
                            (long double)(float)((long double)localValue_78[1] - (long double)localValue_58) *
                            (long double)(float)((long double)localValue_78[1] - (long double)localValue_58) +
                            (long double)(float)((long double)localValue_78[0] - (long double)localValue_60) *
                            (long double)(float)((long double)localValue_78[0] - (long double)localValue_60)) +
                      (long double)*(float *)(integerValue7 + 0x98));
        } while ((int32_t)unsignedValue8 < 500);
        integerValue7 = pointerValue3[1];
        integerValue5 = *pointerValue3;
        floatValue2 = (*(float *)(integerValue7 + 0x90) + *(float *)(integerValue5 + 0x90)) * 0.5 * 0.2777778;
        if (floatValue2 <= 0.0) {
          *(uint32_t *)(integerValue7 + 0x94) = 0;
        }
        else {
          *(float *)(integerValue7 + 0x94) =
               (*(float *)(integerValue5 + 0x98) * 0.00024414062) / floatValue2 + *(float *)(integerValue5 + 0x94);
        }
        localValue_8c = 0.001;
        localValue_98 = 0;
        localValue_90 = 0x9c;
        do {
          localValue_9c = (float)localValue_98 * 0.1;
          *(uint32_t *)(localValue_90 + *pointerValue3) = 0;
          unsignedPointer4 = (uint32_t *)SplinePathDynCubeObj_OnEvent(localValue_48,parameter1,localValue_94,localValue_9c);
          unsignedPointer9 = unsignedPointer4;
          doublePointer10 = localValue_78;
          for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
            *(uint32_t *)doublePointer10 = *unsignedPointer9;
            unsignedPointer9 = unsignedPointer9 + 1;
            doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
          }
          unsignedValue8 = 0;
          doublePointer10 = &localValue_60;
          for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
            *(uint32_t *)doublePointer10 = *unsignedPointer4;
            unsignedPointer4 = unsignedPointer4 + 1;
            doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
          }
          do {
            localValue_9c = localValue_9c + 0.001;
            unsignedPointer4 = (uint32_t *)SplinePathDynCubeObj_OnEvent(localValue_30,parameter1,localValue_94,localValue_9c);
            unsignedValue6 = unsignedValue8 & 1;
            integerValue7 = *pointerValue3;
            unsignedValue8 = unsignedValue8 + 1;
            doublePointer10 = localValue_78 + unsignedValue6 * 3;
            for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
              *(uint32_t *)doublePointer10 = *unsignedPointer4;
              unsignedPointer4 = unsignedPointer4 + 1;
              doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
            }
            *(float *)(localValue_90 + integerValue7) =
                 (float)(SQRT(((long double)localValue_78[2] - (long double)localValue_50) *
                              ((long double)localValue_78[2] - (long double)localValue_50) +
                              (long double)(float)((long double)localValue_78[1] - (long double)localValue_58) *
                              (long double)(float)((long double)localValue_78[1] - (long double)localValue_58) +
                              (long double)(float)((long double)localValue_78[0] - (long double)localValue_60) *
                              (long double)(float)((long double)localValue_78[0] - (long double)localValue_60)) +
                        (long double)*(float *)(localValue_90 + integerValue7));
          } while ((int32_t)unsignedValue8 < 100);
          localValue_90 = localValue_90 + 4;
          localValue_98 = localValue_98 + 1;
        } while (localValue_90 < 0xc4);
        localValue_94 = localValue_94 + 1;
        pointerValue3 = pointerValue3 + 1;
      } while (localValue_94 < integerValue1);
    }
  }
  return;
}
