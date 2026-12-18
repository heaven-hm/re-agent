/*
 * Project I.G.I. (2000) - decompiled function 0046FBA0
 *
 * Name      : AIStationaryGun_Move
 * Module    : ai
 * Signature : void AIStationaryGun_Move(AIStationaryGun * aiStationaryGun, PartMoveArg * partMoveArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_Move(AIStationaryGun * aiStationaryGun, PartMoveArg * partMoveArg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(aiStationaryGun));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(partMoveArg));
  float floatValue1;
  double * doublePtr2;
  int32_t * ptrVal3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  uint32_t moveEvent;
  int32_t intValue10;
  uint64_t * uintPtr11;
  float * floatPtr12;
  float * floatPtr13;
  uint32_t * uintPtr14;
  double * doublePtr15;
  float * floatPtr16;
  long double radius;
  uint64_t stackUint_94;
  uint64_t stackUint_8c;
  uint64_t stackUint_84;
  float stackFloat_7c;
  float stackFloat_78;
  float stackFloat_74;
  int32_t stackInt_70;
  float stackFloat_6c;
  float afStack_68 [4];
  float stackFloat_58;
  float stackFloat_54;
  float stackFloat_50;
  float stackFloat_4c;
  float stackFloat_48;
  int32_t stackInt_44;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  floatPtr13 = (float *)valueA[1];
  stackUint_94 = (double)(*floatPtr13 * (float)*(double *)(group + 0xf0) +
                      floatPtr13[1] * (float)*(double *)(group + 0xf8) +
                      floatPtr13[2] * (float)*(double *)(group + 0x100));
  stackUint_8c = (double)(floatPtr13[3] * (float)*(double *)(group + 0xf0) +
                      floatPtr13[4] * (float)*(double *)(group + 0xf8) +
                      floatPtr13[5] * (float)*(double *)(group + 0x100));
  doublePtr2 = (double *)*valueA;
  stackUint_84 = (double)(floatPtr13[6] * (float)*(double *)(group + 0xf0) +
                      floatPtr13[7] * (float)*(double *)(group + 0xf8) +
                      floatPtr13[8] * (float)*(double *)(group + 0x100));
  uintPtr11 = &stackUint_94;
  doublePtr15 = &stackDouble_40;
  for (intValue10 = 6; intValue10 != 0; intValue10 = intValue10 + -1) {
    *(uint32_t *)doublePtr15 = *(uint32_t *)uintPtr11;
    uintPtr11 = (uint64_t *)((int32_t)uintPtr11 + 4);
    doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
  }
  stackDouble_40 = stackUint_94 + *doublePtr2;
  stackDouble_38 = stackDouble_38 + doublePtr2[1];
  stackDouble_30 = stackDouble_30 + doublePtr2[2];
  if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
    floatValue1 = *(float *)(group + 0xa0);
  }
  else {
    floatValue1 = *(float *)(group + 0x9c);
  }
  if (*(float *)(group + 0x98) <= floatValue1) {
    if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
      stackFloat_6c = *(float *)(group + 0xa0);
    }
    else {
      stackFloat_6c = *(float *)(group + 0x9c);
    }
  }
  else {
    stackFloat_6c = *(float *)(group + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(group + 0x6c));
  DynCube_Move
            (*(uint32_t *)(group + 0x68),group,&stackDouble_40,(float)(radius * (long double)stackFloat_6c)
            );
  Matrix_SetRotZ((Matrix *)(uintptr_t)(afStack_68), (float)(*(uint32_t *)(group + 0x1c0)));
  floatValue1 = afStack_68[3] * *(float *)(group + 0x10c) +
          afStack_68[0] * *(float *)(group + 0x108) + stackFloat_50 * *(float *)(group + 0x110);
  floatValue4 = stackFloat_58 * *(float *)(group + 0x10c) +
          afStack_68[1] * *(float *)(group + 0x108) + stackFloat_4c * *(float *)(group + 0x110);
  stackUint_94 = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
  floatValue5 = stackFloat_54 * *(float *)(group + 0x10c) +
          afStack_68[2] * *(float *)(group + 0x108) + stackFloat_48 * *(float *)(group + 0x110);
  floatValue6 = afStack_68[3] * *(float *)(group + 0x118) +
          afStack_68[0] * *(float *)(group + 0x114) + stackFloat_50 * *(float *)(group + 0x11c);
  stackUint_8c = (double)((uint64_t)(((uint64_t)(floatValue6) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
  floatValue7 = stackFloat_58 * *(float *)(group + 0x118) +
          afStack_68[1] * *(float *)(group + 0x114) + stackFloat_4c * *(float *)(group + 0x11c);
  floatValue8 = stackFloat_54 * *(float *)(group + 0x118) +
          afStack_68[2] * *(float *)(group + 0x114) + stackFloat_48 * *(float *)(group + 0x11c);
  stackUint_84 = (double)((uint64_t)(((uint64_t)(floatValue8) << 32) | ((uint64_t)(floatValue7) & 0xFFFFFFFFULL)));
  stackInt_70 = *(int32_t *)(group + 300) + 1 + stackInt_44;
  floatPtr13 = (float *)valueA[1];
  stackFloat_7c = afStack_68[3] * *(float *)(group + 0x124) +
              afStack_68[0] * *(float *)(group + 0x120) + stackFloat_50 * *(float *)(group + 0x128);
  stackFloat_78 = stackFloat_58 * *(float *)(group + 0x124) +
              afStack_68[1] * *(float *)(group + 0x120) + stackFloat_4c * *(float *)(group + 0x128);
  stackFloat_74 = stackFloat_54 * *(float *)(group + 0x124) +
              afStack_68[2] * *(float *)(group + 0x120) + stackFloat_48 * *(float *)(group + 0x128);
  floatPtr12 = (float *)&stackUint_94;
  floatPtr16 = afStack_68;
  for (intValue10 = 10; intValue10 != 0; intValue10 = intValue10 + -1) {
    *floatPtr16 = *floatPtr12;
    floatPtr12 = floatPtr12 + 1;
    floatPtr16 = floatPtr16 + 1;
  }
  afStack_28[0] = stackFloat_7c * floatPtr13[2] + floatValue1 * *floatPtr13 + floatValue6 * floatPtr13[1];
  afStack_28[1] = stackFloat_78 * floatPtr13[2] + floatValue4 * *floatPtr13 + floatValue7 * floatPtr13[1];
  afStack_28[2] = stackFloat_74 * floatPtr13[2] + floatValue5 * *floatPtr13 + floatValue8 * floatPtr13[1];
  afStack_28[3] = floatValue1 * floatPtr13[3] + stackFloat_7c * floatPtr13[5] + floatValue6 * floatPtr13[4];
  stackInt_4 = (int32_t)floatPtr13[9] + 1 + stackInt_70;
  stackFloat_18 = floatValue4 * floatPtr13[3] + stackFloat_78 * floatPtr13[5] + floatValue7 * floatPtr13[4];
  stackFloat_14 = floatValue5 * floatPtr13[3] + stackFloat_74 * floatPtr13[5] + floatValue8 * floatPtr13[4];
  stackFloat_10 = floatValue1 * floatPtr13[6] + stackFloat_7c * floatPtr13[8] + floatValue6 * floatPtr13[7];
  stackFloat_c = floatValue4 * floatPtr13[6] + stackFloat_78 * floatPtr13[8] + floatValue7 * floatPtr13[7];
  stackFloat_8 = floatValue5 * floatPtr13[6] + stackFloat_74 * floatPtr13[8] + floatValue8 * floatPtr13[7];
  floatPtr13 = afStack_28;
  floatPtr12 = (float *)(group + 0x70);
  for (intValue10 = 10; intValue10 != 0; intValue10 = intValue10 + -1) {
    *floatPtr12 = *floatPtr13;
    floatPtr13 = floatPtr13 + 1;
    floatPtr12 = floatPtr12 + 1;
  }
  AIStationaryGun_PlaceWeapon((AIStationaryGun *)(uintptr_t)(group));
  uintPtr14 = *(uint32_t **)(group + 8);
  if ((((*uintPtr14 != 0) && (uintPtr14 != (uint32_t *)0x0)) &&
      (stackUint_94 = (double)((uint64_t)(((uint64_t)((float *)(group + 0x70)) << 32) | ((uint64_t)(group + 0x20) & 0xFFFFFFFFULL))), *uintPtr14 != 0)) &&
     (uintPtr14 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uintPtr14;
      if (ptrVal3 == (int32_t *)0x0) {
        moveEvent = 0;
      }
      else {
        moveEvent = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      moveEvent = MagicObj_GetMoveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr14[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr14[7]])
                  (uintPtr14,&stackUint_94);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr14 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr14 != (uint32_t *)0x0);
  }
  return;

}
