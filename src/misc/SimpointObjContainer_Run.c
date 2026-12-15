/*
 * Project I.G.I. (2000) - decompiled function 005035B0
 *
 * Name      : SimpointObjContainer_Run
 * Module    : misc
 * Signature : void SimpointObjContainer_Run(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void SimpointObjContainer_Run(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t *pointerValue8;
  double *doublePointer9;
  float *floatPointer10;
  float *floatPointer11;
  double *doublePointer12;
  float localValue_a0 [4];
  float localValue_90;
  float localValue_8c;
  float localValue_88;
  float localValue_84;
  float localValue_80;
  int32_t localValue_7c;
  float localValue_78 [4];
  float localValue_68;
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  float localValue_58;
  float localValue_50;
  float localValue_4c;
  float localValue_48;
  float localValue_44;
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  int32_t localValue_2c;
  float localValue_28;
  float localValue_24;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  pointerValue8 = *(int32_t **)(parameter1 + 8);
  if ((*pointerValue8 == 0) || (pointerValue8 == (int32_t *)0x0)) {
    if (*(char *)(parameter1 + 0x60) != '\0') {
      QTask_FindType(parameter1);
      return;
    }
  }
  else {
    floatValue3 = *(float *)(parameter1 + 0x44);
    localValue_28 = *(float *)(parameter1 + 0x50) * *(float *)(parameter1 + 0x4c) * floatValue3;
    floatValue1 = *(float *)(parameter1 + 0x54) * 0.99;
    *(float *)(parameter1 + 0x54) = floatValue1;
    floatValue2 = *(float *)(parameter1 + 0x58) * 0.99;
    *(float *)(parameter1 + 0x58) = floatValue2;
    localValue_24 = *(float *)(parameter1 + 0x5c) * 0.99;
    *(float *)(parameter1 + 0x5c) = localValue_24;
    Mat33_FromEulerAngles(&localValue_50,floatValue1,floatValue2,localValue_24);
    do {
      floatValue1 = (float)pointerValue8[0x3c];
      pointerValue8[0x3c] = (int32_t)(floatValue3 * floatValue1);
      floatValue2 = (float)pointerValue8[0x3d];
      pointerValue8[0x3d] = (int32_t)(floatValue3 * floatValue2);
      floatValue4 = floatValue3 * (float)pointerValue8[0x3e] - localValue_28;
      pointerValue8[0x3e] = (int32_t)floatValue4;
      localValue_20 = (double)(floatValue3 * floatValue1 + (float)*(double *)(pointerValue8 + 8));
      localValue_18 = (double)(floatValue3 * floatValue2 + (float)*(double *)(pointerValue8 + 10));
      localValue_10 = (double)(floatValue4 + (float)*(double *)(pointerValue8 + 0xc));
      doublePointer9 = &localValue_20;
      doublePointer12 = (double *)(pointerValue8 + 8);
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *(uint32_t *)doublePointer12 = *(uint32_t *)doublePointer9;
        doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
        doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
      }
      localValue_a0[0] = localValue_4c * (float)pointerValue8[0x1f] +
                    localValue_48 * (float)pointerValue8[0x22] + localValue_50 * (float)pointerValue8[0x1c];
      floatPointer11 = (float *)(pointerValue8 + 0x1c);
      localValue_a0[1] = localValue_50 * (float)pointerValue8[0x1d] +
                    localValue_4c * (float)pointerValue8[0x20] + localValue_48 * (float)pointerValue8[0x23];
      localValue_a0[2] = localValue_4c * (float)pointerValue8[0x21] +
                    localValue_48 * (float)pointerValue8[0x24] + localValue_50 * (float)pointerValue8[0x1e];
      localValue_a0[3] = localValue_40 * (float)pointerValue8[0x1f] +
                    localValue_3c * (float)pointerValue8[0x22] + localValue_44 * *floatPointer11;
      localValue_90 = localValue_44 * (float)pointerValue8[0x1d] +
                 localValue_40 * (float)pointerValue8[0x20] + localValue_3c * (float)pointerValue8[0x23];
      localValue_7c = pointerValue8[0x25] + 1 + localValue_2c;
      localValue_8c = localValue_40 * (float)pointerValue8[0x21] +
                 localValue_3c * (float)pointerValue8[0x24] + localValue_44 * (float)pointerValue8[0x1e];
      localValue_88 = localValue_34 * (float)pointerValue8[0x1f] +
                 localValue_30 * (float)pointerValue8[0x22] + localValue_38 * *floatPointer11;
      localValue_84 = localValue_38 * (float)pointerValue8[0x1d] +
                 localValue_34 * (float)pointerValue8[0x20] + localValue_30 * (float)pointerValue8[0x23];
      localValue_80 = localValue_34 * (float)pointerValue8[0x21] +
                 localValue_30 * (float)pointerValue8[0x24] + localValue_38 * (float)pointerValue8[0x1e];
      floatPointer10 = localValue_a0;
      for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *floatPointer11 = *floatPointer10;
        floatPointer10 = floatPointer10 + 1;
        floatPointer11 = floatPointer11 + 1;
      }
      if (1000 < localValue_7c) {
        localValue_78[1] = localValue_a0[1];
        localValue_78[0] = localValue_a0[0];
        localValue_78[2] = localValue_a0[2];
        if (((localValue_a0[0] != 0.0) || (localValue_a0[1] != 0.0)) || (localValue_a0[2] != 0.0)) {
          floatValue1 = 1.0 / SQRT(localValue_a0[2] * localValue_a0[2] +
                             localValue_a0[1] * localValue_a0[1] + localValue_a0[0] * localValue_a0[0]);
          localValue_78[0] = localValue_a0[0] * floatValue1;
          localValue_78[1] = localValue_a0[1] * floatValue1;
          localValue_78[2] = localValue_a0[2] * floatValue1;
        }
        localValue_78[3] = localValue_84 * localValue_a0[2] - localValue_80 * localValue_a0[1];
        localValue_68 = -(localValue_88 * localValue_a0[2] - localValue_80 * localValue_a0[0]);
        localValue_64 = localValue_88 * localValue_a0[1] - localValue_84 * localValue_a0[0];
        localValue_60 = localValue_64 * localValue_78[1] - localValue_68 * localValue_78[2];
        localValue_5c = -(localValue_64 * localValue_78[0] - localValue_78[3] * localValue_78[2]);
        localValue_58 = localValue_68 * localValue_78[0] - localValue_78[3] * localValue_78[1];
        if (((localValue_78[3] != 0.0) || (localValue_68 != 0.0)) || (localValue_64 != 0.0)) {
          floatValue1 = 1.0 / SQRT(localValue_78[3] * localValue_78[3] + localValue_68 * localValue_68 + localValue_64 * localValue_64);
          localValue_78[3] = localValue_78[3] * floatValue1;
          localValue_68 = localValue_68 * floatValue1;
          localValue_64 = localValue_64 * floatValue1;
        }
        if (((localValue_60 != 0.0) || (localValue_5c != 0.0)) || (localValue_58 != 0.0)) {
          floatValue1 = 1.0 / SQRT(localValue_58 * localValue_58 + localValue_5c * localValue_5c + localValue_60 * localValue_60);
          localValue_60 = localValue_60 * floatValue1;
          localValue_5c = localValue_5c * floatValue1;
          localValue_58 = localValue_58 * floatValue1;
        }
        floatPointer11 = localValue_78;
        floatPointer10 = localValue_a0;
        for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
          *floatPointer10 = *floatPointer11;
          floatPointer11 = floatPointer11 + 1;
          floatPointer10 = floatPointer10 + 1;
        }
        localValue_7c = 0;
      }
      pointerValue8 = (int32_t *)*pointerValue8;
    } while (((pointerValue8 != (int32_t *)0x0) && (*pointerValue8 != 0)) && (pointerValue8 != (int32_t *)0x0));
    unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
    if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
      do {
        pointerValue8 = (int32_t *)*unsignedPointer7;
        if (pointerValue8 == (int32_t *)0x0) {
          unsignedValue5 = 0;
        }
        else {
          unsignedValue5 = -(uint32_t)(*pointerValue8 != 0) & (uint32_t)pointerValue8;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
        }
        unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (unsignedPointer7 != (uint32_t *)0x0);
    }
  }
  return;
}
