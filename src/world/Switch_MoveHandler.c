/*
 * Project I.G.I. (2000) - decompiled function 00445A80
 *
 * Name      : Switch_MoveHandler
 * Module    : world
 * Signature : void Switch_MoveHandler(Switch * switch2, MoveArg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Switch_MoveHandler(Switch * switch2, MoveArg * msg)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(switch2));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  double * doublePtr1;
  float floatValue2;
  float * floatPtr3;
  int32_t * ptrVal4;
  uint32_t event4;
  int32_t intValue6;
  uint64_t * uintPtr7;
  uint32_t * uintPtr8;
  double * doublePtr9;
  uint32_t * uintPtr10;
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

  floatPtr3 = (float *)message[1];
  localVar_30 = (double)(*floatPtr3 * (float)*(double *)(text + 0x130) +
                     floatPtr3[1] * (float)*(double *)(text + 0x138) +
                     floatPtr3[2] * (float)*(double *)(text + 0x140));
  localVar_28 = (double)(floatPtr3[3] * (float)*(double *)(text + 0x130) +
                     floatPtr3[4] * (float)*(double *)(text + 0x138) +
                     floatPtr3[5] * (float)*(double *)(text + 0x140));
  doublePtr1 = (double *)(text + 0xf0);
  localVar_20 = (double)(floatPtr3[6] * (float)*(double *)(text + 0x130) +
                     floatPtr3[7] * (float)*(double *)(text + 0x138) +
                     floatPtr3[8] * (float)*(double *)(text + 0x140));
  uintPtr7 = &localVar_30;
  doublePtr9 = doublePtr1;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr9 = *(uint32_t *)uintPtr7;
    uintPtr7 = (uint64_t *)((int32_t)uintPtr7 + 4);
    doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
  }
  *doublePtr1 = *(double *)*message + *doublePtr1;
  *(double *)(text + 0xf8) = *(double *)(*message + 8) + *(double *)(text + 0xf8);
  *(double *)(text + 0x100) = *(double *)(*message + 0x10) + *(double *)(text + 0x100);
  if (*(float *)(text + 0x9c) <= *(float *)(text + 0xa0)) {
    floatValue2 = *(float *)(text + 0xa0);
  }
  else {
    floatValue2 = *(float *)(text + 0x9c);
  }
  if (*(float *)(text + 0x98) <= floatValue2) {
    if (*(float *)(text + 0x9c) <= *(float *)(text + 0xa0)) {
      floatValue2 = *(float *)(text + 0xa0);
    }
    else {
      floatValue2 = *(float *)(text + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(text + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(text + 0x6c));
  DynCube_Move
            (*(uint32_t *)(text + 0x68),text,text + 0xf0,(float)(radius * (long double)floatValue2)
            );
  floatPtr3 = (float *)message[1];
  localVar_30 = (double)((uint64_t)(((uint64_t)(*(float *)(text + 0x164) * floatPtr3[2] +
                              floatPtr3[1] * *(float *)(text + 0x158) +
                              *floatPtr3 * *(float *)(text + 0x14c)) << 32) | ((uint64_t)(*(float *)(text + 0x160) * floatPtr3[2] +
                              floatPtr3[1] * *(float *)(text + 0x154) +
                              *floatPtr3 * *(float *)(text + 0x148)) & 0xFFFFFFFFULL)));
  localVar_28 = (double)((uint64_t)(((uint64_t)(floatPtr3[4] * *(float *)(text + 0x154) +
                              floatPtr3[3] * *(float *)(text + 0x148) +
                              floatPtr3[5] * *(float *)(text + 0x160)) << 32) | ((uint64_t)(*(float *)(text + 0x168) * floatPtr3[2] +
                              floatPtr3[1] * *(float *)(text + 0x15c) +
                              *floatPtr3 * *(float *)(text + 0x150)) & 0xFFFFFFFFULL)));
  localVar_20 = (double)((uint64_t)(((uint64_t)(floatPtr3[4] * *(float *)(text + 0x15c) +
                              floatPtr3[3] * *(float *)(text + 0x150) +
                              floatPtr3[5] * *(float *)(text + 0x168)) << 32) | ((uint64_t)(floatPtr3[4] * *(float *)(text + 0x158) +
                              floatPtr3[3] * *(float *)(text + 0x14c) +
                              floatPtr3[5] * *(float *)(text + 0x164)) & 0xFFFFFFFFULL)));
  localVar_18 = floatPtr3[7] * *(float *)(text + 0x154) +
             floatPtr3[6] * *(float *)(text + 0x148) + floatPtr3[8] * *(float *)(text + 0x160);
  localVar_14 = floatPtr3[7] * *(float *)(text + 0x158) +
             floatPtr3[6] * *(float *)(text + 0x14c) + floatPtr3[8] * *(float *)(text + 0x164);
  localVar_34 = (uint32_t *)(text + 0x108);
  localVar_c = (int32_t)floatPtr3[9] + 1 + *(int32_t *)(text + 0x16c);
  localVar_10 = floatPtr3[7] * *(float *)(text + 0x15c) +
             floatPtr3[6] * *(float *)(text + 0x150) + floatPtr3[8] * *(float *)(text + 0x168);
  uintPtr7 = &localVar_30;
  uintPtr10 = localVar_34;
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr10 = *(uint32_t *)uintPtr7;
    uintPtr7 = (uint64_t *)((int32_t)uintPtr7 + 4);
    uintPtr10 = uintPtr10 + 1;
  }
  uintPtr7 = &localVar_30;
  uintPtr10 = (uint32_t *)(text + 0x70);
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr10 = *(uint32_t *)uintPtr7;
    uintPtr7 = (uint64_t *)((int32_t)uintPtr7 + 4);
    uintPtr10 = uintPtr10 + 1;
  }
  localVar_38 = text + 0xf0;
  uintPtr8 = *(uint32_t **)(text + 8);
  if ((*uintPtr8 != 0) && (uintPtr8 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uintPtr8;
      if (ptrVal4 == (int32_t *)0x0) {
        event4 = 0;
      }
      else {
        event4 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event4 = RigidDynCubeObj_GetEvent4();
      if ((CodePointer *)(&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]])
                  (uintPtr8,&localVar_38);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr8 != (uint32_t *)0x0);
  }
  return;

}
