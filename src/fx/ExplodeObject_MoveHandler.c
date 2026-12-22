/*
 * Project I.G.I. (2000) - decompiled function 00482050
 *
 * Name      : ExplodeObject_MoveHandler
 * Module    : fx
 * Signature : void ExplodeObject_MoveHandler(ExplodeObject * explodeObject, MoveArg * moveArg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_MoveHandler(ExplodeObject * explodeObject, MoveArg * moveArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeObject));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(moveArg));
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
  uint32_t * localVar_34;
  uint64_t localVar_30;
  uint64_t localVar_28;
  uint64_t localVar_20;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  int32_t localVar_c;

  floatPtr4 = (float *)arg[1];
  localVar_30 = (double)(*floatPtr4 * (float)*(double *)(object + 0x130) +
                     floatPtr4[1] * (float)*(double *)(object + 0x138) +
                     floatPtr4[2] * (float)*(double *)(object + 0x140));
  localVar_28 = (double)(floatPtr4[3] * (float)*(double *)(object + 0x130) +
                     floatPtr4[4] * (float)*(double *)(object + 0x138) +
                     floatPtr4[5] * (float)*(double *)(object + 0x140));
  doublePtr1 = (double *)(object + 0xf0);
  localVar_20 = (double)(floatPtr4[6] * (float)*(double *)(object + 0x130) +
                     floatPtr4[7] * (float)*(double *)(object + 0x138) +
                     floatPtr4[8] * (float)*(double *)(object + 0x140));
  uintPtr8 = &localVar_30;
  doublePtr11 = doublePtr1;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *(uint32_t *)doublePtr11 = *(uint32_t *)uintPtr8;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
  }
  *doublePtr1 = *(double *)*arg + *doublePtr1;
  *(double *)(object + 0xf8) = *(double *)(*arg + 8) + *(double *)(object + 0xf8);
  *(double *)(object + 0x100) = *(double *)(*arg + 0x10) + *(double *)(object + 0x100);
  floatPtr4 = (float *)arg[1];
  localVar_30 = (double)((uint64_t)(((uint64_t)(floatPtr4[1] * *(float *)(object + 0x158) +
                              floatPtr4[2] * *(float *)(object + 0x164) +
                              *floatPtr4 * *(float *)(object + 0x14c)) << 32) | ((uint64_t)(floatPtr4[1] * *(float *)(object + 0x154) +
                              floatPtr4[2] * *(float *)(object + 0x160) +
                              *floatPtr4 * *(float *)(object + 0x148)) & 0xFFFFFFFFULL)));
  localVar_28 = (double)((uint64_t)(((uint64_t)(floatPtr4[4] * *(float *)(object + 0x154) +
                              floatPtr4[3] * *(float *)(object + 0x148) +
                              floatPtr4[5] * *(float *)(object + 0x160)) << 32) | ((uint64_t)(floatPtr4[1] * *(float *)(object + 0x15c) +
                              floatPtr4[2] * *(float *)(object + 0x168) +
                              *floatPtr4 * *(float *)(object + 0x150)) & 0xFFFFFFFFULL)));
  localVar_20 = (double)((uint64_t)(((uint64_t)(floatPtr4[4] * *(float *)(object + 0x15c) +
                              floatPtr4[3] * *(float *)(object + 0x150) +
                              floatPtr4[5] * *(float *)(object + 0x168)) << 32) | ((uint64_t)(floatPtr4[4] * *(float *)(object + 0x158) +
                              floatPtr4[3] * *(float *)(object + 0x14c) +
                              floatPtr4[5] * *(float *)(object + 0x164)) & 0xFFFFFFFFULL)));
  localVar_18 = floatPtr4[7] * *(float *)(object + 0x154) +
             floatPtr4[6] * *(float *)(object + 0x148) + floatPtr4[8] * *(float *)(object + 0x160);
  localVar_14 = floatPtr4[7] * *(float *)(object + 0x158) +
             floatPtr4[6] * *(float *)(object + 0x14c) + floatPtr4[8] * *(float *)(object + 0x164);
  localVar_c = (int32_t)floatPtr4[9] + 1 + *(int32_t *)(object + 0x16c);
  localVar_10 = floatPtr4[7] * *(float *)(object + 0x15c) +
             floatPtr4[6] * *(float *)(object + 0x150) + floatPtr4[8] * *(float *)(object + 0x168);
  floatValue2 = *(float *)(object + 0x9c);
  floatValue3 = *(float *)(object + 0xa0);
  uintPtr8 = &localVar_30;
  uintPtr9 = (uint32_t *)(object + 0x108);
  for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr9 = *(uint32_t *)uintPtr8;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
    uintPtr9 = uintPtr9 + 1;
  }
  if (floatValue2 <= floatValue3) {
    floatValue2 = *(float *)(object + 0xa0);
  }
  else {
    floatValue2 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue2) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue2 = *(float *)(object + 0xa0);
    }
    else {
      floatValue2 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  DynCube_Move
            (*(uint32_t *)(object + 0x68),object,object + 0xf0,(float)(radius * (long double)floatValue2)
            );
  localVar_34 = (uint32_t *)(object + 0x108);
  uintPtr9 = localVar_34;
  uintPtr12 = (uint32_t *)(object + 0x70);
  for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr12 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    uintPtr12 = uintPtr12 + 1;
  }
  localVar_38 = object + 0xf0;
  uintPtr10 = *(uint32_t **)(object + 8);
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
  return;

}
