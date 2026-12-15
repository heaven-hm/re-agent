/*
 * Project I.G.I. (2000) - decompiled function 0052E660
 *
 * Name      : WaterMesh_DrawNode
 * Module    : fx
 * Signature : uint32_t WaterMesh_DrawNode(uint32_t arg1, double *arg2)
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

uint32_t WaterMesh_DrawNode(uint32_t arg1, double *arg2)
{
  uint32_t register0x00000010;
  float fVal1;
  uint32_t uVal2;
  double dVal3;
  bool bVal4;
  uint32_t uVal5;
  double * dPtr6;
  int32_t iVal7;
  float * fPtr8;
  int32_t iVal9;
  double * dPtr10;
  float * fPtr11;
  int32_t iVal12;
  int32_t iVal13;
  uint64_t * uPtr14;
  uint32_t uVal15;
  double * dPtr16;
  uint32_t * uPtr17;
  double * dPtr18;
  uint32_t * uPtr19;
  long double fVal20;
  long double fVal21;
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
  float stackF_7ffffffc;
  double adStack_7ffffff8 [268435452];
  double * local_8;
  uint32_t uVal22;

  iVal12 = arg1;
  Unresolved_004A54A0();
  bVal4 = false;
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x24)) != 0) {
    globalData_00a8457c = globalData_00a8457c + 1;
    if ((*(uint32_t *)(arg1 + 0x4ab8) < *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x1c))) ||
       (*(uint32_t *)(arg1 + 0x4ab8) == 0)) {
      bVal4 = true;
      uVal5 = 6;
    }
    else {
      uVal5 = 1;
    }
    inStack000000c4 = *(uint32_t *)(arg1 + 0x4acc);
    inStack000000d0 = *(uint32_t *)(arg1 + 0x4ad0);
    uStack00000010 = (uint64_t)*(uint32_t *)(arg2 + 4);
    dVal3 = (double)uStack00000010 / (double)uVal5;
    uStack00000018 = *arg2;
    inStack00000020 = arg2[1];
    arg1 = 0;
    inStack00000028 = (double)*(float *)(iVal12 + 0x4a94);
    local_8 = (double *)0x0;
    dPtr18 = arg2;
    do {
      uVal22 = 0;
      do {
        if (bVal4) {
          iVal7 = *(int32_t *)(iVal12 + 0x4ab8);
          arg2 = (double *)0x1;
          if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 0x1c)) == iVal7 + 1U) &&
             (((((iVal9 = iVal7 * 0x300 + iVal12, *dPtr18 == *(double *)(iVal9 + 0xc40) &&
                 (local_8 == (double *)0x0)) ||
                ((*dPtr18 == *(double *)(iVal9 + 0xe80) && (arg1 == uVal5)))) ||
               ((dPtr18[1] == *(double *)(iVal9 + 0xc48) && (uVal22 == 0)))) ||
              ((dPtr18[1] == *(double *)(iVal9 + 0xcd8) && (uVal22 == uVal5)))))) {
            arg2 = (double *)0x0;
          }
          if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 0x1c)) == iVal7 + 2U) &&
             ((((iVal9 = iVal7 * 0x300 + iVal12,
                *dPtr18 == *(double *)(iVal7 * 0x300 + 0xc40 + iVal12) &&
                (local_8 == (double *)0x0)) ||
               ((*(double *)(iVal9 + 0xe80) < *dPtr18 && (arg1 == uVal5)))) ||
              (((dPtr18[1] == *(double *)(iVal9 + 0xc48) && (uVal22 == 0)) ||
               ((*(double *)(iVal9 + 0xcd8) < dPtr18[1] && (uVal22 == uVal5)))))))) {
            arg2 = (double *)0x0;
          }
          if ((*(uint32_t *)(iVal12 + 0x4abc) <= iVal7 + 2U) || (arg2 != (double *)0x0)) {
            WaterMesh_GetVertex();
            uPtr17 = &uStack000000e0;
            uPtr19 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + ((int32_t)local_8 + uVal22) * 0x18 + 0x1668));
            for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
              *uPtr19 = *uPtr17;
              uPtr17 = uPtr17 + 1;
              uPtr19 = uPtr19 + 1;
            }
            iVal7 = ((int32_t)local_8 + uVal22) * 0xc;
            *(uint32_t *)((int32_t)register0x00000010 + iVal7 + 0xe7c) = inStack00000110;
            *(uint32_t *)((int32_t)register0x00000010 + iVal7 + 0xe80) = inStack00000114;
            *(uint32_t *)((int32_t)register0x00000010 + iVal7 + 0xe84) = inStack00000118;
            goto label_0052e92a;
          }
          iVal7 = (uVal22 + (int32_t)local_8) * 0x18;
          *(double *)((int32_t)register0x00000010 + iVal7 + 0x1668) = uStack00000018;
          *(double *)((int32_t)register0x00000010 + iVal7 + 0x1670) = inStack00000020;
          *(double *)((int32_t)register0x00000010 + iVal7 + 0x1678) =
               (double)*(float *)(iVal12 + 0x4a94);
          iVal7 = (uVal22 + (int32_t)local_8) * 0xc;
          *(uint32_t *)((int32_t)register0x00000010 + iVal7 + 0xe7c) = 0;
          *(uint32_t *)((int32_t)register0x00000010 + iVal7 + 0xe80) = 0;
          *(uint32_t *)((int32_t)register0x00000010 + iVal7 + 0xe84) = 0x3f800000;
        }
        else {
          uPtr14 = &uStack00000018;
          uPtr17 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + (uVal22 + (int32_t)local_8) * 0x18 + 0x1668));
          for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
            *uPtr17 = *(uint32_t *)uPtr14;
            uPtr14 = (uint64_t *)((int32_t)uPtr14 + 4);
            uPtr17 = uPtr17 + 1;
          }
label_0052e92a:
          dPtr18 = arg2;
        }
        uVal22 = uVal22 + 1;
        inStack00000020 = inStack00000020 + dVal3;
      } while ((int32_t)uVal22 <= (int32_t)uVal5);
      inStack00000020 = dPtr18[1];
      arg1 = arg1 + 1;
      local_8 = (double *)(uintptr_t)(int64_t)(((int32_t)local_8 + 0xd));
      uStack00000018 = uStack00000018 + dVal3;
    } while ((int32_t)arg1 <= (int32_t)uVal5);
    if (bVal4) {
      if (uVal5 != 0) {
        local_8 = (double *)(uintptr_t)(int64_t)(((int32_t)register0x00000010 + 0x17e0));
        fPtr11 = (float *)((int32_t)register0x00000010 + 0xf34);
        uVal22 = uVal5 + 1 >> 1;
        do {
          if (2 < uVal5) {
            fVal20 = (long double)*(float *)(dPtr18 + 2);
            uVal15 = uVal5 - 1 >> 1;
            fPtr8 = fPtr11;
            dPtr6 = local_8;
            do {
              *dPtr6 = (double)(fVal20 * (long double)*dPtr6 +
                                ((long double)1.0 - fVal20) *
                                ((long double)dPtr6[-0x27] + (long double)dPtr6[0x27]) * (long double)0.5);
              fVal21 = fVal20 * (long double)fPtr8[1] + ((long double)1.0 - fVal20);
              fVal1 = (float)fVal21;
              fPtr8[1] = (float)fVal21;
              if (((fPtr8[-1] != 0.0) || (*fPtr8 != 0.0)) || (fVal1 != 0.0)) {
                fVal1 = 1.0 / SQRT(fVal1 * fVal1 + *fPtr8 * *fPtr8 + fPtr8[-1] * fPtr8[-1]);
                fPtr8[-1] = fPtr8[-1] * fVal1;
                *fPtr8 = *fPtr8 * fVal1;
                fPtr8[1] = fPtr8[1] * fVal1;
              }
              dPtr6 = dPtr6 + 6;
              fPtr8 = fPtr8 + 6;
              uVal15 = uVal15 - 1;
            } while (uVal15 != 0);
          }
          fPtr11 = fPtr11 + 0x4e;
          local_8 = local_8 + 0x4e;
          uVal22 = uVal22 - 1;
        } while (uVal22 != 0);
      }
      if (2 < uVal5) {
        local_8 = (double *)((int32_t)register0x00000010 + 0x1900);
        fPtr11 = (float *)((int32_t)register0x00000010 + 0xfc4);
        uVal22 = uVal5 - 1 >> 1;
        do {
          if (uVal5 != 0) {
            fVal20 = (long double)*(float *)(dPtr18 + 2);
            uVal15 = uVal5 + 1 >> 1;
            fPtr8 = fPtr11;
            dPtr6 = local_8;
            do {
              *dPtr6 = (double)(fVal20 * (long double)*dPtr6 +
                                ((long double)1.0 - fVal20) * ((long double)dPtr6[-3] + (long double)dPtr6[3])
                                * (long double)0.5);
              fVal21 = fVal20 * (long double)fPtr8[1] + ((long double)1.0 - fVal20);
              fVal1 = (float)fVal21;
              fPtr8[1] = (float)fVal21;
              if (((fPtr8[-1] != 0.0) || (*fPtr8 != 0.0)) || (fVal1 != 0.0)) {
                fVal1 = 1.0 / SQRT(fVal1 * fVal1 + fPtr8[-1] * fPtr8[-1] + *fPtr8 * *fPtr8);
                fPtr8[-1] = fPtr8[-1] * fVal1;
                *fPtr8 = *fPtr8 * fVal1;
                fPtr8[1] = fPtr8[1] * fVal1;
              }
              dPtr6 = dPtr6 + 6;
              fPtr8 = fPtr8 + 6;
              uVal15 = uVal15 - 1;
            } while (uVal15 != 0);
          }
          fPtr11 = fPtr11 + 0x4e;
          local_8 = local_8 + 0x4e;
          uVal22 = uVal22 - 1;
        } while (uVal22 != 0);
      }
      if (uVal5 != 0) {
        local_8 = (double *)((int32_t)register0x00000010 + 0x17c8);
        arg2 = (double *)(uVal5 + 1 >> 1);
        fPtr11 = (float *)((int32_t)register0x00000010 + 0xf28);
        dPtr6 = arg2;
        do {
          fVal20 = (long double)*(float *)(dPtr18 + 2);
          fPtr8 = fPtr11;
          dPtr10 = local_8;
          dPtr16 = arg2;
          do {
            *dPtr10 = (double)(fVal20 * (long double)*dPtr10 +
                               ((long double)1.0 - fVal20) *
                               ((long double)dPtr10[-0x24] + (long double)dPtr10[0x24]) * (long double)0.5);
            fVal21 = fVal20 * (long double)fPtr8[1] + ((long double)1.0 - fVal20);
            fVal1 = (float)fVal21;
            fPtr8[1] = (float)fVal21;
            if (((fPtr8[-1] != 0.0) || (*fPtr8 != 0.0)) || (fVal1 != 0.0)) {
              fVal1 = 1.0 / SQRT(fVal1 * fVal1 + *fPtr8 * *fPtr8 + fPtr8[-1] * fPtr8[-1]);
              fPtr8[-1] = fPtr8[-1] * fVal1;
              *fPtr8 = *fPtr8 * fVal1;
              fPtr8[1] = fPtr8[1] * fVal1;
            }
            dPtr10 = dPtr10 + 6;
            fPtr8 = fPtr8 + 6;
            dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + -1));
          } while (dPtr16 != (double *)0x0);
          fPtr11 = fPtr11 + 0x4e;
          local_8 = local_8 + 0x4e;
          dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + -1));
        } while (dPtr6 != (double *)0x0);
      }
    }
    if (-1 < (int32_t)uVal5) {
      local_8 = (double *)(uVal5 + 1);
      arg1 = 0;
      do {
        iVal12 = 0;
        do {
          if (bVal4) {
            WaterMesh_Light();
            WaterMesh_CalcEnvUV();
          }
          else {
            iVal7 = arg1 + iVal12;
            uVal2 = *(uint32_t *)(arg1 + 0x4a6c);
            *(uint32_t *)(&uStack00000148 + iVal7 * 8) = 0;
            *(uint32_t *)(&uStack0000014c + iVal7 * 8) = 0;
            iVal7 = iVal7 * 0xc;
            *(uint32_t *)((int32_t)register0x00000010 + iVal7 + 0x690) = uVal2;
            uVal2 = *(uint32_t *)(arg1 + 0x4a74);
            *(uint32_t *)((int32_t)register0x00000010 + iVal7 + 0x694) =
                 *(uint32_t *)(arg1 + 0x4a70);
            *(uint32_t *)((int32_t)register0x00000010 + iVal7 + 0x698) = uVal2;
          }
          uStack00000018 = uStack00000018 + dVal3;
          iVal12 = iVal12 + 1;
        } while (iVal12 <= (int32_t)uVal5);
        uStack00000018 = *arg2;
        arg1 = arg1 + 0xd;
        local_8 = (double *)(uintptr_t)(int64_t)(((int32_t)local_8 + -1));
        inStack00000020 = inStack00000020 + dVal3;
      } while (local_8 != (double *)0x0);
    }
    arg1 = 0;
    if (uVal5 != 0) {
      do {
        iVal12 = 0;
        inStack0000003c = arg1 * 0xd;
        do {
          arg2 = (double *)0x0;
          local_8 = (double *)0x0;
          if (arg1 == 0) {
            local_8 = (double *)0x10;
            arg2 = (double *)((((int32_t)(uVal5 / 2) <= iVal12) - 1 & 0xffffff20) + 0x100);
          }
          if (iVal12 == 0) {
            local_8 = (double *)(uintptr_t)(int64_t)(((uint32_t)local_8 | 4));
            if ((int32_t)arg1 < (int32_t)(uVal5 / 2)) {
              arg2 = (double *)(uintptr_t)(int64_t)(((uint32_t)arg2 | 0x80));
            }
            else {
              arg2 = (double *)(uintptr_t)(int64_t)(((uint32_t)arg2 | 0x100));
            }
          }
          if (arg1 == uVal5 - 1) {
            local_8 = (double *)(uintptr_t)(int64_t)(((uint32_t)local_8 | 8));
            if (iVal12 < (int32_t)(uVal5 / 2)) {
              arg2 = (double *)(uintptr_t)(int64_t)(((uint32_t)arg2 | 0x40));
            }
            else {
              arg2 = (double *)(uintptr_t)(int64_t)(((uint32_t)arg2 | 0x80));
            }
          }
          if (iVal12 == uVal5 - 1) {
            local_8 = (double *)(uintptr_t)(int64_t)(((uint32_t)local_8 | 2));
            if ((int32_t)arg1 < (int32_t)(uVal5 / 2)) {
              arg2 = (double *)(uintptr_t)(int64_t)(((uint32_t)arg2 | 0x40));
            }
            else {
              arg2 = (double *)(uintptr_t)(int64_t)(((uint32_t)arg2 | 0x20));
            }
          }
          iVal7 = inStack0000003c + iVal12;
          iVal13 = iVal7 * 0x18;
          inStack00000030 = iVal7 * 0xc;
          uPtr17 = (uint32_t *)((int32_t)register0x00000010 + iVal13 + 0x1668);
          uPtr19 = &uStack00000040;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr19 = *uPtr17;
            uPtr17 = uPtr17 + 1;
            uPtr19 = uPtr19 + 1;
          }
          inStack00000034 = (uint32_t *)((int32_t)register0x00000010 + iVal13 + 0x17a0);
          uPtr17 = (uint32_t *)((int32_t)register0x00000010 + iVal13 + 0x17a0);
          uPtr19 = &uStack00000058;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr19 = *uPtr17;
            uPtr17 = uPtr17 + 1;
            uPtr19 = uPtr19 + 1;
          }
          uPtr17 = (uint32_t *)((int32_t)register0x00000010 + iVal13 + 0x1680);
          uPtr19 = &uStack00000070;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr19 = *uPtr17;
            uPtr17 = uPtr17 + 1;
            uPtr19 = uPtr19 + 1;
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
          if ((*(int32_t *)(arg1 + 0x4ac0) != 0) && (bVal4)) {
            inStack000000ac = *(uint32_t *)(&uStack00000148 + iVal7 * 8);
            inStack000000b0 = *(uint32_t *)(&uStack0000014c + iVal7 * 8);
            inStack000000b4 = *(uint32_t *)(&uStack000001b0 + iVal7 * 8);
            inStack000000bc = *(uint32_t *)(&uStack00000150 + iVal7 * 8);
            inStack000000b8 = *(uint32_t *)(&uStack000001b4 + iVal7 * 8);
            inStack000000c0 = *(uint32_t *)(&uStack00000154 + iVal7 * 8);
          }
          if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x18)) & (uint32_t)local_8 & 0x14) == 0) {
            inStack000000c8 = 0;
            inStack000000cc = *(uint32_t *)(arg1 + 0x4aa0);
            Terrain_ConnectGraphNode();
            if ((*(int32_t *)(arg1 + 0x4ac0) != 0) && (bVal4)) {
              inStack000000cc = *(uint32_t *)(arg1 + 0x4aa4);
              inStack000000c8 = 1;
              Terrain_ConnectGraphNode();
            }
          }
          else {
            inStack000000cc = *(uint32_t *)(arg1 + 0x4aa0);
            inStack000000c8 = 0;
            WaterMesh_DrawSplitTri();
            if ((*(int32_t *)(arg1 + 0x4ac0) != 0) && (bVal4)) {
              inStack000000cc = *(uint32_t *)(arg1 + 0x4aa4);
              inStack000000c8 = 1;
              WaterMesh_DrawSplitTri();
            }
          }
          uPtr17 = (uint32_t *)((int32_t)register0x00000010 + iVal13 + 0x1680);
          uPtr19 = &uStack00000040;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr19 = *uPtr17;
            uPtr17 = uPtr17 + 1;
            uPtr19 = uPtr19 + 1;
          }
          uPtr17 = (uint32_t *)((int32_t)register0x00000010 + iVal13 + 0x17b8);
          uPtr19 = &uStack00000058;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr19 = *uPtr17;
            uPtr17 = uPtr17 + 1;
            uPtr19 = uPtr19 + 1;
          }
          uPtr17 = inStack00000034;
          uPtr19 = &uStack00000070;
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr19 = *uPtr17;
            uPtr17 = uPtr17 + 1;
            uPtr19 = uPtr19 + 1;
          }
          if (*(int32_t *)(arg1 + 0x4ac8) == 0) {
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
          if ((*(int32_t *)(arg1 + 0x4ac0) != 0) && (bVal4)) {
            inStack000000ac = *(uint32_t *)(&uStack00000150 + iVal7 * 8);
            inStack000000b0 = *(uint32_t *)(&uStack00000154 + iVal7 * 8);
            inStack000000b4 = *(uint32_t *)(&uStack000001b8 + iVal7 * 8);
            inStack000000bc = *(uint32_t *)(&uStack000001b0 + iVal7 * 8);
            inStack000000b8 = *(uint32_t *)(&uStack000001bc + iVal7 * 8);
            inStack000000c0 = *(uint32_t *)(&uStack000001b4 + iVal7 * 8);
          }
          if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x18)) & (uint32_t)local_8 & 10) == 0) {
            inStack000000c8 = 0;
            inStack000000cc = *(uint32_t *)(arg1 + 0x4aa0);
            Terrain_ConnectGraphNode();
            if ((*(int32_t *)(arg1 + 0x4ac0) != 0) && (bVal4)) {
              inStack000000cc = *(uint32_t *)(arg1 + 0x4aa4);
              inStack000000c8 = 1;
              Terrain_ConnectGraphNode();
            }
          }
          else {
            inStack000000cc = *(uint32_t *)(arg1 + 0x4aa0);
            inStack000000c8 = 0;
            WaterMesh_DrawSplitTri();
            if ((*(int32_t *)(arg1 + 0x4ac0) != 0) && (bVal4)) {
              inStack000000cc = *(uint32_t *)(arg1 + 0x4aa4);
              inStack000000c8 = 1;
              WaterMesh_DrawSplitTri();
            }
          }
          iVal12 = iVal12 + 1;
        } while (iVal12 < (int32_t)uVal5);
        arg1 = arg1 + 1;
      } while ((int32_t)arg1 < (int32_t)uVal5);
    }
  }
  return;
}
