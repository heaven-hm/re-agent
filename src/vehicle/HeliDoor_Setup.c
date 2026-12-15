/*
 * Project I.G.I. (2000) - decompiled function 004274E0
 *
 * Name      : HeliDoor_Setup
 * Module    : vehicle
 * Signature : uint32_t HeliDoor_Setup(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t HeliDoor_Setup(int32_t param1, uint32_t * param2)
{
  float floatValue1;
  double doubleValue2;
  float * floatPtr3;
  uint32_t world;
  int32_t intValue5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  uint64_t * uintPtr8;
  double * doublePtr9;
  double * doublePtr10;
  long double radius;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  uint64_t stackUint_28;
  uint64_t stackUint_20;
  uint64_t stackUint_18;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  intValue6 = **(int32_t **)(param1 + 0x138);
  uintPtr7 = (uint32_t *)(param1 + 0xf0);
  doublePtr9 = &stackDouble_40;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *(uint32_t *)doublePtr9 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
  }
  if (intValue6 == 0) {
    stackDouble_40 = (double)(*(float *)(param1 + 0x13c) + (float)stackDouble_40);
  }
  else if (intValue6 == 1) {
    stackDouble_38 = (double)(*(float *)(param1 + 0x13c) + (float)stackDouble_38);
  }
  else if (intValue6 == 2) {
    stackDouble_30 = (double)(*(float *)(param1 + 0x13c) + (float)stackDouble_30);
  }
  floatPtr3 = (float *)param2[1];
  doubleValue2 = (double)(*floatPtr3 * (float)stackDouble_40 +
                  floatPtr3[1] * (float)stackDouble_38 + floatPtr3[2] * (float)stackDouble_30);
  stackUint_28 = doubleValue2;
  stackUint_20 = (double)(floatPtr3[3] * (float)stackDouble_40 +
                      floatPtr3[4] * (float)stackDouble_38 + floatPtr3[5] * (float)stackDouble_30);
  doublePtr9 = (double *)*param2;
  stackUint_18 = (double)(floatPtr3[6] * (float)stackDouble_40 +
                      floatPtr3[7] * (float)stackDouble_38 + floatPtr3[8] * (float)stackDouble_30);
  uintPtr8 = &stackUint_28;
  doublePtr10 = &stackDouble_40;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr10 = *(uint32_t *)uintPtr8;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
  }
  stackDouble_40 = doubleValue2 + *doublePtr9;
  stackDouble_38 = stackDouble_38 + doublePtr9[1];
  stackDouble_30 = stackDouble_30 + doublePtr9[2];
  if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
    floatValue1 = *(float *)(param1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(param1 + 0x9c);
  }
  if (*(float *)(param1 + 0x98) <= floatValue1) {
    if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
      floatValue1 = *(float *)(param1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(param1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(param1 + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param1 + 0x6c));
  world = Game_GetWorld(param1,&stackDouble_40,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  floatPtr3 = (float *)param2[1];
  stackUint_28 = (double)((uint64_t)(((uint64_t)(*(float *)(param1 + 0x10c) * *floatPtr3 +
                               floatPtr3[2] * *(float *)(param1 + 0x124) +
                               *(float *)(param1 + 0x118) * floatPtr3[1]) << 32) | ((uint64_t)(*(float *)(param1 + 0x108) * *floatPtr3 +
                               floatPtr3[2] * *(float *)(param1 + 0x120) +
                               *(float *)(param1 + 0x114) * floatPtr3[1]) & 0xFFFFFFFFULL)));
  stackUint_20 = (double)((uint64_t)(((uint64_t)(*(float *)(param1 + 0x108) * floatPtr3[3] +
                               *(float *)(param1 + 0x120) * floatPtr3[5] +
                               floatPtr3[4] * *(float *)(param1 + 0x114)) << 32) | ((uint64_t)(*(float *)(param1 + 0x110) * *floatPtr3 +
                               floatPtr3[2] * *(float *)(param1 + 0x128) +
                               *(float *)(param1 + 0x11c) * floatPtr3[1]) & 0xFFFFFFFFULL)));
  stackUint_18 = (double)((uint64_t)(((uint64_t)(*(float *)(param1 + 0x110) * floatPtr3[3] +
                               *(float *)(param1 + 0x128) * floatPtr3[5] +
                               floatPtr3[4] * *(float *)(param1 + 0x11c)) << 32) | ((uint64_t)(*(float *)(param1 + 0x10c) * floatPtr3[3] +
                               *(float *)(param1 + 0x124) * floatPtr3[5] +
                               floatPtr3[4] * *(float *)(param1 + 0x118)) & 0xFFFFFFFFULL)));
  stackFloat_10 = *(float *)(param1 + 0x108) * floatPtr3[6] +
              *(float *)(param1 + 0x120) * floatPtr3[8] + floatPtr3[7] * *(float *)(param1 + 0x114);
  stackFloat_c = *(float *)(param1 + 0x10c) * floatPtr3[6] +
             *(float *)(param1 + 0x124) * floatPtr3[8] + floatPtr3[7] * *(float *)(param1 + 0x118);
  stackInt_4 = (int32_t)floatPtr3[9] + 1 + *(int32_t *)(param1 + 300);
  stackFloat_8 = *(float *)(param1 + 0x110) * floatPtr3[6] +
             *(float *)(param1 + 0x128) * floatPtr3[8] + floatPtr3[7] * *(float *)(param1 + 0x11c);
  uintPtr8 = &stackUint_28;
  uintPtr7 = (uint32_t *)(param1 + 0x70);
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr7 = *(uint32_t *)uintPtr8;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
    uintPtr7 = uintPtr7 + 1;
  }
  return 0;
}
