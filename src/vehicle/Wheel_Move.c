/*
 * Project I.G.I. (2000) - decompiled function 00430640
 *
 * Name      : Wheel_Move
 * Module    : vehicle
 * Signature : void Wheel_Move(Wheel * wheel, PartMoveArg * partMoveArg)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Wheel_Move(Wheel * wheel, PartMoveArg * partMoveArg)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(wheel));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(partMoveArg));
  float floatValue1;
  float * floatPtr2;
  int16_t type;
  uint32_t world;
  int32_t intValue5;
  uint32_t * uintPtr6;
  int32_t intValue7;
  uint64_t * uintPtr8;
  double * doublePtr9;
  double * doublePtr10;
  long double radius;
  float stackFloat_80;
  float stackFloat_7c;
  float stackFloat_78;
  float stackFloat_74;
  float stackFloat_70;
  float stackFloat_6c;
  float stackFloat_68;
  float stackFloat_64;
  float stackFloat_60;
  int32_t stackInt_5c;
  uint64_t stackUint_58;
  uint64_t stackUint_50;
  uint64_t stackUint_48;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  int32_t stackInt_34;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  uintPtr6 = (uint32_t *)(weight + 0xf0);
  doublePtr9 = &stackDouble_30;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *(uint32_t *)doublePtr9 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
  }
  intValue5 = *(int32_t *)(weight + 0x130);
  type = Car_GetType();
  if (*(int16_t *)(intValue5 + 0x1c) == type) {
    intValue5 = *(int32_t *)(*(int32_t *)(intValue5 + 0x1b4) + 0x2d4);
    intValue7 = *(int32_t *)(intValue5 + 0x124 + *(int32_t *)(weight + 0x148) * 0x14);
    if (intValue7 < 0) {
      intValue7 = -10 - intValue7;
    }
    floatValue1 = (*(float *)(valueA[2] + 0x1f0 + intValue7 * 0x38) + (float)stackDouble_20) -
            *(float *)(intValue5 + 0x25c);
  }
  else {
    floatValue1 = (float)stackDouble_20;
  }
  floatPtr2 = (float *)valueA[1];
  stackUint_58 = (double)(*floatPtr2 * (float)stackDouble_30 + floatPtr2[2] * floatValue1 + floatPtr2[1] * (float)stackDouble_28
                      );
  stackUint_50 = (double)(floatPtr2[5] * floatValue1 +
                      floatPtr2[3] * (float)stackDouble_30 + floatPtr2[4] * (float)stackDouble_28);
  doublePtr9 = (double *)*valueA;
  stackUint_48 = (double)(floatPtr2[8] * floatValue1 +
                      floatPtr2[6] * (float)stackDouble_30 + floatPtr2[7] * (float)stackDouble_28);
  uintPtr8 = &stackUint_58;
  doublePtr10 = &stackDouble_18;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *(uint32_t *)doublePtr10 = *(uint32_t *)uintPtr8;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
  }
  stackDouble_18 = stackUint_58 + *doublePtr9;
  stackDouble_10 = stackDouble_10 + doublePtr9[1];
  stackDouble_8 = stackDouble_8 + doublePtr9[2];
  if (*(float *)(weight + 0x9c) <= *(float *)(weight + 0xa0)) {
    floatValue1 = *(float *)(weight + 0xa0);
  }
  else {
    floatValue1 = *(float *)(weight + 0x9c);
  }
  if (*(float *)(weight + 0x98) <= floatValue1) {
    if (*(float *)(weight + 0x9c) <= *(float *)(weight + 0xa0)) {
      floatValue1 = *(float *)(weight + 0xa0);
    }
    else {
      floatValue1 = *(float *)(weight + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(weight + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(weight + 0x6c));
  world = Game_GetWorld(weight,&stackDouble_18,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  Matrix_RotateEuler((Matrix *)(uintptr_t)(&stackFloat_80), (const Matrix *)(uintptr_t)(weight + 0x108), (float)(*(uint32_t *)(weight + 0x140)), (float)(0), (float)(*(uint32_t *)(weight + 0x144)));
  floatPtr2 = (float *)valueA[1];
  stackUint_58 = (double)((uint64_t)(((uint64_t)(stackFloat_7c * *floatPtr2 + stackFloat_64 * floatPtr2[2] + stackFloat_70 * floatPtr2[1]) << 32) | ((uint64_t)(stackFloat_80 * *floatPtr2 + stackFloat_68 * floatPtr2[2] + stackFloat_74 * floatPtr2[1]) & 0xFFFFFFFFULL)));
  stackUint_50 = (double)((uint64_t)(((uint64_t)(stackFloat_74 * floatPtr2[4] + stackFloat_68 * floatPtr2[5] + stackFloat_80 * floatPtr2[3]) << 32) | ((uint64_t)(stackFloat_78 * *floatPtr2 + stackFloat_60 * floatPtr2[2] + stackFloat_6c * floatPtr2[1]) & 0xFFFFFFFFULL)))
  ;
  stackUint_48 = (double)((uint64_t)(((uint64_t)(stackFloat_6c * floatPtr2[4] + stackFloat_60 * floatPtr2[5] + stackFloat_78 * floatPtr2[3]) << 32) | ((uint64_t)(stackFloat_70 * floatPtr2[4] +
                                stackFloat_64 * floatPtr2[5] + stackFloat_7c * floatPtr2[3]) & 0xFFFFFFFFULL)));
  stackFloat_40 = stackFloat_74 * floatPtr2[7] + stackFloat_68 * floatPtr2[8] + stackFloat_80 * floatPtr2[6];
  stackFloat_3c = stackFloat_70 * floatPtr2[7] + stackFloat_64 * floatPtr2[8] + stackFloat_7c * floatPtr2[6];
  stackInt_34 = (int32_t)floatPtr2[9] + 1 + stackInt_5c;
  stackFloat_38 = stackFloat_6c * floatPtr2[7] + stackFloat_60 * floatPtr2[8] + stackFloat_78 * floatPtr2[6];
  uintPtr8 = &stackUint_58;
  uintPtr6 = (uint32_t *)(weight + 0x70);
  for (intValue5 = 10; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr6 = *(uint32_t *)uintPtr8;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
    uintPtr6 = uintPtr6 + 1;
  }
  return;

}
