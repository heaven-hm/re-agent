/*
 * Project I.G.I. (2000) - decompiled function 00462BA0
 *
 * Name      : Human_AvoidHumans
 * Module    : human
 * Signature : void Human_AvoidHumans(Human * human2, double * doublePtr, double * doublePtr2, float * floatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_AvoidHumans(Human * human2, double * doublePtr, double * doublePtr2, float * floatPtr)
{
  uint32_t human = (uint32_t)igi_guest_addr((const void *)(human2));
  double * from = (double *)igi_ptr((uintptr_t)(doublePtr));
  double * targetOffset = (double *)igi_ptr((uintptr_t)(doublePtr2));
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  int32_t intValue1;
  double doubleValue2;
  int32_t * ptrVal3;
  long double floatValue4;
  long double floatValue5;
  int32_t * localVar_34;
  int32_t localVar_30;
  double localVar_20;
  double localVar_18;
  uint32_t localVar_10;
  uint32_t localVar_c;

  ptrVal3 = (int32_t *)Human_GetList();
  localVar_30 = 0;
  if (0 < *ptrVal3) {
    localVar_34 = ptrVal3 + 2;
    do {
      intValue1 = *localVar_34;
      if ((*(char *)(intValue1 + 0xcf6) != '\0') && (*(char *)(intValue1 + 0xcf5) == '\0')) {
        localVar_20 = *targetOffset - *(double *)(intValue1 + 0x20);
        localVar_18 = targetOffset[1] - *(double *)(intValue1 + 0x28);
        doubleValue2 = targetOffset[2] - *(double *)(intValue1 + 0x30);
        if (doubleValue2 < 0.0) {
          doubleValue2 = -doubleValue2;
        }
        if (doubleValue2 < 7372.8) {
          localVar_10 = 0;
          localVar_c = 0;
          floatValue4 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_20));
          if (floatValue4 < (long double)2252.8) {
            localVar_20 = *from - *(double *)(intValue1 + 0x20);
            localVar_10 = 0;
            localVar_c = 0;
            localVar_18 = from[1] - *(double *)(intValue1 + 0x28);
            floatValue5 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_20));
            if ((long double)(double)floatValue4 < floatValue5) {
              *(uint32_t *)targetOffset = *(uint32_t *)from;
              *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)targetOffset + 4)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)from + 4));
              *(uint32_t *)(targetOffset + 1) = *(uint32_t *)(from + 1);
              *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)targetOffset + 0xc)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)from + 0xc));
            }
          }
        }
      }
      localVar_30 = localVar_30 + 1;
      localVar_34 = localVar_34 + 1;
    } while (localVar_30 < *ptrVal3);
  }
  *out = (float)((long double)*targetOffset - (long double)*from);
  out[1] = (float)((long double)targetOffset[1] - (long double)from[1]);
  out[2] = (float)((long double)targetOffset[2] - (long double)from[2]);
  return;

}
