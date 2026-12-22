/*
 * Project I.G.I. (2000) - decompiled function 005319B0
 *
 * Name      : BoneMagicObj_Move
 * Module    : anim
 * Signature : void BoneMagicObj_Move(BoneMagicObj * boneMagicObj, BoneMoveArgs * boneMoveArgs)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneMagicObj_Move(BoneMagicObj * boneMagicObj, BoneMoveArgs * boneMoveArgs)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(boneMagicObj));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(boneMoveArgs));
  float * floatPtr1;
  double * doublePtr2;
  int32_t * ptrVal3;
  uint32_t moveEvent;
  int32_t intValue5;
  uint64_t * uintPtr6;
  uint32_t * uintPtr7;
  double * doublePtr8;
  uint32_t * uintPtr9;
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

  floatPtr1 = (float *)valueA[1];
  stackUint_40 = (double)(*floatPtr1 * (float)*(double *)(object + 0xd8) +
                      floatPtr1[1] * (float)*(double *)(object + 0xe0) +
                      floatPtr1[2] * (float)*(double *)(object + 0xe8));
  stackUint_38 = (double)(floatPtr1[3] * (float)*(double *)(object + 0xd8) +
                      floatPtr1[4] * (float)*(double *)(object + 0xe0) +
                      floatPtr1[5] * (float)*(double *)(object + 0xe8));
  doublePtr2 = (double *)*valueA;
  stackUint_30 = (double)(floatPtr1[6] * (float)*(double *)(object + 0xd8) +
                      floatPtr1[7] * (float)*(double *)(object + 0xe0) +
                      floatPtr1[8] * (float)*(double *)(object + 0xe8));
  uintPtr6 = &stackUint_40;
  doublePtr8 = &stackDouble_18;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *(uint32_t *)doublePtr8 = *(uint32_t *)uintPtr6;
    uintPtr6 = (uint64_t *)((int32_t)uintPtr6 + 4);
    doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
  }
  stackDouble_18 = (double)*(float *)(object + 0x120) + stackUint_40 + *doublePtr2;
  stackDouble_10 = (double)(*(float *)(object + 0x124) + (float)(stackDouble_10 + doublePtr2[1]));
  stackDouble_8 = (double)*(float *)(object + 0x128) + stackDouble_8 + doublePtr2[2];
  DynCube_Move(globalData_00a44344,object,&stackDouble_18,*(uint32_t *)(object + 0xa0));
  floatPtr1 = (float *)valueA[1];
  stackUint_40 = (double)((uint64_t)(((uint64_t)(*(float *)(object + 0x100) * floatPtr1[1] +
                               *(float *)(object + 0xf4) * *floatPtr1 +
                               *(float *)(object + 0x10c) * floatPtr1[2]) << 32) | ((uint64_t)(*(float *)(object + 0xfc) * floatPtr1[1] +
                               *(float *)(object + 0xf0) * *floatPtr1 +
                               *(float *)(object + 0x108) * floatPtr1[2]) & 0xFFFFFFFFULL)));
  stackUint_38 = (double)((uint64_t)(((uint64_t)(floatPtr1[3] * *(float *)(object + 0xf0) +
                               floatPtr1[5] * *(float *)(object + 0x108) +
                               *(float *)(object + 0xfc) * floatPtr1[4]) << 32) | ((uint64_t)(*(float *)(object + 0x104) * floatPtr1[1] +
                               *(float *)(object + 0xf8) * *floatPtr1 +
                               *(float *)(object + 0x110) * floatPtr1[2]) & 0xFFFFFFFFULL)));
  stackUint_30 = (double)((uint64_t)(((uint64_t)(floatPtr1[3] * *(float *)(object + 0xf8) +
                               floatPtr1[5] * *(float *)(object + 0x110) +
                               *(float *)(object + 0x104) * floatPtr1[4]) << 32) | ((uint64_t)(floatPtr1[3] * *(float *)(object + 0xf4) +
                               floatPtr1[5] * *(float *)(object + 0x10c) +
                               *(float *)(object + 0x100) * floatPtr1[4]) & 0xFFFFFFFFULL)));
  stackFloat_28 = floatPtr1[6] * *(float *)(object + 0xf0) +
              floatPtr1[8] * *(float *)(object + 0x108) + *(float *)(object + 0xfc) * floatPtr1[7];
  stackFloat_24 = floatPtr1[6] * *(float *)(object + 0xf4) +
              floatPtr1[8] * *(float *)(object + 0x10c) + *(float *)(object + 0x100) * floatPtr1[7];
  stackInt_1c = (int32_t)floatPtr1[9] + 1 + *(int32_t *)(object + 0x114);
  stackFloat_20 = floatPtr1[6] * *(float *)(object + 0xf8) +
              floatPtr1[8] * *(float *)(object + 0x110) + *(float *)(object + 0x104) * floatPtr1[7];
  uintPtr6 = &stackUint_40;
  uintPtr9 = (uint32_t *)(object + 0x78);
  for (intValue5 = 10; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr9 = *(uint32_t *)uintPtr6;
    uintPtr6 = (uint64_t *)((int32_t)uintPtr6 + 4);
    uintPtr9 = uintPtr9 + 1;
  }
  uintPtr7 = *(uint32_t **)(object + 8);
  if ((((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) &&
      (stackUint_40 = (double)((uint64_t)(((uint64_t)((uint32_t *)(object + 0x78)) << 32) | ((uint64_t)(object + 0x20) & 0xFFFFFFFFULL))), *uintPtr7 != 0))
     && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uintPtr7;
      if (ptrVal3 == (int32_t *)0x0) {
        moveEvent = 0;
      }
      else {
        moveEvent = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      moveEvent = MagicObj_GetMoveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])
                  (uintPtr7,&stackUint_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  return;

}
