/*
 * Project I.G.I. (2000) - decompiled function 005035B0
 *
 * Name      : SimpointObjContainer_Run
 * Module    : misc
 * Signature : void SimpointObjContainer_Run(SimpointObjContainer * simpointObjContainer)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void SimpointObjContainer_Run(SimpointObjContainer * simpointObjContainer)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(simpointObjContainer));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  int32_t * ptrVal8;
  double * doublePtr9;
  float * floatPtr10;
  float * floatPtr11;
  double * doublePtr12;
  float localVar_a0 [4];
  float localVar_90;
  float localVar_8c;
  float localVar_88;
  float localVar_84;
  float localVar_80;
  int32_t localVar_7c;
  float localVar_78 [4];
  float localVar_68;
  float localVar_64;
  float localVar_60;
  float localVar_5c;
  float localVar_58;
  float localVar_50;
  float localVar_4c;
  float localVar_48;
  float localVar_44;
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  int32_t localVar_2c;
  float localVar_28;
  float localVar_24;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  ptrVal8 = *(int32_t **)(count + 8);
  if ((*ptrVal8 == 0) || (ptrVal8 == (int32_t *)0x0)) {
    if (*(char *)(count + 0x60) != '\0') {
      Task_Delete((Task *)(uintptr_t)(count));
      return;
    }
  }
  else {
    floatValue3 = *(float *)(count + 0x44);
    localVar_28 = *(float *)(count + 0x50) * *(float *)(count + 0x4c) * floatValue3;
    floatValue1 = *(float *)(count + 0x54) * 0.99;
    *(float *)(count + 0x54) = floatValue1;
    floatValue2 = *(float *)(count + 0x58) * 0.99;
    *(float *)(count + 0x58) = floatValue2;
    localVar_24 = *(float *)(count + 0x5c) * 0.99;
    *(float *)(count + 0x5c) = localVar_24;
    Matrix_SetEuler((Matrix *)(uintptr_t)(&localVar_50), (float)(floatValue1), (float)(floatValue2), (float)(localVar_24));
    do {
      floatValue1 = (float)ptrVal8[0x3c];
      ptrVal8[0x3c] = (int32_t)(floatValue3 * floatValue1);
      floatValue2 = (float)ptrVal8[0x3d];
      ptrVal8[0x3d] = (int32_t)(floatValue3 * floatValue2);
      floatValue4 = floatValue3 * (float)ptrVal8[0x3e] - localVar_28;
      ptrVal8[0x3e] = (int32_t)floatValue4;
      localVar_20 = (double)(floatValue3 * floatValue1 + (float)*(double *)(ptrVal8 + 8));
      localVar_18 = (double)(floatValue3 * floatValue2 + (float)*(double *)(ptrVal8 + 10));
      localVar_10 = (double)(floatValue4 + (float)*(double *)(ptrVal8 + 0xc));
      doublePtr9 = &localVar_20;
      doublePtr12 = (double *)(ptrVal8 + 8);
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *(uint32_t *)doublePtr12 = *(uint32_t *)doublePtr9;
        doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
      }
      localVar_a0[0] = localVar_4c * (float)ptrVal8[0x1f] +
                    localVar_48 * (float)ptrVal8[0x22] + localVar_50 * (float)ptrVal8[0x1c];
      floatPtr11 = (float *)(ptrVal8 + 0x1c);
      localVar_a0[1] = localVar_50 * (float)ptrVal8[0x1d] +
                    localVar_4c * (float)ptrVal8[0x20] + localVar_48 * (float)ptrVal8[0x23];
      localVar_a0[2] = localVar_4c * (float)ptrVal8[0x21] +
                    localVar_48 * (float)ptrVal8[0x24] + localVar_50 * (float)ptrVal8[0x1e];
      localVar_a0[3] = localVar_40 * (float)ptrVal8[0x1f] +
                    localVar_3c * (float)ptrVal8[0x22] + localVar_44 * *floatPtr11;
      localVar_90 = localVar_44 * (float)ptrVal8[0x1d] +
                 localVar_40 * (float)ptrVal8[0x20] + localVar_3c * (float)ptrVal8[0x23];
      localVar_7c = ptrVal8[0x25] + 1 + localVar_2c;
      localVar_8c = localVar_40 * (float)ptrVal8[0x21] +
                 localVar_3c * (float)ptrVal8[0x24] + localVar_44 * (float)ptrVal8[0x1e];
      localVar_88 = localVar_34 * (float)ptrVal8[0x1f] +
                 localVar_30 * (float)ptrVal8[0x22] + localVar_38 * *floatPtr11;
      localVar_84 = localVar_38 * (float)ptrVal8[0x1d] +
                 localVar_34 * (float)ptrVal8[0x20] + localVar_30 * (float)ptrVal8[0x23];
      localVar_80 = localVar_34 * (float)ptrVal8[0x21] +
                 localVar_30 * (float)ptrVal8[0x24] + localVar_38 * (float)ptrVal8[0x1e];
      floatPtr10 = localVar_a0;
      for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
        *floatPtr11 = *floatPtr10;
        floatPtr10 = floatPtr10 + 1;
        floatPtr11 = floatPtr11 + 1;
      }
      if (1000 < localVar_7c) {
        localVar_78[1] = localVar_a0[1];
        localVar_78[0] = localVar_a0[0];
        localVar_78[2] = localVar_a0[2];
        if (((localVar_a0[0] != 0.0) || (localVar_a0[1] != 0.0)) || (localVar_a0[2] != 0.0)) {
          floatValue1 = 1.0 / SQRT(localVar_a0[2] * localVar_a0[2] +
                             localVar_a0[1] * localVar_a0[1] + localVar_a0[0] * localVar_a0[0]);
          localVar_78[0] = localVar_a0[0] * floatValue1;
          localVar_78[1] = localVar_a0[1] * floatValue1;
          localVar_78[2] = localVar_a0[2] * floatValue1;
        }
        localVar_78[3] = localVar_84 * localVar_a0[2] - localVar_80 * localVar_a0[1];
        localVar_68 = -(localVar_88 * localVar_a0[2] - localVar_80 * localVar_a0[0]);
        localVar_64 = localVar_88 * localVar_a0[1] - localVar_84 * localVar_a0[0];
        localVar_60 = localVar_64 * localVar_78[1] - localVar_68 * localVar_78[2];
        localVar_5c = -(localVar_64 * localVar_78[0] - localVar_78[3] * localVar_78[2]);
        localVar_58 = localVar_68 * localVar_78[0] - localVar_78[3] * localVar_78[1];
        if (((localVar_78[3] != 0.0) || (localVar_68 != 0.0)) || (localVar_64 != 0.0)) {
          floatValue1 = 1.0 / SQRT(localVar_78[3] * localVar_78[3] + localVar_68 * localVar_68 + localVar_64 * localVar_64);
          localVar_78[3] = localVar_78[3] * floatValue1;
          localVar_68 = localVar_68 * floatValue1;
          localVar_64 = localVar_64 * floatValue1;
        }
        if (((localVar_60 != 0.0) || (localVar_5c != 0.0)) || (localVar_58 != 0.0)) {
          floatValue1 = 1.0 / SQRT(localVar_58 * localVar_58 + localVar_5c * localVar_5c + localVar_60 * localVar_60);
          localVar_60 = localVar_60 * floatValue1;
          localVar_5c = localVar_5c * floatValue1;
          localVar_58 = localVar_58 * floatValue1;
        }
        floatPtr11 = localVar_78;
        floatPtr10 = localVar_a0;
        for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
          *floatPtr10 = *floatPtr11;
          floatPtr11 = floatPtr11 + 1;
          floatPtr10 = floatPtr10 + 1;
        }
        localVar_7c = 0;
      }
      ptrVal8 = (int32_t *)*ptrVal8;
    } while (((ptrVal8 != (int32_t *)0x0) && (*ptrVal8 != 0)) && (ptrVal8 != (int32_t *)0x0));
    uintPtr7 = *(uint32_t **)(count + 8);
    if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal8 = (int32_t *)*uintPtr7;
        if (ptrVal8 == (int32_t *)0x0) {
          uintValue5 = 0;
        }
        else {
          uintValue5 = -(uint32_t)(*ptrVal8 != 0) & (uint32_t)ptrVal8;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
        }
        uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uintPtr7 != (uint32_t *)0x0);
    }
  }
  return;

}
