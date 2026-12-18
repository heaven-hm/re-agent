/*
 * Project I.G.I. (2000) - decompiled function 0042D680
 *
 * Name      : Rotor_Move
 * Module    : vehicle
 * Signature : void Rotor_Move(Part * part, PartMoveArg * partMoveArg)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Rotor_Move(Part * part, PartMoveArg * partMoveArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(part));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(partMoveArg));
  float floatValue1;
  float * floatPtr2;
  double * doublePtr3;
  int32_t * ptrVal4;
  uint32_t world;
  uint32_t moveEvent;
  int32_t intValue7;
  uint64_t * uintPtr8;
  uint32_t * uintPtr9;
  double * doublePtr10;
  uint32_t * uintPtr11;
  long double radius;
  uint64_t stackUint_40;
  uint64_t stackUint_38;
  uint64_t stackUint_30;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  int32_t stackInt_1c;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  floatPtr2 = (float *)valueA[1];
  stackUint_40 = (double)(*floatPtr2 * (float)*(double *)(object + 0xf0) +
                      floatPtr2[1] * (float)*(double *)(object + 0xf8) +
                      floatPtr2[2] * (float)*(double *)(object + 0x100));
  stackUint_38 = (double)(floatPtr2[3] * (float)*(double *)(object + 0xf0) +
                      floatPtr2[4] * (float)*(double *)(object + 0xf8) +
                      floatPtr2[5] * (float)*(double *)(object + 0x100));
  doublePtr3 = (double *)*valueA;
  stackUint_30 = (double)(floatPtr2[6] * (float)*(double *)(object + 0xf0) +
                      floatPtr2[7] * (float)*(double *)(object + 0xf8) +
                      floatPtr2[8] * (float)*(double *)(object + 0x100));
  uintPtr8 = &stackUint_40;
  doublePtr10 = &stackDouble_18;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *(uint32_t *)doublePtr10 = *(uint32_t *)uintPtr8;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
  }
  stackDouble_18 = stackUint_40 + *doublePtr3;
  stackDouble_10 = stackDouble_10 + doublePtr3[1];
  stackDouble_8 = stackDouble_8 + doublePtr3[2];
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  world = Game_GetWorld(object,&stackDouble_18,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  floatPtr2 = (float *)valueA[1];
  stackUint_40 = (double)((uint64_t)(((uint64_t)(floatPtr2[1] * *(float *)(object + 0x118) +
                               *(float *)(object + 0x10c) * *floatPtr2 +
                               *(float *)(object + 0x124) * floatPtr2[2]) << 32) | ((uint64_t)(floatPtr2[1] * *(float *)(object + 0x114) +
                               *(float *)(object + 0x108) * *floatPtr2 +
                               *(float *)(object + 0x120) * floatPtr2[2]) & 0xFFFFFFFFULL)));
  stackUint_38 = (double)((uint64_t)(((uint64_t)(*(float *)(object + 0x108) * floatPtr2[3] +
                               *(float *)(object + 0x120) * floatPtr2[5] +
                               floatPtr2[4] * *(float *)(object + 0x114)) << 32) | ((uint64_t)(floatPtr2[1] * *(float *)(object + 0x11c) +
                               *(float *)(object + 0x110) * *floatPtr2 +
                               *(float *)(object + 0x128) * floatPtr2[2]) & 0xFFFFFFFFULL)));
  stackUint_30 = (double)((uint64_t)(((uint64_t)(*(float *)(object + 0x110) * floatPtr2[3] +
                               *(float *)(object + 0x128) * floatPtr2[5] +
                               floatPtr2[4] * *(float *)(object + 0x11c)) << 32) | ((uint64_t)(*(float *)(object + 0x10c) * floatPtr2[3] +
                               *(float *)(object + 0x124) * floatPtr2[5] +
                               floatPtr2[4] * *(float *)(object + 0x118)) & 0xFFFFFFFFULL)));
  stackFloat_28 = *(float *)(object + 0x108) * floatPtr2[6] +
              *(float *)(object + 0x120) * floatPtr2[8] + floatPtr2[7] * *(float *)(object + 0x114);
  stackFloat_24 = *(float *)(object + 0x10c) * floatPtr2[6] +
              *(float *)(object + 0x124) * floatPtr2[8] + floatPtr2[7] * *(float *)(object + 0x118);
  stackInt_1c = (int32_t)floatPtr2[9] + 1 + *(int32_t *)(object + 300);
  stackFloat_20 = *(float *)(object + 0x110) * floatPtr2[6] +
              *(float *)(object + 0x128) * floatPtr2[8] + floatPtr2[7] * *(float *)(object + 0x11c);
  uintPtr8 = &stackUint_40;
  uintPtr11 = (uint32_t *)(object + 0x70);
  for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr11 = *(uint32_t *)uintPtr8;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
    uintPtr11 = uintPtr11 + 1;
  }
  uintPtr9 = *(uint32_t **)(object + 8);
  if ((((*uintPtr9 != 0) && (uintPtr9 != (uint32_t *)0x0)) &&
      (stackUint_40 = (double)((uint64_t)(((uint64_t)((uint32_t *)(object + 0x70)) << 32) | ((uint64_t)(object + 0x20) & 0xFFFFFFFFULL))), *uintPtr9 != 0))
     && (uintPtr9 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uintPtr9;
      if (ptrVal4 == (int32_t *)0x0) {
        moveEvent = 0;
      }
      else {
        moveEvent = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      moveEvent = MagicObj_GetMoveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]])
                  (uintPtr9,&stackUint_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr9 != (uint32_t *)0x0);
  }
  return;

}
