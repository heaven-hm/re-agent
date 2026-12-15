/*
 * Project I.G.I. (2000) - decompiled function 00525460
 *
 * Name      : Dirlight_TraceVertices
 * Module    : render
 * Signature : uint32_t Dirlight_TraceVertices(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Dirlight_TraceVertices(int32_t arg1, int32_t *arg2)
{
  float * fPtr1;
  int32_t iVal2;
  float * fPtr3;
  float * fPtr4;
  float fVal5;
  float fVal6;
  float fVal7;
  uint32_t * uPtr8;
  uint32_t uVal9;
  int32_t * ptrVal10;
  int32_t iVal11;
  uint32_t uVal12;
  int32_t iVal13;
  int32_t iVal14;
  float * fPtr15;
  double * dPtr16;
  float fVal17;
  double * dPtr18;
  float * fPtr19;
  float stackF_15c;
  float stackF_158;
  float stackF_154;
  float stackF_150;
  float stackF_14c;
  float stackF_148;
  uint32_t stackU_144;
  int32_t stackI_140;
  float stackF_13c;
  float stackF_138;
  float * stackFPtr_134;
  float * stackFPtr_130;
  int32_t stackI_12c;
  float stackF_128;
  float * stackFPtr_124;
  float * stackFPtr_120;
  int32_t stackI_11c;
  float * stackFPtr_118;
  int32_t stackI_114;
  float * stackFPtr_110;
  uint32_t * stackUPtr_10c;
  float * stackFPtr_108;
  double stackD_104;
  double stackD_fc;
  double stackD_f4;
  float stackF_ec;
  float stackF_e8;
  float stackF_e4;
  float stackF_e0;
  float stackF_dc;
  float stackF_d8;
  float stackF_d4;
  int32_t stackI_d0;
  int32_t stackI_cc;
  float stackF_c8;
  float stackF_c4;
  float stackF_c0;
  uint32_t * stackUPtr_bc;
  float stackF_b8;
  float stackF_b4;
  float afStack_b0 [4];
  double stackD_a0;
  double stackD_98;
  double stackD_90;
  float stackF_88;
  float stackF_84;
  float stackF_80;
  double stackD_7c;
  double stackD_74;
  double stackD_6c;
  float stackF_60;
  float stackF_5c;
  double stackD_58;
  double stackD_50;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  float stackF_1c;
  float stackF_18;
  float stackF_14;

  iVal11 = arg2[6];
  fPtr1 = (float *)arg2[2];
  iVal13 = *(int32_t *)(iVal11 + 0xa0);
  stackF_128 = (float)iVal13;
  stackUPtr_10c = (uint32_t *)(*arg2 + 4 + *(int32_t *)arg2[1] * 0xc);
  stackFPtr_124 = (float *)arg2[4];
  stackF_b8 = 1.0 / (stackF_128 * stackF_128);
  stackI_12c = iVal13;
  stackI_114 = iVal11;
  stackUPtr_bc = (uint32_t *)Mem_Alloc(**(int32_t **)(iVal11 + 0x88) << 2,4);
  ptrVal10 = *(int32_t **)(iVal11 + 0x88);
  iVal14 = 0;
  if (0 < *ptrVal10) {
    stackI_140 = 0;
    uPtr8 = stackUPtr_bc;
    do {
      iVal14 = iVal14 + 1;
      iVal2 = *(int32_t *)(stackI_140 + 0x20 + (int32_t)ptrVal10);
      *uPtr8 = *(uint32_t *)(iVal2 + 0xa4);
      *(uint32_t *)(iVal2 + 0xa4) = 0xffffffff;
      ptrVal10 = *(int32_t **)(iVal11 + 0x88);
      stackI_140 = stackI_140 + 0x24;
      uPtr8 = uPtr8 + 1;
    } while (iVal14 < *ptrVal10);
  }
  iVal14 = iVal13 * iVal13 * 4;
  stackI_11c = Mem_Alloc(iVal14,4);
  stackFPtr_110 = (float *)Mem_Alloc(iVal14,4);
  stackI_d0 = 0;
  stackF_13c = stackF_128 * 0.5 - 0.5;
  do {
    stackU_144 = 0;
    if (stackI_d0 == 0) {
      stackF_15c = *(float *)(arg1 + 0x24);
      stackF_158 = *(float *)(arg1 + 0x28);
      stackF_154 = *(float *)(arg1 + 0x2c);
    }
    else if (stackI_d0 == 1) {
      stackF_15c = -*(float *)(arg1 + 0x24);
      stackF_158 = -*(float *)(arg1 + 0x28);
      stackF_154 = -*(float *)(arg1 + 0x2c);
    }
    stackF_15c = -stackF_15c;
    iVal11 = *(int32_t *)(iVal11 + 0x88);
    stackF_158 = -stackF_158;
    stackF_154 = -stackF_154;
    stackF_c8 = *(float *)(iVal11 + 0xc);
    stackF_c4 = *(float *)(iVal11 + 0x10);
    stackF_c0 = *(float *)(iVal11 + 0x14);
    fPtr15 = *(float **)(iVal11 + 0x24);
    stackF_60 = stackF_c8 * fPtr15[3] + stackF_c4 * fPtr15[4] + stackF_c0 * fPtr15[5];
    stackF_5c = stackF_c8 * fPtr15[6] + stackF_c4 * fPtr15[7] + stackF_c0 * fPtr15[8];
    stackD_7c = (double)(stackF_c8 * *fPtr15 + stackF_c4 * fPtr15[1] + stackF_c0 * fPtr15[2] +
                        (float)**(double **)(iVal11 + 0x28));
    stackD_74 = (double)(stackF_60 + (float)*(double *)(*(int32_t *)(iVal11 + 0x28) + 8));
    stackD_6c = (double)(stackF_5c + (float)*(double *)(*(int32_t *)(iVal11 + 0x28) + 0x10));
    stackF_ec = *(float *)(iVal11 + 8);
    Matrix_SetDirection(&stackF_28,&stackF_15c);
    fVal17 = stackF_ec /
             SQRT(stackF_154 * stackF_154 + stackF_158 * stackF_158 + stackF_15c * stackF_15c);
    dPtr16 = &stackD_7c;
    dPtr18 = &stackD_a0;
    for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
      *(uint32_t *)dPtr18 = *(uint32_t *)dPtr16;
      dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
      dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
    }
    stackF_15c = stackF_15c * fVal17;
    stackF_158 = stackF_158 * fVal17;
    stackF_154 = stackF_154 * fVal17;
    stackD_7c = (double)((float)stackD_7c - stackF_15c);
    stackD_74 = (double)((float)stackD_74 - stackF_158);
    stackD_6c = (double)((float)stackD_6c - stackF_154);
    fVal17 = (float)stackD_a0 - stackF_15c;
    fVal5 = (float)stackD_98 - stackF_158;
    fVal6 = (float)stackD_90 - stackF_154;
    if (((stackF_15c != 0.0) || (stackF_158 != 0.0)) || (stackF_154 != 0.0)) {
      fVal7 = 1.0 / SQRT(stackF_154 * stackF_154 + stackF_158 * stackF_158 + stackF_15c * stackF_15c
                        );
      stackF_15c = stackF_15c * fVal7;
      stackF_158 = stackF_158 * fVal7;
      stackF_154 = stackF_154 * fVal7;
    }
    afStack_b0[1] = 0.0;
    afStack_b0[2] = 0.0;
    afStack_b0[3] = 0.0;
    fVal7 = (stackF_ec + stackF_ec) / stackF_128;
    stackF_150 = stackF_28 * fVal7 + 0.0;
    stackF_e8 = stackF_150;
    stackF_e4 = stackF_24 * fVal7 + 0.0;
    stackF_e0 = stackF_20 * fVal7 + 0.0;
    stackF_88 = fVal7 * stackF_1c + 0.0;
    stackF_84 = fVal7 * stackF_18 + 0.0;
    stackF_80 = fVal7 * stackF_14 + 0.0;
    stackD_a0 = (double)(-(stackF_13c * stackF_88) + -(stackF_13c * stackF_150) + fVal17);
    stackD_98 = (double)(-(stackF_13c * stackF_84) + -(stackF_13c * stackF_e4) + fVal5);
    stackI_140 = 0;
    stackD_90 = (double)(-(stackF_13c * stackF_80) + -(stackF_13c * stackF_e0) + fVal6);
    stackF_14c = -(stackF_e4 * stackF_128);
    stackF_148 = -(stackF_e0 * stackF_128);
    stackF_dc = -(stackF_150 * stackF_128) + stackF_88;
    stackF_d8 = stackF_14c + stackF_84;
    stackF_d4 = stackF_148 + stackF_80;
    do {
      fVal5 = stackF_ec;
      fPtr15 = stackFPtr_110;
      fVal17 = stackF_13c;
      dPtr16 = &stackD_a0;
      dPtr18 = &stackD_104;
      for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
        *(uint32_t *)dPtr18 = *(uint32_t *)dPtr16;
        dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
        dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
      }
      Hemicube_DrawLightmapSet
                (stackI_114,&stackD_7c,&stackF_28,stackI_11c,stackFPtr_110,iVal13,iVal13,stackF_13c,
                 stackF_13c,stackI_140,1,0,1,fVal5,0);
      if (0 < iVal13) {
        stackFPtr_118 = fPtr15;
        stackFPtr_134 = (float *)iVal13;
        stackF_138 = (float)iVal13;
        do {
          stackFPtr_120 = stackFPtr_124 + stackU_144;
          stackFPtr_108 = fPtr1 + (stackU_144 - 1);
          stackI_cc = stackI_11c - (int32_t)fPtr15;
          stackFPtr_130 = stackFPtr_118;
          do {
            fVal17 = *(float *)(uintptr_t)(int64_t)((stackI_cc + (int32_t)stackFPtr_130));
            if (fVal17 != -NAN) {
              fVal5 = *stackFPtr_130 - 40.96;
              stackF_150 = fVal5 * stackF_15c;
              dPtr16 = &stackD_104;
              dPtr18 = &stackD_40;
              for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
                *(uint32_t *)dPtr18 = *(uint32_t *)dPtr16;
                dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
                dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
              }
              stackF_14c = stackF_158 * fVal5;
              stackF_148 = stackF_154;
              stackD_40 = (double)(stackF_150 + (float)stackD_104);
              stackD_38 = (double)(stackF_14c + (float)stackD_38);
              stackD_30 = (double)(fVal5 * stackF_154 + (float)stackD_30);
              Coll_LineOfSight(globalData_00a44344,&stackD_104,&stackD_40,0xff,0,0xffffffff,9,&stackF_b4);
              if (0.0 < stackF_b4) {
                for (fPtr15 = stackFPtr_108; fPtr1 <= fPtr15; fPtr15 = fPtr15 + -1) {
                  if (fVal17 == *fPtr15) {
                    iVal11 = (int32_t)fPtr15 - (int32_t)fPtr1 >> 2;
                    stackFPtr_124[iVal11] = stackF_b4 * stackF_b8 + stackFPtr_124[iVal11];
                    goto label_00525c05;
                  }
                }
                stackFPtr_108[1] = fVal17;
                stackU_144 = stackU_144 + 1;
                *stackFPtr_120 = stackF_b4 * stackF_b8;
                stackFPtr_108 = stackFPtr_108 + 1;
                stackFPtr_120 = stackFPtr_120 + 1;
              }
            }
label_00525c05:
            fVal17 = (float)stackD_104;
            stackFPtr_130 = stackFPtr_130 + 1;
            stackFPtr_134 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_134 + -1));
            stackD_104 = (double)(stackF_e8 + fVal17);
            fVal5 = (float)stackD_fc;
            stackD_fc = (double)(stackF_e4 + fVal5);
            fVal6 = (float)stackD_f4;
            stackD_f4 = (double)(stackF_e0 + fVal6);
          } while (stackFPtr_134 != (float *)0x0);
          stackD_104 = (double)(stackF_dc + stackF_e8 + fVal17);
          stackFPtr_118 = stackFPtr_118 + stackI_12c;
          stackF_138 = (float)((int32_t)stackF_138 + -1);
          stackD_fc = (double)(stackF_d8 + stackF_e4 + fVal5);
          stackD_f4 = (double)(stackF_d4 + stackF_e0 + fVal6);
          stackFPtr_134 = (float *)stackI_12c;
          fPtr15 = stackFPtr_110;
        } while (stackF_138 != 0.0);
        stackFPtr_134 = (float *)0x0;
        stackF_138 = 0.0;
        iVal13 = stackI_12c;
        fVal17 = stackF_13c;
      }
      Hemicube_DrawLightmapSet
                (stackI_114,&stackD_7c,&stackF_28,stackI_11c,fPtr15,iVal13,iVal13,fVal17,fVal17,
                 stackI_140,1,1,0,stackF_ec,0);
      if (0 < iVal13) {
        stackFPtr_120 = fPtr15;
        stackFPtr_108 = (float *)iVal13;
        do {
          fPtr15 = fPtr1 + (stackU_144 - 1);
          stackFPtr_118 = (float *)(uintptr_t)(int64_t)((4 - (int32_t)fPtr1));
          stackI_cc = stackI_11c - (int32_t)stackFPtr_110;
          stackFPtr_130 = (float *)stackI_12c;
          stackFPtr_134 = stackFPtr_120;
          do {
            stackF_138 = *(float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_134 + stackI_cc));
            if (stackF_138 != -NAN) {
              fVal17 = *stackFPtr_134 - 40.96;
              stackF_150 = fVal17 * stackF_15c;
              dPtr16 = &stackD_104;
              dPtr18 = &stackD_58;
              for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
                *(uint32_t *)dPtr18 = *(uint32_t *)dPtr16;
                dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
                dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
              }
              stackF_14c = stackF_158 * fVal17;
              stackF_148 = stackF_154;
              stackD_58 = (double)(stackF_150 + (float)stackD_104);
              stackD_50 = (double)(stackF_14c + (float)stackD_50);
              stackD_48 = (double)(fVal17 * stackF_154 + (float)stackD_48);
              Coll_LineOfSight(globalData_00a44344,&stackD_104,&stackD_58,0xff,0,0xffffffff,9,afStack_b0);
              if (0.0 < afStack_b0[0]) {
                for (fPtr19 = fPtr15; fPtr1 <= fPtr19; fPtr19 = fPtr19 + -1) {
                  if (stackF_138 == *fPtr19) {
                    iVal11 = (int32_t)fPtr19 - (int32_t)fPtr1 >> 2;
                    stackFPtr_124[iVal11] = afStack_b0[0] * stackF_b8 + stackFPtr_124[iVal11];
                    goto label_00525e5d;
                  }
                }
                *(float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_118 + (int32_t)fPtr15 + (int32_t)fPtr1)) = stackF_138;
                *(float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_118 + (int32_t)fPtr15 + (int32_t)stackFPtr_124)) =
                     afStack_b0[0] * stackF_b8;
                stackU_144 = stackU_144 + 1;
                fPtr15 = fPtr15 + 1;
              }
            }
label_00525e5d:
            fVal17 = (float)stackD_104;
            stackFPtr_134 = stackFPtr_134 + 1;
            stackFPtr_130 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_130 + -1));
            stackD_104 = (double)(stackF_e8 + fVal17);
            fVal5 = (float)stackD_fc;
            stackD_fc = (double)(stackF_e4 + fVal5);
            fVal6 = (float)stackD_f4;
            stackD_f4 = (double)(stackF_e0 + fVal6);
          } while (stackFPtr_130 != (float *)0x0);
          stackD_104 = (double)(stackF_dc + stackF_e8 + fVal17);
          stackFPtr_120 = stackFPtr_120 + stackI_12c;
          stackFPtr_108 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_108 + -1));
          stackD_fc = (double)(stackF_d8 + stackF_e4 + fVal5);
          stackD_f4 = (double)(stackF_d4 + stackF_e0 + fVal6);
        } while (stackFPtr_108 != (float *)0x0);
        stackFPtr_130 = (float *)0x0;
        stackFPtr_108 = (float *)0x0;
        iVal13 = stackI_12c;
      }
      uVal12 = stackU_144;
      stackI_140 = stackI_140 + 1;
    } while (stackI_140 < 5);
    if (0 < (int32_t)stackU_144) {
      stackFPtr_130 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr1 - (int32_t)stackFPtr_124));
      stackFPtr_134 = (float *)stackU_144;
      fPtr15 = stackFPtr_124;
      do {
        fPtr19 = *(float **)(uintptr_t)(int64_t)((arg2[3] + *(int32_t *)((int32_t)stackFPtr_130 + (int32_t)fPtr15) * 4));
        fPtr3 = *(float **)(uintptr_t)(int64_t)((arg2[5] + *(int32_t *)((int32_t)stackFPtr_130 + (int32_t)fPtr15) * 4));
        if (0.0 < *fPtr19) {
          fPtr4 = *(float **)(*(int32_t *)(stackI_114 + 0x88) + 0x24);
          fVal17 = *(float *)(*(int32_t *)(arg2[6] + 0x88) + 8);
          fVal17 = fVal17 + fVal17;
          stackF_138 = *fPtr19 / (fVal17 * fVal17);
          fVal17 = ((*fPtr3 * *fPtr4 + fPtr4[1] * fPtr3[1] + fPtr4[2] * fPtr3[2]) *
                    *(float *)(arg1 + 0x24) +
                   (fPtr4[4] * fPtr3[1] + fPtr4[5] * fPtr3[2] + fPtr4[3] * *fPtr3) *
                   *(float *)(arg1 + 0x28) +
                   (fPtr4[7] * fPtr3[1] + fPtr4[8] * fPtr3[2] + fPtr4[6] * *fPtr3) *
                   *(float *)(arg1 + 0x2c)) * stackF_138;
          if ((0.0 <= fVal17) && ((fVal17 - *fPtr15) / stackF_138 < 0.1)) {
            *fPtr15 = fVal17;
          }
        }
        fPtr15 = fPtr15 + 1;
        stackFPtr_134 = (float *)(uintptr_t)(int64_t)(((int32_t)stackFPtr_134 - 1));
      } while (stackFPtr_134 != (float *)0x0);
      stackFPtr_134 = (float *)0x0;
    }
    if (stackU_144 == 0) {
      stackUPtr_10c[1] = 0;
      *stackUPtr_10c = 0;
    }
    else {
      iVal11 = stackU_144 * 4;
      uVal9 = Mem_Alloc(iVal11,4);
      uPtr8 = stackUPtr_10c;
      stackUPtr_10c[1] = uVal9;
      uVal9 = Mem_Alloc(iVal11,4);
      *uPtr8 = uVal9;
      fPtr15 = fPtr1;
      fPtr19 = (float *)uPtr8[1];
      for (uVal12 = uVal12 & 0x3fffffff; uVal12 != 0; uVal12 = uVal12 - 1) {
        *fPtr19 = *fPtr15;
        fPtr15 = fPtr15 + 1;
        fPtr19 = fPtr19 + 1;
      }
      for (iVal11 = 0; iVal11 != 0; iVal11 = iVal11 + -1) {
        *(uint8_t *)fPtr19 = *(uint8_t *)fPtr15;
        fPtr15 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr15 + 1));
        fPtr19 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr19 + 1));
      }
      fPtr15 = stackFPtr_124;
      fPtr19 = (float *)*stackUPtr_10c;
      for (uVal12 = stackU_144 & 0x3fffffff; uVal12 != 0; uVal12 = uVal12 - 1) {
        *fPtr19 = *fPtr15;
        fPtr15 = fPtr15 + 1;
        fPtr19 = fPtr19 + 1;
      }
      for (iVal11 = 0; iVal11 != 0; iVal11 = iVal11 + -1) {
        *(uint8_t *)fPtr19 = *(uint8_t *)fPtr15;
        fPtr15 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr15 + 1));
        fPtr19 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr19 + 1));
      }
    }
    stackUPtr_10c[2] = stackU_144;
    stackUPtr_10c = stackUPtr_10c + 3;
    stackI_d0 = stackI_d0 + 1;
    *(int32_t *)arg2[1] = *(int32_t *)arg2[1] + 1;
    if (0 < stackI_d0) {
      Mem_Free(stackFPtr_110);
      Mem_Free(stackI_11c);
      iVal11 = **(int32_t **)(stackI_114 + 0x88);
      iVal13 = iVal11 + -1;
      if (-1 < iVal13) {
        iVal14 = iVal13 * 0x24;
        uPtr8 = stackUPtr_bc + iVal13;
        do {
          uVal9 = *uPtr8;
          uPtr8 = uPtr8 + -1;
          ptrVal10 = (int32_t *)(*(int32_t *)(stackI_114 + 0x88) + 0x20 + iVal14);
          iVal14 = iVal14 + -0x24;
          iVal11 = iVal11 + -1;
          *(uint32_t *)(*ptrVal10 + 0xa4) = uVal9;
        } while (iVal11 != 0);
      }
      Mem_Free(stackUPtr_bc);
      return;
    }
    iVal11 = stackI_114;
  } while( true );
}
