/*
 * Project I.G.I. (2000) - decompiled function 004D9C30
 *
 * Name      : MagicObj_MoveHandler
 * Module    : object
 * Signature : void MagicObj_MoveHandler(MagicObj * magicObj, MagicMoveArg * magicMoveArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MagicObj_MoveHandler(MagicObj * magicObj, MagicMoveArg * magicMoveArg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(magicObj));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(magicMoveArg));
  float floatValue1;
  float * floatPtr2;
  double * doublePtr3;
  int32_t * ptrVal4;
  uint32_t moveEvent;
  int32_t intValue6;
  uint64_t * uintPtr7;
  uint32_t * uintPtr8;
  double * doublePtr9;
  uint32_t * uintPtr10;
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

  floatPtr2 = (float *)arg[1];
  stackUint_40 = (double)(*floatPtr2 * (float)*(double *)(object + 0xf0) +
                      floatPtr2[1] * (float)*(double *)(object + 0xf8) +
                      floatPtr2[2] * (float)*(double *)(object + 0x100));
  stackUint_38 = (double)(floatPtr2[3] * (float)*(double *)(object + 0xf0) +
                      floatPtr2[4] * (float)*(double *)(object + 0xf8) +
                      floatPtr2[5] * (float)*(double *)(object + 0x100));
  doublePtr3 = (double *)*arg;
  stackUint_30 = (double)(floatPtr2[6] * (float)*(double *)(object + 0xf0) +
                      floatPtr2[7] * (float)*(double *)(object + 0xf8) +
                      floatPtr2[8] * (float)*(double *)(object + 0x100));
  uintPtr7 = &stackUint_40;
  doublePtr9 = &stackDouble_18;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr9 = *(uint32_t *)uintPtr7;
    uintPtr7 = (uint64_t *)((int32_t)uintPtr7 + 4);
    doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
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
  DynCube_Move
            (*(uint32_t *)(object + 0x68),object,&stackDouble_18,(float)(radius * (long double)floatValue1));
  floatPtr2 = (float *)arg[1];
  stackUint_40 = (double)((uint64_t)(((uint64_t)(floatPtr2[2] * *(float *)(object + 0x124) +
                               *floatPtr2 * *(float *)(object + 0x10c) +
                               *(float *)(object + 0x118) * floatPtr2[1]) << 32) | ((uint64_t)(floatPtr2[2] * *(float *)(object + 0x120) +
                               *floatPtr2 * *(float *)(object + 0x108) +
                               *(float *)(object + 0x114) * floatPtr2[1]) & 0xFFFFFFFFULL)));
  stackUint_38 = (double)((uint64_t)(((uint64_t)(floatPtr2[3] * *(float *)(object + 0x108) +
                               floatPtr2[5] * *(float *)(object + 0x120) +
                               *(float *)(object + 0x114) * floatPtr2[4]) << 32) | ((uint64_t)(floatPtr2[2] * *(float *)(object + 0x128) +
                               *floatPtr2 * *(float *)(object + 0x110) +
                               *(float *)(object + 0x11c) * floatPtr2[1]) & 0xFFFFFFFFULL)));
  stackUint_30 = (double)((uint64_t)(((uint64_t)(floatPtr2[3] * *(float *)(object + 0x110) +
                               floatPtr2[5] * *(float *)(object + 0x128) +
                               *(float *)(object + 0x11c) * floatPtr2[4]) << 32) | ((uint64_t)(floatPtr2[3] * *(float *)(object + 0x10c) +
                               floatPtr2[5] * *(float *)(object + 0x124) +
                               *(float *)(object + 0x118) * floatPtr2[4]) & 0xFFFFFFFFULL)));
  stackFloat_28 = floatPtr2[6] * *(float *)(object + 0x108) +
              floatPtr2[8] * *(float *)(object + 0x120) + *(float *)(object + 0x114) * floatPtr2[7];
  stackFloat_24 = floatPtr2[6] * *(float *)(object + 0x10c) +
              floatPtr2[8] * *(float *)(object + 0x124) + *(float *)(object + 0x118) * floatPtr2[7];
  stackFloat_20 = floatPtr2[6] * *(float *)(object + 0x110) +
              floatPtr2[8] * *(float *)(object + 0x128) + *(float *)(object + 0x11c) * floatPtr2[7];
  stackInt_1c = (int32_t)floatPtr2[9] + 1 + *(int32_t *)(object + 300);
  uintPtr7 = &stackUint_40;
  uintPtr10 = (uint32_t *)(object + 0x70);
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr10 = *(uint32_t *)uintPtr7;
    uintPtr7 = (uint64_t *)((int32_t)uintPtr7 + 4);
    uintPtr10 = uintPtr10 + 1;
  }
  uintPtr8 = *(uint32_t **)(object + 8);
  if ((((*uintPtr8 != 0) && (uintPtr8 != (uint32_t *)0x0)) &&
      (stackUint_40 = (double)((uint64_t)(((uint64_t)((uint32_t *)(object + 0x70)) << 32) | ((uint64_t)(object + 0x20) & 0xFFFFFFFFULL))), *uintPtr8 != 0))
     && (uintPtr8 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uintPtr8;
      if (ptrVal4 == (int32_t *)0x0) {
        moveEvent = 0;
      }
      else {
        moveEvent = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      moveEvent = MagicObj_GetMoveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]])
                  (uintPtr8,&stackUint_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr8 != (uint32_t *)0x0);
  }
  return;

}
