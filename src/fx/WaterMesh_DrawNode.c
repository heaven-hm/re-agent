/*
 * Project I.G.I. (2000) - decompiled function 0052E660
 *
 * Name      : WaterMesh_DrawNode
 * Module    : fx
 * Signature : void WaterMesh_DrawNode(uint32_t parameter1,double *parameter2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_DrawNode(uint32_t parameter1,double *parameter2)
{
  float floatValue1;
  uint32_t unsignedValue2;
  double doubleValue3;
  bool byteValue4;
  uint32_t unsignedValue5;
  double *doublePointer6;
  int32_t integerValue7;
  float *floatPointer8;
  int32_t integerValue9;
  double *doublePointer10;
  float *floatPointer11;
  int32_t integerValue12;
  int32_t integerValue13;
  uint64_t *unsignedPointer14;
  uint32_t unsignedValue15;
  double *doublePointer16;
  uint32_t *unsignedPointer17;
  double *doublePointer18;
  uint32_t *unsignedPointer19;
  long double floatValue20;
  long double floatValue21;
  uint64_t uStack00000010;
  uint64_t uStack00000018;
  double inputRegister;
  double inputRegister;
  int32_t inputRegister;
  uint32_t *inputRegister;
  uint32_t *inputRegister;
  int32_t inputRegister;
  uint32_t uStack00000040;
  uint32_t uStack00000058;
  uint32_t uStack00000070;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t uStack000000e0;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint32_t inputRegister;
  uint8_t uStack00000148;
  uint8_t uStack0000014c;
  uint8_t uStack00000150;
  uint8_t uStack00000154;
  uint8_t uStack000001b0;
  uint8_t uStack000001b4;
  uint8_t uStack000001b8;
  uint8_t uStack000001bc;
  float stackFloatValue_7ffffffc;
  double adStack_7ffffff8 [268435452];
  double *localValue_8;
  uint32_t unsignedValue22;

  integerValue12 = parameter1;
  Unresolved_004A54A0();
  byteValue4 = false;
  if (*(int32_t *)((int32_t)parameter2 + 0x24) != 0) {
    globalData_00a8457c = globalData_00a8457c + 1;
    if ((*(uint32_t *)(parameter1 + 0x4ab8) < *(uint32_t *)((int32_t)parameter2 + 0x1c)) ||
       (*(uint32_t *)(parameter1 + 0x4ab8) == 0)) {
      byteValue4 = true;
      unsignedValue5 = 6;
    }
    else {
      unsignedValue5 = 1;
    }
    inputRegister = *(uint32_t *)(parameter1 + 0x4acc);
    inputRegister = *(uint32_t *)(parameter1 + 0x4ad0);
    uStack00000010 = (uint64_t)*(uint32_t *)(parameter2 + 4);
    doubleValue3 = (double)uStack00000010 / (double)unsignedValue5;
    uStack00000018 = *parameter2;
    inputRegister = parameter2[1];
    parameter1 = 0;
    inputRegister = (double)*(float *)(integerValue12 + 0x4a94);
    localValue_8 = (double *)0x0;
    doublePointer18 = parameter2;
    do {
      unsignedValue22 = 0;
      do {
        if (byteValue4) {
          integerValue7 = *(int32_t *)(integerValue12 + 0x4ab8);
          parameter2 = (double *)0x1;
          if ((*(uint32_t *)((int32_t)doublePointer18 + 0x1c) == integerValue7 + 1U) &&
             (((((integerValue9 = integerValue7 * 0x300 + integerValue12, *doublePointer18 == *(double *)(integerValue9 + 0xc40) &&
                 (localValue_8 == (double *)0x0)) ||
                ((*doublePointer18 == *(double *)(integerValue9 + 0xe80) && (parameter1 == unsignedValue5)))) ||
               ((doublePointer18[1] == *(double *)(integerValue9 + 0xc48) && (unsignedValue22 == 0)))) ||
              ((doublePointer18[1] == *(double *)(integerValue9 + 0xcd8) && (unsignedValue22 == unsignedValue5)))))) {
            parameter2 = (double *)0x0;
          }
          if ((*(uint32_t *)((int32_t)doublePointer18 + 0x1c) == integerValue7 + 2U) &&
             ((((integerValue9 = integerValue7 * 0x300 + integerValue12,
                *doublePointer18 == *(double *)(integerValue7 * 0x300 + 0xc40 + integerValue12) &&
                (localValue_8 == (double *)0x0)) ||
               ((*(double *)(integerValue9 + 0xe80) < *doublePointer18 && (parameter1 == unsignedValue5)))) ||
              (((doublePointer18[1] == *(double *)(integerValue9 + 0xc48) && (unsignedValue22 == 0)) ||
               ((*(double *)(integerValue9 + 0xcd8) < doublePointer18[1] && (unsignedValue22 == unsignedValue5)))))))) {
            parameter2 = (double *)0x0;
          }
          if ((*(uint32_t *)(integerValue12 + 0x4abc) <= integerValue7 + 2U) || (parameter2 != (double *)0x0)) {
            WaterMesh_GetVertex();
            unsignedPointer17 = &uStack000000e0;
            unsignedPointer19 = (uint32_t *)
                      ((int32_t)register0x00000010 + ((int32_t)localValue_8 + unsignedValue22) * 0x18 + 0x1668);
            for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
              *unsignedPointer19 = *unsignedPointer17;
              unsignedPointer17 = unsignedPointer17 + 1;
              unsignedPointer19 = unsignedPointer19 + 1;
            }
            integerValue7 = ((int32_t)localValue_8 + unsignedValue22) * 0xc;
            *(uint32_t *)((int32_t)register0x00000010 + integerValue7 + 0xe7c) = inputRegister;
            *(uint32_t *)((int32_t)register0x00000010 + integerValue7 + 0xe80) = inputRegister;
            *(uint32_t *)((int32_t)register0x00000010 + integerValue7 + 0xe84) = inputRegister;
            goto label_0052e92a;
          }
          integerValue7 = (unsignedValue22 + (int32_t)localValue_8) * 0x18;
          *(double *)((int32_t)register0x00000010 + integerValue7 + 0x1668) = uStack00000018;
          *(double *)((int32_t)register0x00000010 + integerValue7 + 0x1670) = inputRegister;
          *(double *)((int32_t)register0x00000010 + integerValue7 + 0x1678) =
               (double)*(float *)(integerValue12 + 0x4a94);
          integerValue7 = (unsignedValue22 + (int32_t)localValue_8) * 0xc;
          *(uint32_t *)((int32_t)register0x00000010 + integerValue7 + 0xe7c) = 0;
          *(uint32_t *)((int32_t)register0x00000010 + integerValue7 + 0xe80) = 0;
          *(uint32_t *)((int32_t)register0x00000010 + integerValue7 + 0xe84) = 0x3f800000;
        }
        else {
          unsignedPointer14 = &uStack00000018;
          unsignedPointer17 = (uint32_t *)
                    ((int32_t)register0x00000010 + (unsignedValue22 + (int32_t)localValue_8) * 0x18 + 0x1668);
          for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
            *unsignedPointer17 = *(uint32_t *)unsignedPointer14;
            unsignedPointer14 = (uint64_t *)((int32_t)unsignedPointer14 + 4);
            unsignedPointer17 = unsignedPointer17 + 1;
          }
label_0052e92a:
          doublePointer18 = parameter2;
        }
        unsignedValue22 = unsignedValue22 + 1;
        inputRegister = inputRegister + doubleValue3;
      } while ((int32_t)unsignedValue22 <= (int32_t)unsignedValue5);
      inputRegister = doublePointer18[1];
      parameter1 = parameter1 + 1;
      localValue_8 = (double *)((int32_t)localValue_8 + 0xd);
      uStack00000018 = uStack00000018 + doubleValue3;
    } while ((int32_t)parameter1 <= (int32_t)unsignedValue5);
    if (byteValue4) {
      if (unsignedValue5 != 0) {
        localValue_8 = (double *)((int32_t)register0x00000010 + 0x17e0);
        floatPointer11 = (float *)((int32_t)register0x00000010 + 0xf34);
        unsignedValue22 = unsignedValue5 + 1 >> 1;
        do {
          if (2 < unsignedValue5) {
            floatValue20 = (long double)*(float *)(doublePointer18 + 2);
            unsignedValue15 = unsignedValue5 - 1 >> 1;
            floatPointer8 = floatPointer11;
            doublePointer6 = localValue_8;
            do {
              *doublePointer6 = (double)(floatValue20 * (long double)*doublePointer6 +
                                ((long double)1.0 - floatValue20) *
                                ((long double)doublePointer6[-0x27] + (long double)doublePointer6[0x27]) * (long double)0.5);
              floatValue21 = floatValue20 * (long double)floatPointer8[1] + ((long double)1.0 - floatValue20);
              floatValue1 = (float)floatValue21;
              floatPointer8[1] = (float)floatValue21;
              if (((floatPointer8[-1] != 0.0) || (*floatPointer8 != 0.0)) || (floatValue1 != 0.0)) {
                floatValue1 = 1.0 / SQRT(floatValue1 * floatValue1 + *floatPointer8 * *floatPointer8 + floatPointer8[-1] * floatPointer8[-1]);
                floatPointer8[-1] = floatPointer8[-1] * floatValue1;
                *floatPointer8 = *floatPointer8 * floatValue1;
                floatPointer8[1] = floatPointer8[1] * floatValue1;
              }
              doublePointer6 = doublePointer6 + 6;
              floatPointer8 = floatPointer8 + 6;
              unsignedValue15 = unsignedValue15 - 1;
            } while (unsignedValue15 != 0);
          }
          floatPointer11 = floatPointer11 + 0x4e;
          localValue_8 = localValue_8 + 0x4e;
          unsignedValue22 = unsignedValue22 - 1;
        } while (unsignedValue22 != 0);
      }
      if (2 < unsignedValue5) {
        localValue_8 = (double *)((int32_t)register0x00000010 + 0x1900);
        floatPointer11 = (float *)((int32_t)register0x00000010 + 0xfc4);
        unsignedValue22 = unsignedValue5 - 1 >> 1;
        do {
          if (unsignedValue5 != 0) {
            floatValue20 = (long double)*(float *)(doublePointer18 + 2);
            unsignedValue15 = unsignedValue5 + 1 >> 1;
            floatPointer8 = floatPointer11;
            doublePointer6 = localValue_8;
            do {
              *doublePointer6 = (double)(floatValue20 * (long double)*doublePointer6 +
                                ((long double)1.0 - floatValue20) * ((long double)doublePointer6[-3] + (long double)doublePointer6[3])
                                * (long double)0.5);
              floatValue21 = floatValue20 * (long double)floatPointer8[1] + ((long double)1.0 - floatValue20);
              floatValue1 = (float)floatValue21;
              floatPointer8[1] = (float)floatValue21;
              if (((floatPointer8[-1] != 0.0) || (*floatPointer8 != 0.0)) || (floatValue1 != 0.0)) {
                floatValue1 = 1.0 / SQRT(floatValue1 * floatValue1 + floatPointer8[-1] * floatPointer8[-1] + *floatPointer8 * *floatPointer8);
                floatPointer8[-1] = floatPointer8[-1] * floatValue1;
                *floatPointer8 = *floatPointer8 * floatValue1;
                floatPointer8[1] = floatPointer8[1] * floatValue1;
              }
              doublePointer6 = doublePointer6 + 6;
              floatPointer8 = floatPointer8 + 6;
              unsignedValue15 = unsignedValue15 - 1;
            } while (unsignedValue15 != 0);
          }
          floatPointer11 = floatPointer11 + 0x4e;
          localValue_8 = localValue_8 + 0x4e;
          unsignedValue22 = unsignedValue22 - 1;
        } while (unsignedValue22 != 0);
      }
      if (unsignedValue5 != 0) {
        localValue_8 = (double *)((int32_t)register0x00000010 + 0x17c8);
        parameter2 = (double *)(unsignedValue5 + 1 >> 1);
        floatPointer11 = (float *)((int32_t)register0x00000010 + 0xf28);
        doublePointer6 = parameter2;
        do {
          floatValue20 = (long double)*(float *)(doublePointer18 + 2);
          floatPointer8 = floatPointer11;
          doublePointer10 = localValue_8;
          doublePointer16 = parameter2;
          do {
            *doublePointer10 = (double)(floatValue20 * (long double)*doublePointer10 +
                               ((long double)1.0 - floatValue20) *
                               ((long double)doublePointer10[-0x24] + (long double)doublePointer10[0x24]) * (long double)0.5);
            floatValue21 = floatValue20 * (long double)floatPointer8[1] + ((long double)1.0 - floatValue20);
            floatValue1 = (float)floatValue21;
            floatPointer8[1] = (float)floatValue21;
            if (((floatPointer8[-1] != 0.0) || (*floatPointer8 != 0.0)) || (floatValue1 != 0.0)) {
              floatValue1 = 1.0 / SQRT(floatValue1 * floatValue1 + *floatPointer8 * *floatPointer8 + floatPointer8[-1] * floatPointer8[-1]);
              floatPointer8[-1] = floatPointer8[-1] * floatValue1;
              *floatPointer8 = *floatPointer8 * floatValue1;
              floatPointer8[1] = floatPointer8[1] * floatValue1;
            }
            doublePointer10 = doublePointer10 + 6;
            floatPointer8 = floatPointer8 + 6;
            doublePointer16 = (double *)((int32_t)doublePointer16 + -1);
          } while (doublePointer16 != (double *)0x0);
          floatPointer11 = floatPointer11 + 0x4e;
          localValue_8 = localValue_8 + 0x4e;
          doublePointer6 = (double *)((int32_t)doublePointer6 + -1);
        } while (doublePointer6 != (double *)0x0);
      }
    }
    if (-1 < (int32_t)unsignedValue5) {
      localValue_8 = (double *)(unsignedValue5 + 1);
      parameter1 = 0;
      do {
        integerValue12 = 0;
        do {
          if (byteValue4) {
            WaterMesh_Light();
            WaterMesh_CalcEnvUV();
          }
          else {
            integerValue7 = parameter1 + integerValue12;
            unsignedValue2 = *(uint32_t *)(parameter1 + 0x4a6c);
            *(uint32_t *)(&uStack00000148 + integerValue7 * 8) = 0;
            *(uint32_t *)(&uStack0000014c + integerValue7 * 8) = 0;
            integerValue7 = integerValue7 * 0xc;
            *(uint32_t *)((int32_t)register0x00000010 + integerValue7 + 0x690) = unsignedValue2;
            unsignedValue2 = *(uint32_t *)(parameter1 + 0x4a74);
            *(uint32_t *)((int32_t)register0x00000010 + integerValue7 + 0x694) =
                 *(uint32_t *)(parameter1 + 0x4a70);
            *(uint32_t *)((int32_t)register0x00000010 + integerValue7 + 0x698) = unsignedValue2;
          }
          uStack00000018 = uStack00000018 + doubleValue3;
          integerValue12 = integerValue12 + 1;
        } while (integerValue12 <= (int32_t)unsignedValue5);
        uStack00000018 = *parameter2;
        parameter1 = parameter1 + 0xd;
        localValue_8 = (double *)((int32_t)localValue_8 + -1);
        inputRegister = inputRegister + doubleValue3;
      } while (localValue_8 != (double *)0x0);
    }
    parameter1 = 0;
    if (unsignedValue5 != 0) {
      do {
        integerValue12 = 0;
        inputRegister = parameter1 * 0xd;
        do {
          parameter2 = (double *)0x0;
          localValue_8 = (double *)0x0;
          if (parameter1 == 0) {
            localValue_8 = (double *)0x10;
            parameter2 = (double *)((((int32_t)(unsignedValue5 / 2) <= integerValue12) - 1 & 0xffffff20) + 0x100);
          }
          if (integerValue12 == 0) {
            localValue_8 = (double *)((uint32_t)localValue_8 | 4);
            if ((int32_t)parameter1 < (int32_t)(unsignedValue5 / 2)) {
              parameter2 = (double *)((uint32_t)parameter2 | 0x80);
            }
            else {
              parameter2 = (double *)((uint32_t)parameter2 | 0x100);
            }
          }
          if (parameter1 == unsignedValue5 - 1) {
            localValue_8 = (double *)((uint32_t)localValue_8 | 8);
            if (integerValue12 < (int32_t)(unsignedValue5 / 2)) {
              parameter2 = (double *)((uint32_t)parameter2 | 0x40);
            }
            else {
              parameter2 = (double *)((uint32_t)parameter2 | 0x80);
            }
          }
          if (integerValue12 == unsignedValue5 - 1) {
            localValue_8 = (double *)((uint32_t)localValue_8 | 2);
            if ((int32_t)parameter1 < (int32_t)(unsignedValue5 / 2)) {
              parameter2 = (double *)((uint32_t)parameter2 | 0x40);
            }
            else {
              parameter2 = (double *)((uint32_t)parameter2 | 0x20);
            }
          }
          integerValue7 = inputRegister + integerValue12;
          integerValue13 = integerValue7 * 0x18;
          inputRegister = integerValue7 * 0xc;
          unsignedPointer17 = (uint32_t *)((int32_t)register0x00000010 + integerValue13 + 0x1668);
          unsignedPointer19 = &uStack00000040;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer19 = *unsignedPointer17;
            unsignedPointer17 = unsignedPointer17 + 1;
            unsignedPointer19 = unsignedPointer19 + 1;
          }
          inputRegister = (uint32_t *)((int32_t)register0x00000010 + integerValue13 + 0x17a0);
          unsignedPointer17 = (uint32_t *)((int32_t)register0x00000010 + integerValue13 + 0x17a0);
          unsignedPointer19 = &uStack00000058;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer19 = *unsignedPointer17;
            unsignedPointer17 = unsignedPointer17 + 1;
            unsignedPointer19 = unsignedPointer19 + 1;
          }
          unsignedPointer17 = (uint32_t *)((int32_t)register0x00000010 + integerValue13 + 0x1680);
          unsignedPointer19 = &uStack00000070;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer19 = *unsignedPointer17;
            unsignedPointer17 = unsignedPointer17 + 1;
            unsignedPointer19 = unsignedPointer19 + 1;
          }
          inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x690);
          inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x694);
          inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x698);
          inputRegister = (uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x72c);
          inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x72c);
          inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x730);
          inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x734);
          inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x69c);
          inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x6a0);
          inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x6a4);
          if ((*(int32_t *)(parameter1 + 0x4ac0) != 0) && (byteValue4)) {
            inputRegister = *(uint32_t *)(&uStack00000148 + integerValue7 * 8);
            inputRegister = *(uint32_t *)(&uStack0000014c + integerValue7 * 8);
            inputRegister = *(uint32_t *)(&uStack000001b0 + integerValue7 * 8);
            inputRegister = *(uint32_t *)(&uStack00000150 + integerValue7 * 8);
            inputRegister = *(uint32_t *)(&uStack000001b4 + integerValue7 * 8);
            inputRegister = *(uint32_t *)(&uStack00000154 + integerValue7 * 8);
          }
          if ((*(uint32_t *)((int32_t)parameter2 + 0x18) & (uint32_t)localValue_8 & 0x14) == 0) {
            inputRegister = 0;
            inputRegister = *(uint32_t *)(parameter1 + 0x4aa0);
            Terrain_ConnectGraphNode();
            if ((*(int32_t *)(parameter1 + 0x4ac0) != 0) && (byteValue4)) {
              inputRegister = *(uint32_t *)(parameter1 + 0x4aa4);
              inputRegister = 1;
              Terrain_ConnectGraphNode();
            }
          }
          else {
            inputRegister = *(uint32_t *)(parameter1 + 0x4aa0);
            inputRegister = 0;
            WaterMesh_DrawSplitTri();
            if ((*(int32_t *)(parameter1 + 0x4ac0) != 0) && (byteValue4)) {
              inputRegister = *(uint32_t *)(parameter1 + 0x4aa4);
              inputRegister = 1;
              WaterMesh_DrawSplitTri();
            }
          }
          unsignedPointer17 = (uint32_t *)((int32_t)register0x00000010 + integerValue13 + 0x1680);
          unsignedPointer19 = &uStack00000040;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer19 = *unsignedPointer17;
            unsignedPointer17 = unsignedPointer17 + 1;
            unsignedPointer19 = unsignedPointer19 + 1;
          }
          unsignedPointer17 = (uint32_t *)((int32_t)register0x00000010 + integerValue13 + 0x17b8);
          unsignedPointer19 = &uStack00000058;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer19 = *unsignedPointer17;
            unsignedPointer17 = unsignedPointer17 + 1;
            unsignedPointer19 = unsignedPointer19 + 1;
          }
          unsignedPointer17 = inputRegister;
          unsignedPointer19 = &uStack00000070;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer19 = *unsignedPointer17;
            unsignedPointer17 = unsignedPointer17 + 1;
            unsignedPointer19 = unsignedPointer19 + 1;
          }
          if (*(int32_t *)(parameter1 + 0x4ac8) == 0) {
            inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x69c)
            ;
            inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x6a0)
            ;
            inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x6a4)
            ;
            inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x738)
            ;
            inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x73c)
            ;
            inputRegister = *(uint32_t *)((int32_t)register0x00000010 + inputRegister + 0x740)
            ;
            inputRegister = *inputRegister;
            inputRegister = inputRegister[1];
            inputRegister = inputRegister[2];
          }
          else {
            inputRegister = 0x3f800000;
            inputRegister = 0x3f800000;
            inputRegister = 0;
            inputRegister = 0x3f800000;
            inputRegister = 0x3f800000;
            inputRegister = 0;
            inputRegister = 0x3f800000;
            inputRegister = 0x3f800000;
            inputRegister = 0;
          }
          if ((*(int32_t *)(parameter1 + 0x4ac0) != 0) && (byteValue4)) {
            inputRegister = *(uint32_t *)(&uStack00000150 + integerValue7 * 8);
            inputRegister = *(uint32_t *)(&uStack00000154 + integerValue7 * 8);
            inputRegister = *(uint32_t *)(&uStack000001b8 + integerValue7 * 8);
            inputRegister = *(uint32_t *)(&uStack000001b0 + integerValue7 * 8);
            inputRegister = *(uint32_t *)(&uStack000001bc + integerValue7 * 8);
            inputRegister = *(uint32_t *)(&uStack000001b4 + integerValue7 * 8);
          }
          if ((*(uint32_t *)((int32_t)parameter2 + 0x18) & (uint32_t)localValue_8 & 10) == 0) {
            inputRegister = 0;
            inputRegister = *(uint32_t *)(parameter1 + 0x4aa0);
            Terrain_ConnectGraphNode();
            if ((*(int32_t *)(parameter1 + 0x4ac0) != 0) && (byteValue4)) {
              inputRegister = *(uint32_t *)(parameter1 + 0x4aa4);
              inputRegister = 1;
              Terrain_ConnectGraphNode();
            }
          }
          else {
            inputRegister = *(uint32_t *)(parameter1 + 0x4aa0);
            inputRegister = 0;
            WaterMesh_DrawSplitTri();
            if ((*(int32_t *)(parameter1 + 0x4ac0) != 0) && (byteValue4)) {
              inputRegister = *(uint32_t *)(parameter1 + 0x4aa4);
              inputRegister = 1;
              WaterMesh_DrawSplitTri();
            }
          }
          integerValue12 = integerValue12 + 1;
        } while (integerValue12 < (int32_t)unsignedValue5);
        parameter1 = parameter1 + 1;
      } while ((int32_t)parameter1 < (int32_t)unsignedValue5);
    }
  }
  return;
}
