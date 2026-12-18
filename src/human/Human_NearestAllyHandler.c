/*
 * Project I.G.I. (2000) - decompiled function 0045FE70
 *
 * Name      : Human_NearestAllyHandler
 * Module    : human
 * Signature : void Human_NearestAllyHandler(Human * human2, HumanNearMsg * msg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_NearestAllyHandler(Human * human2, HumanNearMsg * msg)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  float * floatPtr1;
  int32_t intValue2;
  double * doublePtr3;
  double * doublePtr4;
  int32_t * ptrVal5;
  long double floatValue6;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  if ((*message != human) && (message[0xc] == *(int32_t *)(human + 0xfc))) {
    doublePtr3 = (double *)message[1];
    localVar_38 = *(double *)(human + 0x20) - *doublePtr3;
    localVar_30 = *(double *)(human + 0x28) - doublePtr3[1];
    localVar_28 = *(double *)(human + 0x30) - doublePtr3[2];
    floatPtr1 = (float *)message[2];
    localVar_20 = (double)*floatPtr1 * localVar_38 +
               (double)floatPtr1[3] * localVar_30 + (double)floatPtr1[6] * localVar_28;
    localVar_18 = (double)floatPtr1[1] * localVar_38 +
               (double)floatPtr1[4] * localVar_30 + (double)floatPtr1[7] * localVar_28;
    localVar_10 = (double)floatPtr1[2] * localVar_38 +
               (double)floatPtr1[5] * localVar_30 + (double)floatPtr1[8] * localVar_28;
    doublePtr3 = &localVar_20;
    doublePtr4 = &localVar_38;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *(uint32_t *)doublePtr4 = *(uint32_t *)doublePtr3;
      doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
      doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
    }
    localVar_30 = 0.0;
    floatValue6 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_38));
    if ((*(double *)(message + 4) < 0.0) || (floatValue6 < (long double)*(double *)(message + 4))) {
      *(double *)(message + 4) = (double)floatValue6;
      localVar_30 = localVar_18;
      doublePtr3 = &localVar_38;
      ptrVal5 = message + 6;
      for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
        *ptrVal5 = *(int32_t *)doublePtr3;
        doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
        ptrVal5 = ptrVal5 + 1;
      }
      return;
    }
  }
  return;

}
