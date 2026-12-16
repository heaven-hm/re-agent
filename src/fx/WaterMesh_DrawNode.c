/*
 * Project I.G.I. (2000) - decompiled function 0052E660
 *
 * Name      : WaterMesh_DrawNode
 * Module    : fx
 * Signature : uint32_t WaterMesh_DrawNode(uint32_t param1, double * param2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_DrawNode(uint32_t param1, double * param2)
{
  uint32_t register0x00000010;
  float floatValue1;
  uint32_t uintValue2;
  double doubleValue3;
  bool byteValue4;
  uint32_t uintValue5;
  double * doublePtr6;
  int32_t entryOffset;
  float * floatPtr8;
  int32_t intValue9;
  double * doublePtr10;
  float * floatPtr11;
  int32_t intValue12;
  int32_t entryOffset2;
  uint64_t * uintPtr14;
  uint32_t uintValue15;
  double * doublePtr16;
  uint32_t * uintPtr17;
  double * doublePtr18;
  uint32_t * uintPtr19;
  long double floatValue20;
  long double floatValue21;
  uint64_t uStack00000010;
  uint64_t uStack00000018;
  double inStack00000020;
  double inStack00000028;
  int32_t inStack00000030;
  uint32_t * inStack00000034;
  uint32_t * inStack00000038;
  int32_t inStack0000003c;
  uint32_t uStack00000040;
  uint32_t uStack00000058;
  uint32_t uStack00000070;
  uint32_t inStack00000088;
  uint32_t inStack0000008c;
  uint32_t inStack00000090;
  uint32_t inStack00000094;
  uint32_t inStack00000098;
  uint32_t inStack0000009c;
  uint32_t inStack000000a0;
  uint32_t inStack000000a4;
  uint32_t inStack000000a8;
  uint32_t inStack000000ac;
  uint32_t inStack000000b0;
  uint32_t inStack000000b4;
  uint32_t inStack000000b8;
  uint32_t inStack000000bc;
  uint32_t inStack000000c0;
  uint32_t inStack000000c4;
  uint32_t inStack000000c8;
  uint32_t inStack000000cc;
  uint32_t inStack000000d0;
  uint32_t uStack000000e0;
  uint32_t inStack00000110;
  uint32_t inStack00000114;
  uint32_t inStack00000118;
  uint8_t uStack00000148;
  uint8_t uStack0000014c;
  uint8_t uStack00000150;
  uint8_t uStack00000154;
  uint8_t uStack000001b0;
  uint8_t uStack000001b4;
  uint8_t uStack000001b8;
  uint8_t uStack000001bc;
  float stackFloat_7ffffffc;
  double adStack_7ffffff8 [268435452];
  double * localVar_8;
  uint32_t uintValue22;

  intValue12 = param1;
  Unresolved_004A54A0();
  byteValue4 = false;
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param2 + 0x24)) != 0) {
    globalData_00a8457c = globalData_00a8457c + 1;
    if ((*(uint32_t *)(param1 + 0x4ab8) < *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param2 + 0x1c))) ||
       (*(uint32_t *)(param1 + 0x4ab8) == 0)) {
      byteValue4 = true;
      uintValue5 = 6;
    }
    else {
      uintValue5 = 1;
    }
    inStack000000c4 = *(uint32_t *)(param1 + 0x4acc);
    inStack000000d0 = *(uint32_t *)(param1 + 0x4ad0);
    uStack00000010 = (uint64_t)*(uint32_t *)(param2 + 4);
    doubleValue3 = (double)uStack00000010 / (double)uintValue5;
    uStack00000018 = *param2;
    inStack00000020 = param2[1];
    param1 = 0;
    inStack00000028 = (double)*(float *)(intValue12 + 0x4a94);
    localVar_8 = (double *)0x0;
    doublePtr18 = param2;
    do {
      uintValue22 = 0;
      do {
        if (byteValue4) {
          entryOffset = *(int32_t *)(intValue12 + 0x4ab8);
          param2 = (double *)0x1;
          if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 0x1c)) == entryOffset + 1U) &&
             (((((intValue9 = entryOffset * 0x300 + intValue12, *doublePtr18 == *(double *)(intValue9 + 0xc40) &&
                 (localVar_8 == (double *)0x0)) ||
                ((*doublePtr18 == *(double *)(intValue9 + 0xe80) && (param1 == uintValue5)))) ||
               ((doublePtr18[1] == *(double *)(intValue9 + 0xc48) && (uintValue22 == 0)))) ||
              ((doublePtr18[1] == *(double *)(intValue9 + 0xcd8) && (uintValue22 == uintValue5)))))) {
            param2 = (double *)0x0;
          }
          if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 0x1c)) == entryOffset + 2U) &&
             ((((intValue9 = entryOffset * 0x300 + intValue12,
                *doublePtr18 == *(double *)(entryOffset * 0x300 + 0xc40 + intValue12) &&
                (localVar_8 == (double *)0x0)) ||
               ((*(double *)(intValue9 + 0xe80) < *doublePtr18 && (param1 == uintValue5)))) ||
              (((doublePtr18[1] == *(double *)(intValue9 + 0xc48) && (uintValue22 == 0)) ||
               ((*(double *)(intValue9 + 0xcd8) < doublePtr18[1] && (uintValue22 == uintValue5)))))))) {
            param2 = (double *)0x0;
          }
          if ((*(uint32_t *)(intValue12 + 0x4abc) <= entryOffset + 2U) || (param2 != (double *)0x0)) {
            WaterMesh_GetVertex((WaterMesh *)(uintptr_t)((WaterMesh *)0), (WaterVertex *)(uintptr_t)((WaterVertex *)0), (const Vec3d *)(uintptr_t)((const Vec3d *)0));
            uintPtr17 = &uStack000000e0;
            uintPtr19 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + ((int32_t)localVar_8 + uintValue22) * 0x18 + 0x1668));
            for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
              *uintPtr19 = *uintPtr17;
              uintPtr17 = uintPtr17 + 1;
              uintPtr19 = uintPtr19 + 1;
            }
            entryOffset = ((int32_t)localVar_8 + uintValue22) * 0xc;
            *(uint32_t *)((int32_t)register0x00000010 + entryOffset + 0xe7c) = inStack00000110;
            *(uint32_t *)((int32_t)register0x00000010 + entryOffset + 0xe80) = inStack00000114;
            *(uint32_t *)((int32_t)register0x00000010 + entryOffset + 0xe84) = inStack00000118;
            goto label_0052e92a;
          }
          entryOffset = (uintValue22 + (int32_t)localVar_8) * 0x18;
          *(double *)((int32_t)register0x00000010 + entryOffset + 0x1668) = uStack00000018;
          *(double *)((int32_t)register0x00000010 + entryOffset + 0x1670) = inStack00000020;
          *(double *)((int32_t)register0x00000010 + entryOffset + 0x1678) =
               (double)*(float *)(intValue12 + 0x4a94);
          entryOffset = (uintValue22 + (int32_t)localVar_8) * 0xc;
          *(uint32_t *)((int32_t)register0x00000010 + entryOffset + 0xe7c) = 0;
          *(uint32_t *)((int32_t)register0x00000010 + entryOffset + 0xe80) = 0;
          *(uint32_t *)((int32_t)register0x00000010 + entryOffset + 0xe84) = 0x3f800000;
        }
        else {
          uintPtr14 = &uStack00000018;
          uintPtr17 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (uintValue22 + (int32_t)localVar_8) * 0x18 + 0x1668));
          for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
            *uintPtr17 = *(uint32_t *)uintPtr14;
            uintPtr14 = (uint64_t *)((int32_t)uintPtr14 + 4);
            uintPtr17 = uintPtr17 + 1;
          }
label_0052e92a:
          doublePtr18 = param2;
        }
        uintValue22 = uintValue22 + 1;
        inStack00000020 = inStack00000020 + doubleValue3;
      } while ((int32_t)uintValue22 <= (int32_t)uintValue5);
      inStack00000020 = doublePtr18[1];
      param1 = param1 + 1;
      localVar_8 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_8 + 0xd));
      uStack00000018 = uStack00000018 + doubleValue3;
    } while ((int32_t)param1 <= (int32_t)uintValue5);
    if (byteValue4) {
      if (uintValue5 != 0) {
        localVar_8 = (double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + 0x17e0));
        floatPtr11 = (float *)((int32_t)register0x00000010 + 0xf34);
        uintValue22 = uintValue5 + 1 >> 1;
        do {
          if (2 < uintValue5) {
            floatValue20 = (long double)*(float *)(doublePtr18 + 2);
            uintValue15 = uintValue5 - 1 >> 1;
            floatPtr8 = floatPtr11;
            doublePtr6 = localVar_8;
            do {
              *doublePtr6 = (double)(floatValue20 * (long double)*doublePtr6 +
                                ((long double)1.0 - floatValue20) *
                                ((long double)doublePtr6[-0x27] + (long double)doublePtr6[0x27]) * (long double)0.5);
              floatValue21 = floatValue20 * (long double)floatPtr8[1] + ((long double)1.0 - floatValue20);
              floatValue1 = (float)floatValue21;
              floatPtr8[1] = (float)floatValue21;
              if (((floatPtr8[-1] != 0.0) || (*floatPtr8 != 0.0)) || (floatValue1 != 0.0)) {
                floatValue1 = 1.0 / SQRT(floatValue1 * floatValue1 + *floatPtr8 * *floatPtr8 + floatPtr8[-1] * floatPtr8[-1]);
                floatPtr8[-1] = floatPtr8[-1] * floatValue1;
                *floatPtr8 = *floatPtr8 * floatValue1;
                floatPtr8[1] = floatPtr8[1] * floatValue1;
              }
              doublePtr6 = doublePtr6 + 6;
              floatPtr8 = floatPtr8 + 6;
              uintValue15 = uintValue15 - 1;
            } while (uintValue15 != 0);
          }
          floatPtr11 = floatPtr11 + 0x4e;
          localVar_8 = localVar_8 + 0x4e;
          uintValue22 = uintValue22 - 1;
        } while (uintValue22 != 0);
      }
      if (2 < uintValue5) {
        localVar_8 = (double *)((int32_t)register0x00000010 + 0x1900);
        floatPtr11 = (float *)((int32_t)register0x00000010 + 0xfc4);
        uintValue22 = uintValue5 - 1 >> 1;
        do {
          if (uintValue5 != 0) {
            floatValue20 = (long double)*(float *)(doublePtr18 + 2);
            uintValue15 = uintValue5 + 1 >> 1;
            floatPtr8 = floatPtr11;
            doublePtr6 = localVar_8;
            do {
              *doublePtr6 = (double)(floatValue20 * (long double)*doublePtr6 +
                                ((long double)1.0 - floatValue20) * ((long double)doublePtr6[-3] + (long double)doublePtr6[3])
                                * (long double)0.5);
              floatValue21 = floatValue20 * (long double)floatPtr8[1] + ((long double)1.0 - floatValue20);
              floatValue1 = (float)floatValue21;
              floatPtr8[1] = (float)floatValue21;
              if (((floatPtr8[-1] != 0.0) || (*floatPtr8 != 0.0)) || (floatValue1 != 0.0)) {
                floatValue1 = 1.0 / SQRT(floatValue1 * floatValue1 + floatPtr8[-1] * floatPtr8[-1] + *floatPtr8 * *floatPtr8);
                floatPtr8[-1] = floatPtr8[-1] * floatValue1;
                *floatPtr8 = *floatPtr8 * floatValue1;
                floatPtr8[1] = floatPtr8[1] * floatValue1;
              }
              doublePtr6 = doublePtr6 + 6;
              floatPtr8 = floatPtr8 + 6;
              uintValue15 = uintValue15 - 1;
            } while (uintValue15 != 0);
          }
          floatPtr11 = floatPtr11 + 0x4e;
          localVar_8 = localVar_8 + 0x4e;
          uintValue22 = uintValue22 - 1;
        } while (uintValue22 != 0);
      }
      if (uintValue5 != 0) {
        localVar_8 = (double *)((int32_t)register0x00000010 + 0x17c8);
        param2 = (double *)(uintValue5 + 1 >> 1);
        floatPtr11 = (float *)((int32_t)register0x00000010 + 0xf28);
        doublePtr6 = param2;
        do {
          floatValue20 = (long double)*(float *)(doublePtr18 + 2);
          floatPtr8 = floatPtr11;
          doublePtr10 = localVar_8;
          doublePtr16 = param2;
          do {
            *doublePtr10 = (double)(floatValue20 * (long double)*doublePtr10 +
                               ((long double)1.0 - floatValue20) *
                               ((long double)doublePtr10[-0x24] + (long double)doublePtr10[0x24]) * (long double)0.5);
            floatValue21 = floatValue20 * (long double)floatPtr8[1] + ((long double)1.0 - floatValue20);
            floatValue1 = (float)floatValue21;
            floatPtr8[1] = (float)floatValue21;
            if (((floatPtr8[-1] != 0.0) || (*floatPtr8 != 0.0)) || (floatValue1 != 0.0)) {
              floatValue1 = 1.0 / SQRT(floatValue1 * floatValue1 + *floatPtr8 * *floatPtr8 + floatPtr8[-1] * floatPtr8[-1]);
              floatPtr8[-1] = floatPtr8[-1] * floatValue1;
              *floatPtr8 = *floatPtr8 * floatValue1;
              floatPtr8[1] = floatPtr8[1] * floatValue1;
            }
            doublePtr10 = doublePtr10 + 6;
            floatPtr8 = floatPtr8 + 6;
            doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + -1));
          } while (doublePtr16 != (double *)0x0);
          floatPtr11 = floatPtr11 + 0x4e;
          localVar_8 = localVar_8 + 0x4e;
          doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + -1));
        } while (doublePtr6 != (double *)0x0);
      }
    }
    if (-1 < (int32_t)uintValue5) {
      localVar_8 = (double *)(uintValue5 + 1);
      param1 = 0;
      do {
        intValue12 = 0;
        do {
          if (byteValue4) {
            WaterMesh_Light((WaterMesh *)(uintptr_t)((WaterMesh *)0), (float *)(uintptr_t)((float *)0), (const float *)(uintptr_t)((const float *)0));
            WaterMesh_CalcEnvUV((WaterMesh *)(uintptr_t)((WaterMesh *)0), (float *)(uintptr_t)((float *)0), (const Vec3d *)(uintptr_t)((const Vec3d *)0), (const float *)(uintptr_t)((const float *)0));
          }
          else {
            entryOffset = param1 + intValue12;
            uintValue2 = *(uint32_t *)(param1 + 0x4a6c);
            *(uint32_t *)(&uStack00000148 + entryOffset * 8) = 0;
            *(uint32_t *)(&uStack0000014c + entryOffset * 8) = 0;
            entryOffset = entryOffset * 0xc;
            *(uint32_t *)((int32_t)register0x00000010 + entryOffset + 0x690) = uintValue2;
            uintValue2 = *(uint32_t *)(param1 + 0x4a74);
            *(uint32_t *)((int32_t)register0x00000010 + entryOffset + 0x694) =
                 *(uint32_t *)(param1 + 0x4a70);
            *(uint32_t *)((int32_t)register0x00000010 + entryOffset + 0x698) = uintValue2;
          }
          uStack00000018 = uStack00000018 + doubleValue3;
          intValue12 = intValue12 + 1;
        } while (intValue12 <= (int32_t)uintValue5);
        uStack00000018 = *param2;
        param1 = param1 + 0xd;
        localVar_8 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_8 + -1));
        inStack00000020 = inStack00000020 + doubleValue3;
      } while (localVar_8 != (double *)0x0);
    }
    param1 = 0;
    if (uintValue5 != 0) {
      do {
        intValue12 = 0;
        inStack0000003c = param1 * 0xd;
        do {
          param2 = (double *)0x0;
          localVar_8 = (double *)0x0;
          if (param1 == 0) {
            localVar_8 = (double *)0x10;
            param2 = (double *)((((int32_t)(uintValue5 / 2) <= intValue12) - 1 & 0xffffff20) + 0x100);
          }
          if (intValue12 == 0) {
            localVar_8 = (double *)(uintptr_t)(int64_t)(((uint32_t)localVar_8 | 4));
            if ((int32_t)param1 < (int32_t)(uintValue5 / 2)) {
              param2 = (double *)(uintptr_t)(int64_t)(((uint32_t)param2 | 0x80));
            }
            else {
              param2 = (double *)(uintptr_t)(int64_t)(((uint32_t)param2 | 0x100));
            }
          }
          if (param1 == uintValue5 - 1) {
            localVar_8 = (double *)(uintptr_t)(int64_t)(((uint32_t)localVar_8 | 8));
            if (intValue12 < (int32_t)(uintValue5 / 2)) {
              param2 = (double *)(uintptr_t)(int64_t)(((uint32_t)param2 | 0x40));
            }
            else {
              param2 = (double *)(uintptr_t)(int64_t)(((uint32_t)param2 | 0x80));
            }
          }
          if (intValue12 == uintValue5 - 1) {
            localVar_8 = (double *)(uintptr_t)(int64_t)(((uint32_t)localVar_8 | 2));
            if ((int32_t)param1 < (int32_t)(uintValue5 / 2)) {
              param2 = (double *)(uintptr_t)(int64_t)(((uint32_t)param2 | 0x40));
            }
            else {
              param2 = (double *)(uintptr_t)(int64_t)(((uint32_t)param2 | 0x20));
            }
          }
          entryOffset = inStack0000003c + intValue12;
          entryOffset2 = entryOffset * 0x18;
          inStack00000030 = entryOffset * 0xc;
          uintPtr17 = (uint32_t *)((int32_t)register0x00000010 + entryOffset2 + 0x1668);
          uintPtr19 = &uStack00000040;
          for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
            *uintPtr19 = *uintPtr17;
            uintPtr17 = uintPtr17 + 1;
            uintPtr19 = uintPtr19 + 1;
          }
          inStack00000034 = (uint32_t *)((int32_t)register0x00000010 + entryOffset2 + 0x17a0);
          uintPtr17 = (uint32_t *)((int32_t)register0x00000010 + entryOffset2 + 0x17a0);
          uintPtr19 = &uStack00000058;
          for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
            *uintPtr19 = *uintPtr17;
            uintPtr17 = uintPtr17 + 1;
            uintPtr19 = uintPtr19 + 1;
          }
          uintPtr17 = (uint32_t *)((int32_t)register0x00000010 + entryOffset2 + 0x1680);
          uintPtr19 = &uStack00000070;
          for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
            *uintPtr19 = *uintPtr17;
            uintPtr17 = uintPtr17 + 1;
            uintPtr19 = uintPtr19 + 1;
          }
          inStack00000088 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x690);
          inStack0000008c = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x694);
          inStack00000090 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x698);
          inStack00000038 = (uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x72c);
          inStack00000094 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x72c);
          inStack00000098 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x730);
          inStack0000009c = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x734);
          inStack000000a0 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x69c);
          inStack000000a4 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x6a0);
          inStack000000a8 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x6a4);
          if ((*(int32_t *)(param1 + 0x4ac0) != 0) && (byteValue4)) {
            inStack000000ac = *(uint32_t *)(&uStack00000148 + entryOffset * 8);
            inStack000000b0 = *(uint32_t *)(&uStack0000014c + entryOffset * 8);
            inStack000000b4 = *(uint32_t *)(&uStack000001b0 + entryOffset * 8);
            inStack000000bc = *(uint32_t *)(&uStack00000150 + entryOffset * 8);
            inStack000000b8 = *(uint32_t *)(&uStack000001b4 + entryOffset * 8);
            inStack000000c0 = *(uint32_t *)(&uStack00000154 + entryOffset * 8);
          }
          if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param2 + 0x18)) & (uint32_t)localVar_8 & 0x14) == 0) {
            inStack000000c8 = 0;
            inStack000000cc = *(uint32_t *)(param1 + 0x4aa0);
            TerrainMesh_DrawTriangle((TerrainPoly *)(uintptr_t)((TerrainPoly *)0));
            if ((*(int32_t *)(param1 + 0x4ac0) != 0) && (byteValue4)) {
              inStack000000cc = *(uint32_t *)(param1 + 0x4aa4);
              inStack000000c8 = 1;
              TerrainMesh_DrawTriangle((TerrainPoly *)(uintptr_t)((TerrainPoly *)0));
            }
          }
          else {
            inStack000000cc = *(uint32_t *)(param1 + 0x4aa0);
            inStack000000c8 = 0;
            WaterMesh_DrawSplitTri((WaterMesh *)(uintptr_t)((WaterMesh *)0), (WaterNode *)(uintptr_t)((WaterNode *)0), (WaterTri *)(uintptr_t)((WaterTri *)0), (int)((int)0), (int)((int)0), (int)((int)0));
            if ((*(int32_t *)(param1 + 0x4ac0) != 0) && (byteValue4)) {
              inStack000000cc = *(uint32_t *)(param1 + 0x4aa4);
              inStack000000c8 = 1;
              WaterMesh_DrawSplitTri((WaterMesh *)(uintptr_t)((WaterMesh *)0), (WaterNode *)(uintptr_t)((WaterNode *)0), (WaterTri *)(uintptr_t)((WaterTri *)0), (int)((int)0), (int)((int)0), (int)((int)0));
            }
          }
          uintPtr17 = (uint32_t *)((int32_t)register0x00000010 + entryOffset2 + 0x1680);
          uintPtr19 = &uStack00000040;
          for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
            *uintPtr19 = *uintPtr17;
            uintPtr17 = uintPtr17 + 1;
            uintPtr19 = uintPtr19 + 1;
          }
          uintPtr17 = (uint32_t *)((int32_t)register0x00000010 + entryOffset2 + 0x17b8);
          uintPtr19 = &uStack00000058;
          for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
            *uintPtr19 = *uintPtr17;
            uintPtr17 = uintPtr17 + 1;
            uintPtr19 = uintPtr19 + 1;
          }
          uintPtr17 = inStack00000034;
          uintPtr19 = &uStack00000070;
          for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
            *uintPtr19 = *uintPtr17;
            uintPtr17 = uintPtr17 + 1;
            uintPtr19 = uintPtr19 + 1;
          }
          if (*(int32_t *)(param1 + 0x4ac8) == 0) {
            inStack00000088 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x69c)
            ;
            inStack0000008c = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x6a0)
            ;
            inStack00000090 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x6a4)
            ;
            inStack00000094 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x738)
            ;
            inStack00000098 = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x73c)
            ;
            inStack0000009c = *(uint32_t *)((int32_t)register0x00000010 + inStack00000030 + 0x740)
            ;
            inStack000000a0 = *inStack00000038;
            inStack000000a4 = inStack00000038[1];
            inStack000000a8 = inStack00000038[2];
          }
          else {
            inStack00000088 = 0x3f800000;
            inStack0000008c = 0x3f800000;
            inStack00000090 = 0;
            inStack00000094 = 0x3f800000;
            inStack00000098 = 0x3f800000;
            inStack0000009c = 0;
            inStack000000a0 = 0x3f800000;
            inStack000000a4 = 0x3f800000;
            inStack000000a8 = 0;
          }
          if ((*(int32_t *)(param1 + 0x4ac0) != 0) && (byteValue4)) {
            inStack000000ac = *(uint32_t *)(&uStack00000150 + entryOffset * 8);
            inStack000000b0 = *(uint32_t *)(&uStack00000154 + entryOffset * 8);
            inStack000000b4 = *(uint32_t *)(&uStack000001b8 + entryOffset * 8);
            inStack000000bc = *(uint32_t *)(&uStack000001b0 + entryOffset * 8);
            inStack000000b8 = *(uint32_t *)(&uStack000001bc + entryOffset * 8);
            inStack000000c0 = *(uint32_t *)(&uStack000001b4 + entryOffset * 8);
          }
          if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param2 + 0x18)) & (uint32_t)localVar_8 & 10) == 0) {
            inStack000000c8 = 0;
            inStack000000cc = *(uint32_t *)(param1 + 0x4aa0);
            TerrainMesh_DrawTriangle((TerrainPoly *)(uintptr_t)((TerrainPoly *)0));
            if ((*(int32_t *)(param1 + 0x4ac0) != 0) && (byteValue4)) {
              inStack000000cc = *(uint32_t *)(param1 + 0x4aa4);
              inStack000000c8 = 1;
              TerrainMesh_DrawTriangle((TerrainPoly *)(uintptr_t)((TerrainPoly *)0));
            }
          }
          else {
            inStack000000cc = *(uint32_t *)(param1 + 0x4aa0);
            inStack000000c8 = 0;
            WaterMesh_DrawSplitTri((WaterMesh *)(uintptr_t)((WaterMesh *)0), (WaterNode *)(uintptr_t)((WaterNode *)0), (WaterTri *)(uintptr_t)((WaterTri *)0), (int)((int)0), (int)((int)0), (int)((int)0));
            if ((*(int32_t *)(param1 + 0x4ac0) != 0) && (byteValue4)) {
              inStack000000cc = *(uint32_t *)(param1 + 0x4aa4);
              inStack000000c8 = 1;
              WaterMesh_DrawSplitTri((WaterMesh *)(uintptr_t)((WaterMesh *)0), (WaterNode *)(uintptr_t)((WaterNode *)0), (WaterTri *)(uintptr_t)((WaterTri *)0), (int)((int)0), (int)((int)0), (int)((int)0));
            }
          }
          intValue12 = intValue12 + 1;
        } while (intValue12 < (int32_t)uintValue5);
        param1 = param1 + 1;
      } while ((int32_t)param1 < (int32_t)uintValue5);
    }
  }
  return 0;
}
