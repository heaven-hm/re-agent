/*
 * Project I.G.I. (2000) - decompiled function 0051A8C0
 *
 * Name      : SplinePath_UpdateLengths
 * Module    : anim
 * Signature : void SplinePath_UpdateLengths(SplinePath * splinePath)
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

void SplinePath_UpdateLengths(SplinePath * splinePath)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(splinePath));
  int32_t intValue1;
  float floatValue2;
  int32_t * ptrVal3;
  uint32_t * uintPtr4;
  int32_t intValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  uint32_t uintValue8;
  uint32_t * uintPtr9;
  double * doublePtr10;
  float localVar_9c;
  int32_t localVar_98;
  int32_t localVar_94;
  int32_t localVar_90;
  float localVar_8c;
  double localVar_78 [3];
  double localVar_60;
  double localVar_58;
  double localVar_50;
  uint8_t localVar_48 [24];
  uint8_t localVar_30 [24];
  uint8_t localVar_18 [24];

  intValue7 = *(int32_t *)(param + 0x1f8);
  if (2 < intValue7) {
    intValue1 = *(int32_t *)(param + 0x68);
    if (*(char *)(intValue1 + 0xc4) != '\0') {
      *(double *)(intValue1 + 0x78) =
           *(double *)(*(int32_t *)(param + 0x6c) + 0x20) - *(double *)(intValue1 + 0x20);
      *(double *)(*(int32_t *)(param + 0x68) + 0x80) =
           *(double *)(*(int32_t *)(param + 0x6c) + 0x28) -
           *(double *)(*(int32_t *)(param + 0x68) + 0x28);
      *(double *)(*(int32_t *)(param + 0x68) + 0x88) =
           *(double *)(*(int32_t *)(param + 0x6c) + 0x30) -
           *(double *)(*(int32_t *)(param + 0x68) + 0x30);
    }
    intValue1 = *(int32_t *)(param + 100 + intValue7 * 4);
    if (*(char *)(intValue1 + 0xc4) != '\0') {
      *(double *)(intValue1 + 0x78) =
           *(double *)(intValue1 + 0x20) - *(double *)(*(int32_t *)(param + 0x60 + intValue7 * 4) + 0x20);
      intValue1 = *(int32_t *)(param + 100 + intValue7 * 4);
      *(double *)(intValue1 + 0x80) =
           *(double *)(intValue1 + 0x28) - *(double *)(*(int32_t *)(param + 0x60 + intValue7 * 4) + 0x28);
      intValue1 = *(int32_t *)(param + 100 + intValue7 * 4);
      *(double *)(intValue1 + 0x88) =
           *(double *)(intValue1 + 0x30) - *(double *)(*(int32_t *)(param + 0x60 + intValue7 * 4) + 0x30);
    }
    intValue1 = intValue7 + -1;
    if (1 < intValue1) {
      localVar_98 = intValue7 + -2;
      ptrVal3 = (int32_t *)(param + 0x6c);
      do {
        if (*(char *)(*ptrVal3 + 0xc4) != '\0') {
          *(double *)(*ptrVal3 + 0x78) =
               *(double *)(ptrVal3[1] + 0x20) - *(double *)(ptrVal3[-1] + 0x20);
          *(double *)(*ptrVal3 + 0x80) =
               *(double *)(ptrVal3[1] + 0x28) - *(double *)(ptrVal3[-1] + 0x28);
          *(double *)(*ptrVal3 + 0x88) =
               *(double *)(ptrVal3[1] + 0x30) - *(double *)(ptrVal3[-1] + 0x30);
          *(double *)(*ptrVal3 + 0x78) = *(double *)(*ptrVal3 + 0x78) * 0.5;
          *(double *)(*ptrVal3 + 0x80) = *(double *)(*ptrVal3 + 0x80) * 0.5;
          *(double *)(*ptrVal3 + 0x88) = *(double *)(*ptrVal3 + 0x88) * 0.5;
        }
        ptrVal3 = ptrVal3 + 1;
        localVar_98 = localVar_98 + -1;
      } while (localVar_98 != 0);
    }
    ptrVal3 = (int32_t *)(param + 0x68);
    *(uint32_t *)(*(int32_t *)(param + 100 + intValue7 * 4) + 0x98) = 0;
    localVar_8c = 0.002;
    localVar_94 = 0;
    *(uint32_t *)(*ptrVal3 + 0x94) = 0;
    if (0 < intValue1) {
      do {
        uintValue8 = 0;
        localVar_9c = 0.0;
        *(uint32_t *)(*ptrVal3 + 0x98) = 0;
        intValue7 = *ptrVal3;
        uintPtr4 = (uint32_t *)(intValue7 + 0x20);
        doublePtr10 = localVar_78;
        for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
          *(uint32_t *)doublePtr10 = *uintPtr4;
          uintPtr4 = uintPtr4 + 1;
          doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
        }
        uintPtr4 = (uint32_t *)(intValue7 + 0x20);
        doublePtr10 = &localVar_60;
        for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
          *(uint32_t *)doublePtr10 = *uintPtr4;
          uintPtr4 = uintPtr4 + 1;
          doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
        }
        do {
          localVar_9c = localVar_9c + localVar_8c;
          uintPtr4 = (uint32_t *)(uintptr_t)(int64_t)(SplinePath_GetPos((Vec3d *)(uintptr_t)(localVar_18), (SplinePath *)(uintptr_t)(param), (int)(localVar_94), (float)(localVar_9c)));
          uintValue6 = uintValue8 & 1;
          intValue7 = *ptrVal3;
          uintValue8 = uintValue8 + 1;
          doublePtr10 = localVar_78 + uintValue6 * 3;
          for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
            *(uint32_t *)doublePtr10 = *uintPtr4;
            uintPtr4 = uintPtr4 + 1;
            doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
          }
          *(float *)(intValue7 + 0x98) =
               (float)(SQRT(((long double)localVar_78[2] - (long double)localVar_50) *
                            ((long double)localVar_78[2] - (long double)localVar_50) +
                            (long double)(float)((long double)localVar_78[1] - (long double)localVar_58) *
                            (long double)(float)((long double)localVar_78[1] - (long double)localVar_58) +
                            (long double)(float)((long double)localVar_78[0] - (long double)localVar_60) *
                            (long double)(float)((long double)localVar_78[0] - (long double)localVar_60)) +
                      (long double)*(float *)(intValue7 + 0x98));
        } while ((int32_t)uintValue8 < 500);
        intValue7 = ptrVal3[1];
        intValue5 = *ptrVal3;
        floatValue2 = (*(float *)(intValue7 + 0x90) + *(float *)(intValue5 + 0x90)) * 0.5 * 0.2777778;
        if (floatValue2 <= 0.0) {
          *(uint32_t *)(intValue7 + 0x94) = 0;
        }
        else {
          *(float *)(intValue7 + 0x94) =
               (*(float *)(intValue5 + 0x98) * 0.00024414062) / floatValue2 + *(float *)(intValue5 + 0x94);
        }
        localVar_8c = 0.001;
        localVar_98 = 0;
        localVar_90 = 0x9c;
        do {
          localVar_9c = (float)localVar_98 * 0.1;
          *(uint32_t *)(localVar_90 + *ptrVal3) = 0;
          uintPtr4 = (uint32_t *)(uintptr_t)(int64_t)(SplinePath_GetPos((Vec3d *)(uintptr_t)(localVar_48), (SplinePath *)(uintptr_t)(param), (int)(localVar_94), (float)(localVar_9c)));
          uintPtr9 = uintPtr4;
          doublePtr10 = localVar_78;
          for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
            *(uint32_t *)doublePtr10 = *uintPtr9;
            uintPtr9 = uintPtr9 + 1;
            doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
          }
          uintValue8 = 0;
          doublePtr10 = &localVar_60;
          for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
            *(uint32_t *)doublePtr10 = *uintPtr4;
            uintPtr4 = uintPtr4 + 1;
            doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
          }
          do {
            localVar_9c = localVar_9c + 0.001;
            uintPtr4 = (uint32_t *)(uintptr_t)(int64_t)(SplinePath_GetPos((Vec3d *)(uintptr_t)(localVar_30), (SplinePath *)(uintptr_t)(param), (int)(localVar_94), (float)(localVar_9c)));
            uintValue6 = uintValue8 & 1;
            intValue7 = *ptrVal3;
            uintValue8 = uintValue8 + 1;
            doublePtr10 = localVar_78 + uintValue6 * 3;
            for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
              *(uint32_t *)doublePtr10 = *uintPtr4;
              uintPtr4 = uintPtr4 + 1;
              doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
            }
            *(float *)(localVar_90 + intValue7) =
                 (float)(SQRT(((long double)localVar_78[2] - (long double)localVar_50) *
                              ((long double)localVar_78[2] - (long double)localVar_50) +
                              (long double)(float)((long double)localVar_78[1] - (long double)localVar_58) *
                              (long double)(float)((long double)localVar_78[1] - (long double)localVar_58) +
                              (long double)(float)((long double)localVar_78[0] - (long double)localVar_60) *
                              (long double)(float)((long double)localVar_78[0] - (long double)localVar_60)) +
                        (long double)*(float *)(localVar_90 + intValue7));
          } while ((int32_t)uintValue8 < 100);
          localVar_90 = localVar_90 + 4;
          localVar_98 = localVar_98 + 1;
        } while (localVar_90 < 0xc4);
        localVar_94 = localVar_94 + 1;
        ptrVal3 = ptrVal3 + 1;
      } while (localVar_94 < intValue1);
    }
  }
  return;

}
