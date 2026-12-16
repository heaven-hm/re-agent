/*
 * Project I.G.I. (2000) - decompiled function 00474F60
 *
 * Name      : StationaryGun_Update
 * Module    : world
 * Signature : uint32_t StationaryGun_Update(int32_t param1, int32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t StationaryGun_Update(int32_t param1, int32_t * param2)
{
  double * doublePtr1;
  float floatValue2;
  float floatValue3;
  float * floatPtr4;
  int32_t * ptrVal5;
  uint32_t event4;
  int32_t intValue7;
  uint64_t * uintPtr8;
  uint32_t * uintPtr9;
  uint32_t * uintPtr10;
  double * doublePtr11;
  uint32_t * uintPtr12;
  long double radius;
  int32_t localVar_38;
  int32_t localVar_34;
  uint64_t localVar_30;
  uint64_t localVar_28;
  uint64_t localVar_20;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  int32_t localVar_c;

  floatPtr4 = (float *)param2[1];
  localVar_30 = (double)(*floatPtr4 * (float)*(double *)(param1 + 0x130) +
                     floatPtr4[1] * (float)*(double *)(param1 + 0x138) +
                     floatPtr4[2] * (float)*(double *)(param1 + 0x140));
  localVar_28 = (double)(floatPtr4[3] * (float)*(double *)(param1 + 0x130) +
                     floatPtr4[4] * (float)*(double *)(param1 + 0x138) +
                     floatPtr4[5] * (float)*(double *)(param1 + 0x140));
  doublePtr1 = (double *)(param1 + 0xf0);
  localVar_20 = (double)(floatPtr4[6] * (float)*(double *)(param1 + 0x130) +
                     floatPtr4[7] * (float)*(double *)(param1 + 0x138) +
                     floatPtr4[8] * (float)*(double *)(param1 + 0x140));
  uintPtr8 = &localVar_30;
  doublePtr11 = doublePtr1;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *(uint32_t *)doublePtr11 = *(uint32_t *)uintPtr8;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
  }
  *doublePtr1 = *(double *)*param2 + *doublePtr1;
  *(double *)(param1 + 0xf8) = *(double *)(*param2 + 8) + *(double *)(param1 + 0xf8);
  *(double *)(param1 + 0x100) = *(double *)(*param2 + 0x10) + *(double *)(param1 + 0x100);
  floatPtr4 = (float *)param2[1];
  localVar_30 = (double)((uint64_t)(((uint64_t)(floatPtr4[1] * *(float *)(param1 + 0x158) +
                              floatPtr4[2] * *(float *)(param1 + 0x164) +
                              *floatPtr4 * *(float *)(param1 + 0x14c)) << 32) | ((uint64_t)(floatPtr4[1] * *(float *)(param1 + 0x154) +
                              floatPtr4[2] * *(float *)(param1 + 0x160) +
                              *floatPtr4 * *(float *)(param1 + 0x148)) & 0xFFFFFFFFULL)));
  localVar_28 = (double)((uint64_t)(((uint64_t)(floatPtr4[4] * *(float *)(param1 + 0x154) +
                              floatPtr4[3] * *(float *)(param1 + 0x148) +
                              floatPtr4[5] * *(float *)(param1 + 0x160)) << 32) | ((uint64_t)(floatPtr4[1] * *(float *)(param1 + 0x15c) +
                              floatPtr4[2] * *(float *)(param1 + 0x168) +
                              *floatPtr4 * *(float *)(param1 + 0x150)) & 0xFFFFFFFFULL)));
  localVar_20 = (double)((uint64_t)(((uint64_t)(floatPtr4[4] * *(float *)(param1 + 0x15c) +
                              floatPtr4[3] * *(float *)(param1 + 0x150) +
                              floatPtr4[5] * *(float *)(param1 + 0x168)) << 32) | ((uint64_t)(floatPtr4[4] * *(float *)(param1 + 0x158) +
                              floatPtr4[3] * *(float *)(param1 + 0x14c) +
                              floatPtr4[5] * *(float *)(param1 + 0x164)) & 0xFFFFFFFFULL)));
  localVar_18 = floatPtr4[7] * *(float *)(param1 + 0x154) +
             floatPtr4[6] * *(float *)(param1 + 0x148) + floatPtr4[8] * *(float *)(param1 + 0x160);
  localVar_14 = floatPtr4[7] * *(float *)(param1 + 0x158) +
             floatPtr4[6] * *(float *)(param1 + 0x14c) + floatPtr4[8] * *(float *)(param1 + 0x164);
  localVar_c = (int32_t)floatPtr4[9] + 1 + *(int32_t *)(param1 + 0x16c);
  localVar_10 = floatPtr4[7] * *(float *)(param1 + 0x15c) +
             floatPtr4[6] * *(float *)(param1 + 0x150) + floatPtr4[8] * *(float *)(param1 + 0x168);
  floatValue2 = *(float *)(param1 + 0x9c);
  floatValue3 = *(float *)(param1 + 0xa0);
  uintPtr8 = &localVar_30;
  uintPtr9 = (uint32_t *)(param1 + 0x108);
  for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr9 = *(uint32_t *)uintPtr8;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
    uintPtr9 = uintPtr9 + 1;
  }
  if (floatValue2 <= floatValue3) {
    floatValue2 = *(float *)(param1 + 0xa0);
  }
  else {
    floatValue2 = *(float *)(param1 + 0x9c);
  }
  if (*(float *)(param1 + 0x98) <= floatValue2) {
    if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
      floatValue2 = *(float *)(param1 + 0xa0);
    }
    else {
      floatValue2 = *(float *)(param1 + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(param1 + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param1 + 0x6c));
  DynCube_Move
            (*(uint32_t *)(param1 + 0x68),param1,param1 + 0xf0,(float)(radius * (long double)floatValue2)
            );
  uintPtr9 = (uint32_t *)(param1 + 0x108);
  uintPtr12 = (uint32_t *)(param1 + 0x70);
  for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr12 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    uintPtr12 = uintPtr12 + 1;
  }
  StationaryGun_Aim((StatGun *)(uintptr_t)((StatGun *)(param1)));
  localVar_38 = param1 + 0xf0;
  localVar_34 = param1 + 0x108;
  uintPtr10 = *(uint32_t **)(param1 + 8);
  if ((*uintPtr10 != 0) && (uintPtr10 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uintPtr10;
      if (ptrVal5 == (int32_t *)0x0) {
        event4 = 0;
      }
      else {
        event4 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event4 = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr10[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr10[7]])
                  (uintPtr10,&localVar_38);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr10 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr10 != (uint32_t *)0x0);
  }
  return 0;
}
