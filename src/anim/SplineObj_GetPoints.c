/*
 * Project I.G.I. (2000) - decompiled function 004FEC10
 *
 * Name      : SplineObj_GetPoints
 * Module    : anim
 * Signature : uint32_t SplineObj_GetPoints(uint32_t arg1, float *arg2, double *arg3, uint8_t *arg4, double arg5, int32_t arg6, int32_t arg7, float *arg8)
 * Evidence  : CFG gate PASS, structural score 0.625, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObj_GetPoints(uint32_t arg1, float *arg2, double *arg3, uint8_t *arg4, double arg5, int32_t arg6, int32_t arg7, float *arg8)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  int32_t iVal10;
  uint16_t uVal12;
  int32_t iVal11;
  int32_t iVal13;
  float * fPtr14;
  uint16_t extraOutVar;
  uint32_t uVal15;
  int32_t iVal16;
  uint32_t * uPtr17;
  double * dPtr18;
  int32_t iVal19;
  float * fPtr20;
  long double fVal21;
  long double fVal22;
  float local_154;
  uint32_t local_150;
  float local_140;
  char local_139;
  int32_t local_138;
  float local_134;
  int32_t local_130;
  float local_12c [4];
  float local_11c;
  float local_118;
  float local_114 [4];
  int32_t local_104;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  float local_d0;
  int32_t local_cc;
  float local_c8 [4];
  int32_t local_b8;
  float * local_b4;
  float * local_b0;
  float * local_ac;
  int32_t local_a8 [3];
  float local_9c;
  float * local_98;
  float * local_94;
  float * local_90;
  int32_t local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;

  local_140 = 0.0;
  local_130 = 0;
  iVal10 = Task_FindById(arg1);
  if (iVal10 == 0) {
    *arg4 = 0;
    return;
  }
  local_cc = Task_FindChild(iVal10,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
  if (local_cc == 0) {
    *arg4 = 0;
    return;
  }
  uVal12 = (uint16_t)((uint32_t)local_cc >> 0x10);
  if (*(float *)(iVal10 + 0x28) != 0.0) {
    if (arg5 < 0.0) {
      do {
        arg5 = arg5 + *(float *)(iVal10 + 0x28);
      } while (arg5 < 0.0);
    }
    if (*(float *)(iVal10 + 0x28) <= arg5) {
      do {
        arg5 = arg5 - *(float *)(iVal10 + 0x28);
      } while (*(float *)(iVal10 + 0x28) <= arg5);
    }
    if (arg5 != 0.0) {
      if (0.0 < arg5) {
        do {
          local_cc = Task_FindNext(local_cc,((uint32_t)(((uint64_t)(uVal12) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
          if (local_cc == 0) {
            *arg4 = 0;
            return;
          }
          iVal10 = *(int32_t *)(local_cc + 0xf0);
          local_140 = local_140 + *(float *)(iVal10 + 0xf8);
          uVal12 = (uint16_t)((uint32_t)local_cc >> 0x10);
        } while (local_140 < arg5);
        if (iVal10 != 0) {
          local_140 = local_140 - *(float *)(iVal10 + 0xf8);
          if (local_140 == arg5) {
            arg6 = arg6 + 1;
            if (0 < arg6) {
              do {
                arg6 = arg6 + -1;
                *arg3 = (double)(*(float *)(iVal10 + 0x104) + (float)*(double *)(iVal10 + 0x20));
                arg3[1] = (double)(*(float *)(iVal10 + 0x108) + (float)*(double *)(iVal10 + 0x28)
                                     );
                arg3[2] = (double)(*(float *)(iVal10 + 0x10c) + (float)*(double *)(iVal10 + 0x30)
                                     );
                arg3 = arg3 + 3;
              } while (arg6 != 0);
            }
            if (arg2 != (float *)0x0) {
              fPtr14 = (float *)(iVal10 + 0x200);
              for (iVal13 = 10; iVal13 != 0; iVal13 = iVal13 + -1) {
                *arg2 = *fPtr14;
                fPtr14 = fPtr14 + 1;
                arg2 = arg2 + 1;
              }
            }
            *arg4 = 1;
            return;
          }
          if (local_140 < arg5) {
            fPtr14 = (float *)(iVal10 + 0x548);
            do {
              if (*(int32_t *)(iVal10 + 0x59c) <= local_130) {
                arg6 = arg6 + 1;
                if (0 < arg6) {
                  do {
                    *arg3 = (double)(*(float *)(iVal10 + 0x104 + *(int32_t *)(iVal10 + 0x59c) * 0xc)
                                       + (float)*(double *)(iVal10 + 0x20));
                    arg6 = arg6 + -1;
                    arg3[1] = (double)(*(float *)(iVal10 + (*(int32_t *)(iVal10 + 0x59c) + 0x16) *
                                                              0xc) +
                                         (float)*(double *)(iVal10 + 0x28));
                    arg3[2] = (double)(*(float *)(iVal10 + 0x10c + *(int32_t *)(iVal10 + 0x59c) * 0xc
                                                    ) + (float)*(double *)(iVal10 + 0x30));
                    arg3 = arg3 + 3;
                  } while (arg6 != 0);
                }
                if (arg2 != (float *)0x0) {
                  fPtr14 = (float *)(iVal10 + 0x200 + *(int32_t *)(iVal10 + 0x59c) * 0x28);
                  for (iVal13 = 10; iVal13 != 0; iVal13 = iVal13 + -1) {
                    *arg2 = *fPtr14;
                    fPtr14 = fPtr14 + 1;
                    arg2 = arg2 + 1;
                  }
                }
                *arg4 = 1;
                return;
              }
              local_140 = local_140 + *fPtr14;
              local_130 = local_130 + 1;
              fPtr14 = fPtr14 + 1;
            } while (local_140 < arg5);
          }
          local_140 = local_140 - *(float *)(iVal10 + 0x544 + local_130 * 4);
          iVal19 = local_130 + -1;
          iVal13 = iVal10 + iVal19 * 0xc;
          fVal1 = (arg5 - local_140) / *(float *)(iVal10 + 0x548 + iVal19 * 4);
          local_b4 = (float *)(iVal13 + 0x104);
          local_90 = (float *)(iVal13 + 0x110);
          iVal16 = local_130 + 0x44 + iVal19 * 2;
          iVal11 = local_130 + 0x41 + iVal19 * 2;
          local_94 = (float *)(iVal10 + iVal16 * 4);
          local_b0 = (float *)(iVal10 + iVal11 * 4);
          local_88 = (*(float *)(iVal10 + iVal16 * 4) - *(float *)(iVal10 + iVal11 * 4)) * fVal1 +
                     *local_b0;
          local_98 = (float *)(iVal13 + 0x10c);
          local_ac = (float *)(iVal13 + 0x118);
          local_84 = (*(float *)(iVal13 + 0x118) - *local_98) * fVal1 + *local_98;
          *arg3 = (double)((*(float *)(iVal13 + 0x110) - *local_b4) * fVal1 + *local_b4 +
                             (float)*(double *)(iVal10 + 0x20));
          arg3[1] = (double)(local_88 + (float)*(double *)(iVal10 + 0x28));
          arg3[2] = (double)(local_84 + (float)*(double *)(iVal10 + 0x30));
          if (arg2 != (float *)0x0) {
            iVal13 = iVal10 + iVal19 * 0x28;
            fVal3 = *(float *)(iVal10 + 0x220 + iVal19 * 0x28) +
                    *(float *)(iVal10 + 0x210 + iVal19 * 0x28) + *(float *)(iVal13 + 0x200);
            if (fVal3 <= 0.0) {
              local_a8[0] = 1;
              local_a8[1] = 2;
              local_a8[2] = 0;
              local_150 = (uint32_t)(*(float *)(iVal13 + 0x200) < *(float *)(iVal13 + 0x210));
              uVal15 = (uint32_t)(*(float *)(iVal13 + 0x200) < *(float *)(iVal13 + 0x210));
              if (*(float *)(uVal15 * 0x10 + 0x200 + iVal13) < *(float *)(iVal13 + 0x220)) {
                uVal15 = 2;
                local_150 = 2;
              }
              iVal16 = local_a8[uVal15];
              fVal3 = SQRT(((*(float *)(uVal15 * 0x10 + 0x200 + iVal13) -
                            *(float *)(iVal16 * 0x10 + 0x200 + iVal13)) -
                           *(float *)(local_a8[iVal16] * 0x10 + 0x200 + iVal13)) + 1.0);
              local_c8[local_150] = fVal3 * 0.5;
              if (fVal3 != 0.0) {
                fVal3 = 0.5 / fVal3;
              }
              local_138 = local_150 * 3;
              local_134 = (float)(iVal16 * 3);
              iVal11 = local_a8[iVal16];
              local_c8[iVal16] =
                   (*(float *)(uintptr_t)(int64_t)((iVal13 + 0x200 + (local_150 + (int32_t)local_134) * 4)) +
                   *(float *)(iVal13 + 0x200 + (local_138 + iVal16) * 4)) * fVal3;
              local_c8[iVal11] =
                   (*(float *)(iVal13 + 0x200 + (local_150 + iVal11 * 3) * 4) +
                   *(float *)(iVal13 + 0x200 + (local_138 + iVal11) * 4)) * fVal3;
              local_c8[3] = -((*(float *)(uintptr_t)(int64_t)((iVal13 + 0x200 + (iVal11 + (int32_t)local_134) * 4)) -
                              *(float *)(iVal13 + 0x200 + (iVal16 + iVal11 * 3) * 4)) * fVal3);
            }
            else {
              fVal3 = SQRT(fVal3 + 1.0);
              local_c8[3] = fVal3 * 0.5;
              fVal3 = 0.5 / fVal3;
              local_c8[0] = -((*(float *)(iVal13 + 0x214) - *(float *)(iVal13 + 0x21c)) * fVal3);
              local_c8[1] = -((*(float *)(iVal13 + 0x218) -
                              *(float *)(iVal10 + (local_130 + 0x40 + iVal19 * 4) * 8)) * fVal3);
              local_c8[2] = -((*(float *)(iVal13 + 0x204) - *(float *)(iVal13 + 0x20c)) * fVal3);
            }
            local_b8 = *(int32_t *)(iVal13 + 0x224);
            fVal3 = *(float *)(iVal13 + 0x248) + *(float *)(iVal13 + 0x238) +
                    *(float *)(iVal13 + 0x228);
            if (fVal3 <= 0.0) {
              local_a8[0] = 1;
              local_a8[1] = 2;
              local_a8[2] = 0;
              uVal15 = (uint32_t)(*(float *)(iVal13 + 0x228) < *(float *)(iVal13 + 0x238));
              if (*(float *)(uVal15 * 0x10 + 0x228 + iVal13) < *(float *)(iVal13 + 0x248)) {
                uVal15 = 2;
              }
              iVal16 = local_a8[uVal15];
              fVal3 = SQRT(((*(float *)(uVal15 * 0x10 + 0x228 + iVal13) -
                            *(float *)(iVal16 * 0x10 + 0x228 + iVal13)) -
                           *(float *)(local_a8[iVal16] * 0x10 + 0x228 + iVal13)) + 1.0);
              local_114[uVal15] = fVal3 * 0.5;
              if (fVal3 != 0.0) {
                fVal3 = 0.5 / fVal3;
              }
              local_138 = iVal16 * 3;
              local_134 = (float)(uVal15 * 3);
              iVal11 = local_a8[iVal16];
              local_114[iVal16] =
                   (*(float *)(iVal13 + 0x228 + (local_138 + uVal15) * 4) +
                   *(float *)(uintptr_t)(int64_t)((iVal13 + 0x228 + ((int32_t)local_134 + iVal16) * 4))) * fVal3;
              local_114[iVal11] =
                   (*(float *)(iVal13 + 0x228 + (iVal11 * 3 + uVal15) * 4) +
                   *(float *)(uintptr_t)(int64_t)((iVal13 + 0x228 + ((int32_t)local_134 + iVal11) * 4))) * fVal3;
              local_114[3] = -((*(float *)(iVal13 + 0x228 + (local_138 + iVal11) * 4) -
                               *(float *)(iVal13 + 0x228 + (iVal11 * 3 + iVal16) * 4)) * fVal3);
            }
            else {
              fVal3 = SQRT(fVal3 + 1.0);
              local_114[3] = fVal3 * 0.5;
              fVal3 = 0.5 / fVal3;
              local_114[0] = -((*(float *)(iVal13 + 0x23c) - *(float *)(iVal13 + 0x244)) * fVal3);
              local_114[1] = -((*(float *)(iVal13 + 0x240) -
                               *(float *)(iVal10 + (local_130 + 0x45 + iVal19 * 4) * 8)) * fVal3);
              local_114[2] = -((*(float *)(iVal13 + 0x22c) - *(float *)(iVal13 + 0x234)) * fVal3);
            }
            local_104 = *(int32_t *)(iVal13 + 0x24c);
            local_130 = iVal19;
            Quat_SlerpPrepare(&local_139,&local_118,&local_9c,local_c8,local_114);
            if (local_139 != '\0') {
              local_114[0] = -local_114[0];
              local_114[1] = -local_114[1];
              local_114[2] = -local_114[2];
              local_114[3] = -local_114[3];
            }
            if (local_118 == 0.0) {
              fPtr14 = local_c8;
              fPtr20 = local_12c;
              for (iVal13 = 5; iVal13 != 0; iVal13 = iVal13 + -1) {
                *fPtr20 = *fPtr14;
                fPtr14 = fPtr14 + 1;
                fPtr20 = fPtr20 + 1;
              }
            }
            else {
              if (0.01 <= local_118) {
                fVal21 = (long double)fsin((long double)local_118 - (long double)(local_118 * fVal1));
                fVal21 = fVal21 * (long double)local_9c;
                fVal22 = (long double)fsin((long double)(local_118 * fVal1));
                fVal22 = fVal22 * (long double)local_9c;
              }
              else {
                fVal21 = (long double)1.0 - (long double)fVal1;
                fVal22 = (long double)fVal1;
              }
              local_11c = (float)(local_104 + 1 + local_b8);
              local_12c[0] = (float)(fVal21 * (long double)local_c8[0] + fVal22 * (long double)local_114[0])
              ;
              local_12c[1] = (float)(fVal21 * (long double)local_c8[1] + fVal22 * (long double)local_114[1])
              ;
              local_12c[2] = (float)(fVal21 * (long double)local_c8[2] + fVal22 * (long double)local_114[2])
              ;
              local_12c[3] = (float)(fVal21 * (long double)local_c8[3] + fVal22 * (long double)local_114[3])
              ;
            }
            arg2[9] = local_11c;
            fVal1 = local_12c[1] * local_12c[0] + local_12c[1] * local_12c[0];
            fVal2 = local_12c[2] * local_12c[0] + local_12c[2] * local_12c[0];
            fVal4 = local_12c[3] * local_12c[0] + local_12c[3] * local_12c[0];
            fVal6 = local_12c[1] * local_12c[1] + local_12c[1] * local_12c[1];
            fVal7 = local_12c[2] * local_12c[1] + local_12c[2] * local_12c[1];
            fVal8 = local_12c[3] * local_12c[1] + local_12c[3] * local_12c[1];
            fVal9 = local_12c[2] * local_12c[2] + local_12c[2] * local_12c[2];
            fVal3 = local_12c[3] * local_12c[2] + local_12c[3] * local_12c[2];
            *arg2 = (1.0 - fVal6) - fVal9;
            arg2[1] = fVal1 - fVal3;
            arg2[2] = fVal8 + fVal2;
            arg2[3] = fVal3 + fVal1;
            fVal1 = 1.0 - (local_12c[0] * local_12c[0] + local_12c[0] * local_12c[0]);
            arg2[4] = fVal1 - fVal9;
            arg2[5] = fVal7 - fVal4;
            arg2[6] = fVal2 - fVal8;
            arg2[7] = fVal7 + fVal4;
            arg2[8] = fVal1 - fVal6;
            iVal19 = local_130;
          }
          local_130 = iVal19;
          if (arg8 != (float *)0x0) {
            local_88 = arg2[5] * arg8[2] + arg2[3] * *arg8 + arg2[4] * arg8[1];
            local_84 = arg2[8] * arg8[2] + arg2[6] * *arg8 + arg2[7] * arg8[1];
            *arg3 = (double)(*arg2 * *arg8 +
                                arg2[2] * arg8[2] + arg2[1] * arg8[1] + (float)*arg3)
            ;
            arg3[1] = (double)(local_88 + (float)arg3[1]);
            arg3[2] = (double)(local_84 + (float)arg3[2]);
          }
          local_d0 = arg5;
          local_138 = 0;
          if (arg6 < 1) {
label_005008d8:
            *arg4 = 1;
            return;
          }
label_004ff5c5:
          iVal13 = local_130;
          fVal1 = *(float *)(arg7 + local_138 * 4);
          fVal3 = fVal1 * fVal1;
          dPtr18 = arg3 + 3;
          local_d0 = fVal1 + local_d0;
          if (arg2 != (float *)0x0) {
            arg2 = arg2 + 10;
          }
          iVal16 = iVal10;
          if (0.0 <= fVal1) {
            fVal2 = *local_90 + (float)*(double *)(iVal10 + 0x20);
            fVal4 = *local_94 + (float)*(double *)(iVal10 + 0x28);
            fVal6 = *local_ac + (float)*(double *)(iVal10 + 0x30);
            if (arg8 != (float *)0x0) {
              iVal11 = iVal10 + local_130 * 0x28;
              local_10 = *(float *)(iVal11 + 0x23c) * arg8[2] +
                         *(float *)(iVal11 + 0x234) * *arg8 +
                         *(float *)(iVal11 + 0x238) * arg8[1];
              local_c = *(float *)(iVal11 + 0x248) * arg8[2] +
                        *(float *)(iVal11 + 0x240) * *arg8 +
                        *(float *)(iVal11 + 0x244) * arg8[1];
              fVal2 = *(float *)(iVal11 + 0x228) * *arg8 +
                      *(float *)(iVal10 + 0x22c + local_130 * 0x28) * arg8[1] +
                      *(float *)(iVal10 + (local_130 * 5 + 0x46) * 8) * arg8[2] + fVal2;
              fVal4 = local_10 + fVal4;
              fVal6 = local_c + fVal6;
            }
            local_d8 = (double)fVal6;
            local_e0 = (double)fVal4;
            local_e8 = (double)fVal2;
            fVal21 = (long double)Vec3d_DistanceSq(arg3,&local_e8);
            if (fVal21 <= (long double)fVal3) {
              do {
                if (iVal13 < *(int32_t *)(iVal16 + 0x59c) + -1) {
                  fVal2 = *(float *)(iVal16 + 0x548 + iVal13 * 4);
                  local_130 = iVal13 + 1;
                  iVal10 = iVal16;
                }
                else {
                  iVal13 = Task_FindNext(local_cc,globalData_00a7a620);
                  if ((iVal13 == 0) || (iVal10 = *(int32_t *)(iVal13 + 0xf0), iVal10 == 0))
                  goto label_0050081a;
                  fVal2 = *(float *)(iVal16 + 0x548 + local_130 * 4);
                  local_130 = 0;
                  local_cc = iVal13;
                }
                iVal13 = local_130;
                local_140 = local_140 + fVal2;
                iVal16 = iVal10 + local_130 * 0xc;
                fVal2 = *(float *)(iVal16 + 0x104) + (float)*(double *)(iVal10 + 0x20);
                local_b4 = (float *)(iVal16 + 0x104);
                iVal11 = local_130 * 3 + 0x42;
                fVal4 = *(float *)(iVal10 + iVal11 * 4) + (float)*(double *)(iVal10 + 0x28);
                local_b0 = (float *)(iVal10 + iVal11 * 4);
                local_98 = (float *)(iVal16 + 0x10c);
                fVal6 = *local_98 + (float)*(double *)(iVal10 + 0x30);
                local_90 = (float *)(iVal16 + 0x110);
                local_ac = (float *)(iVal16 + 0x118);
                fVal7 = *local_90 + (float)*(double *)(iVal10 + 0x20);
                local_94 = (float *)(iVal10 + (local_130 * 3 + 0x45) * 4);
                fVal8 = *local_94 + (float)*(double *)(iVal10 + 0x28);
                fVal9 = *local_ac + (float)*(double *)(iVal10 + 0x30);
                if (arg8 != (float *)0x0) {
                  iVal16 = iVal10 + local_130 * 0x28;
                  local_4c = *(float *)(iVal16 + 0x214) * arg8[2] +
                             *(float *)(iVal16 + 0x20c) * *arg8 +
                             *(float *)(iVal16 + 0x210) * arg8[1];
                  local_48 = *(float *)(iVal16 + 0x220) * arg8[2] +
                             *(float *)(iVal16 + 0x218) * *arg8 +
                             *(float *)(iVal16 + 0x21c) * arg8[1];
                  fVal2 = *(float *)(iVal16 + 0x200) * *arg8 +
                          *(float *)(iVal10 + 0x204 + local_130 * 0x28) * arg8[1] +
                          *(float *)(iVal10 + (local_130 * 5 + 0x41) * 8) * arg8[2] + fVal2;
                  fVal4 = local_4c + fVal4;
                  fVal6 = local_48 + fVal6;
                  local_1c = *(float *)(iVal16 + 0x23c) * arg8[2] +
                             *(float *)(iVal16 + 0x234) * *arg8 +
                             *(float *)(iVal16 + 0x238) * arg8[1];
                  local_18 = *(float *)(iVal16 + 0x248) * arg8[2] +
                             *(float *)(iVal16 + 0x240) * *arg8 +
                             *(float *)(iVal16 + 0x244) * arg8[1];
                  fVal7 = *(float *)(iVal16 + 0x228) * *arg8 +
                          *(float *)(iVal16 + 0x22c) * arg8[1] +
                          *(float *)(iVal10 + (local_130 * 5 + 0x46) * 8) * arg8[2] + fVal7;
                  fVal8 = local_1c + fVal8;
                  fVal9 = local_18 + fVal9;
                }
                local_d8 = (double)fVal9;
                local_e0 = (double)fVal8;
                local_e8 = (double)fVal7;
                local_f0 = (double)fVal6;
                local_f8 = (double)fVal4;
                local_100 = (double)fVal2;
                fVal21 = (long double)Vec3d_DistanceSq(arg3,&local_100);
                fVal2 = (float)fVal21;
                fVal21 = (long double)Vec3d_DistanceSq(arg3,&local_e8);
                fVal4 = (float)fVal21;
                iVal16 = iVal10;
              } while (fVal3 < fVal2 == fVal3 < fVal4);
              fVal3 = *(float *)(iVal10 + 0x548 + iVal13 * 4);
              fVal6 = SQRT(fVal2);
              fVal21 = (long double)Math_ACosF(((fVal4 - fVal2) - fVal3 * fVal3) /
                                           (fVal6 * fVal3 * -2.0));
              fVal22 = (long double)fsin(fVal21);
              local_134 = (float)((long double)3.1415927 - fVal21);
              fVal21 = (long double)Math_ASinF(((float)fVal22 / fVal1) * fVal6);
              if ((long double)local_134 - fVal21 <= (long double)0.001) {
                fVal21 = ((long double)fVal1 - (long double)fVal6) / (SQRT((long double)fVal4) - (long double)fVal6)
                ;
              }
              else {
                fVal21 = (long double)fsin((long double)local_134 - fVal21);
                fVal21 = ((fVal21 * (long double)fVal1) / (long double)(float)fVal22) / (long double)fVal3;
              }
              local_154 = (float)fVal21;
            }
            else {
              local_154 = (local_d0 - local_140) / *(float *)(iVal10 + 0x548 + iVal13 * 4);
              fVal1 = *local_b4 + (float)*(double *)(iVal10 + 0x20);
              local_100 = (double)fVal1;
              fVal3 = *local_b0 + (float)*(double *)(iVal10 + 0x28);
              local_f8 = (double)fVal3;
              fVal2 = *local_98 + (float)*(double *)(iVal10 + 0x30);
              local_f0 = (double)fVal2;
              fVal4 = *local_90 + (float)*(double *)(iVal10 + 0x20);
              local_e8 = (double)fVal4;
              fVal6 = *local_94 + (float)*(double *)(iVal10 + 0x28);
              local_e0 = (double)fVal6;
              fVal7 = *local_ac + (float)*(double *)(iVal10 + 0x30);
              local_d8 = (double)fVal7;
              if (arg8 != (float *)0x0) {
                iVal16 = iVal10 + iVal13 * 0x28;
                local_64 = *(float *)(iVal16 + 0x214) * arg8[2] +
                           *(float *)(iVal16 + 0x20c) * *arg8 +
                           *(float *)(iVal16 + 0x210) * arg8[1];
                local_60 = *(float *)(iVal16 + 0x220) * arg8[2] +
                           *(float *)(iVal16 + 0x218) * *arg8 +
                           *(float *)(iVal16 + 0x21c) * arg8[1];
                local_100 = (double)(*(float *)(iVal16 + 0x200) * *arg8 +
                                     *(float *)(iVal10 + 0x204 + iVal13 * 0x28) * arg8[1] +
                                     *(float *)(iVal10 + (iVal13 * 5 + 0x41) * 8) * arg8[2] +
                                    fVal1);
                local_f8 = (double)(local_64 + fVal3);
                local_f0 = (double)(local_60 + fVal2);
                local_34 = *(float *)(iVal16 + 0x23c) * arg8[2] +
                           *(float *)(iVal16 + 0x234) * *arg8 +
                           *(float *)(iVal16 + 0x238) * arg8[1];
                local_30 = *(float *)(iVal16 + 0x248) * arg8[2] +
                           *(float *)(iVal16 + 0x240) * *arg8 +
                           *(float *)(iVal16 + 0x244) * arg8[1];
                local_e8 = (double)(*(float *)(iVal16 + 0x228) * *arg8 +
                                    *(float *)(iVal16 + 0x22c) * arg8[1] +
                                    *(float *)(iVal10 + (iVal13 * 5 + 0x46) * 8) * arg8[2] +
                                   fVal4);
                local_e0 = (double)(local_34 + fVal6);
                local_d8 = (double)(local_30 + fVal7);
              }
            }
          }
          else {
            fVal2 = *local_b4 + (float)*(double *)(iVal10 + 0x20);
            fVal4 = *local_b0 + (float)*(double *)(iVal10 + 0x28);
            fVal6 = *local_98 + (float)*(double *)(iVal10 + 0x30);
            if (arg8 != (float *)0x0) {
              iVal11 = iVal10 + local_130 * 0x28;
              local_7c = *(float *)(iVal11 + 0x214) * arg8[2] +
                         *(float *)(iVal11 + 0x20c) * *arg8 +
                         *(float *)(iVal11 + 0x210) * arg8[1];
              local_78 = *(float *)(iVal11 + 0x220) * arg8[2] +
                         *(float *)(iVal11 + 0x218) * *arg8 +
                         *(float *)(iVal11 + 0x21c) * arg8[1];
              fVal2 = *(float *)(iVal11 + 0x200) * *arg8 +
                      *(float *)(iVal10 + 0x204 + local_130 * 0x28) * arg8[1] +
                      *(float *)(iVal10 + (local_130 * 5 + 0x41) * 8) * arg8[2] + fVal2;
              fVal4 = local_7c + fVal4;
              fVal6 = local_78 + fVal6;
            }
            local_f0 = (double)fVal6;
            local_f8 = (double)fVal4;
            local_100 = (double)fVal2;
            fVal21 = (long double)Vec3d_DistanceSq(arg3,&local_100);
            if (fVal21 <= (long double)fVal3) {
              iVal13 = local_130;
              do {
                if (iVal13 == 0) {
                  iVal11 = Task_FindPrev(local_cc,globalData_00a7a620);
                  iVal10 = *(int32_t *)(iVal11 + 0xf0);
                  if (iVal10 == 0) goto label_0050081a;
                  iVal13 = *(int32_t *)(iVal10 + 0x59c);
                  fVal2 = *(float *)(iVal10 + 0x544 + iVal13 * 4);
                  local_cc = iVal11;
                }
                else {
                  fVal2 = *(float *)(iVal16 + 0x544 + iVal13 * 4);
                  iVal10 = iVal16;
                }
                local_130 = iVal13 + -1;
                iVal13 = local_130;
                local_140 = local_140 - fVal2;
                iVal16 = iVal10 + local_130 * 0xc;
                fVal2 = *(float *)(iVal16 + 0x104) + (float)*(double *)(iVal10 + 0x20);
                local_b4 = (float *)(iVal16 + 0x104);
                local_b0 = (float *)(iVal10 + (local_130 * 3 + 0x42) * 4);
                fVal4 = *local_b0 + (float)*(double *)(iVal10 + 0x28);
                local_98 = (float *)(iVal16 + 0x10c);
                fVal6 = *local_98 + (float)*(double *)(iVal10 + 0x30);
                local_90 = (float *)(iVal16 + 0x110);
                local_ac = (float *)(iVal16 + 0x118);
                fVal7 = *local_90 + (float)*(double *)(iVal10 + 0x20);
                local_94 = (float *)(iVal10 + (local_130 * 3 + 0x45) * 4);
                fVal8 = *local_94 + (float)*(double *)(iVal10 + 0x28);
                fVal9 = *local_ac + (float)*(double *)(iVal10 + 0x30);
                if (arg8 != (float *)0x0) {
                  iVal16 = iVal10 + local_130 * 0x28;
                  local_40 = *(float *)(iVal16 + 0x214) * arg8[2] +
                             *(float *)(iVal16 + 0x20c) * *arg8 +
                             *(float *)(iVal16 + 0x210) * arg8[1];
                  local_3c = *(float *)(iVal16 + 0x220) * arg8[2] +
                             *(float *)(iVal16 + 0x218) * *arg8 +
                             *(float *)(iVal16 + 0x21c) * arg8[1];
                  fVal2 = *(float *)(iVal16 + 0x200) * *arg8 +
                          *(float *)(iVal10 + 0x204 + local_130 * 0x28) * arg8[1] +
                          *(float *)(iVal10 + (local_130 * 5 + 0x41) * 8) * arg8[2] + fVal2;
                  fVal4 = local_40 + fVal4;
                  fVal6 = local_3c + fVal6;
                  local_28 = *(float *)(iVal16 + 0x23c) * arg8[2] +
                             *(float *)(iVal16 + 0x234) * *arg8 +
                             *(float *)(iVal16 + 0x238) * arg8[1];
                  local_24 = *(float *)(iVal16 + 0x248) * arg8[2] +
                             *(float *)(iVal16 + 0x240) * *arg8 +
                             *(float *)(iVal16 + 0x244) * arg8[1];
                  fVal7 = *(float *)(iVal16 + 0x228) * *arg8 +
                          *(float *)(iVal16 + 0x22c) * arg8[1] +
                          *(float *)(iVal10 + (local_130 * 5 + 0x46) * 8) * arg8[2] + fVal7;
                  fVal8 = local_28 + fVal8;
                  fVal9 = local_24 + fVal9;
                }
                local_d8 = (double)fVal9;
                local_e0 = (double)fVal8;
                local_e8 = (double)fVal7;
                local_f0 = (double)fVal6;
                local_f8 = (double)fVal4;
                local_100 = (double)fVal2;
                fVal21 = (long double)Vec3d_DistanceSq(arg3,&local_100);
                fVal2 = (float)fVal21;
                fVal21 = (long double)Vec3d_DistanceSq(arg3,&local_e8);
                iVal16 = iVal10;
              } while (fVal3 < fVal2 == (long double)fVal3 < fVal21);
              fVal3 = *(float *)(iVal10 + 0x548 + iVal13 * 4);
              fVal4 = (float)SQRT(fVal21);
              fVal21 = (long double)Math_ACosF((float)((((long double)fVal2 - fVal21) -
                                                   (long double)fVal3 * (long double)fVal3) /
                                                  ((long double)fVal4 * (long double)fVal3 * (long double)-2.0))
                                          );
              fVal1 = -fVal1;
              fVal22 = (long double)fsin(fVal21);
              local_134 = (float)((long double)3.1415927 - fVal21);
              fVal21 = (long double)Math_ASinF(((float)fVal22 / fVal1) * fVal4);
              iVal13 = local_130;
              if ((long double)local_134 - fVal21 <= (long double)0.001) {
                local_154 = (fVal1 - SQRT(fVal2)) / (fVal4 - SQRT(fVal2));
              }
              else {
                fVal21 = (long double)fsin((long double)local_134 - fVal21);
                local_154 = (float)((long double)1.0 -
                                   ((fVal21 * (long double)fVal1) / (long double)(float)fVal22) /
                                   (long double)fVal3);
              }
            }
            else {
              local_154 = (local_d0 - local_140) / *(float *)(iVal10 + 0x548 + iVal13 * 4);
              fVal1 = *local_b4 + (float)*(double *)(iVal10 + 0x20);
              local_100 = (double)fVal1;
              fVal3 = *local_b0 + (float)*(double *)(iVal10 + 0x28);
              local_f8 = (double)fVal3;
              fVal2 = *local_98 + (float)*(double *)(iVal10 + 0x30);
              local_f0 = (double)fVal2;
              fVal4 = *local_90 + (float)*(double *)(iVal10 + 0x20);
              local_e8 = (double)fVal4;
              fVal6 = *local_94 + (float)*(double *)(iVal10 + 0x28);
              local_e0 = (double)fVal6;
              fVal7 = *local_ac + (float)*(double *)(iVal10 + 0x30);
              local_d8 = (double)fVal7;
              if (arg8 != (float *)0x0) {
                iVal16 = iVal10 + iVal13 * 0x28;
                local_70 = *(float *)(iVal16 + 0x214) * arg8[2] +
                           *(float *)(iVal16 + 0x20c) * *arg8 +
                           *(float *)(iVal16 + 0x210) * arg8[1];
                local_6c = *(float *)(iVal16 + 0x220) * arg8[2] +
                           *(float *)(iVal16 + 0x218) * *arg8 +
                           *(float *)(iVal16 + 0x21c) * arg8[1];
                local_100 = (double)(*(float *)(iVal16 + 0x200) * *arg8 +
                                     *(float *)(iVal10 + 0x204 + iVal13 * 0x28) * arg8[1] +
                                     *(float *)(iVal10 + (iVal13 * 5 + 0x41) * 8) * arg8[2] +
                                    fVal1);
                local_f8 = (double)(local_70 + fVal3);
                local_f0 = (double)(local_6c + fVal2);
                local_58 = *(float *)(iVal16 + 0x23c) * arg8[2] +
                           *(float *)(iVal16 + 0x234) * *arg8 +
                           *(float *)(iVal16 + 0x238) * arg8[1];
                local_54 = *(float *)(iVal16 + 0x248) * arg8[2] +
                           *(float *)(iVal16 + 0x240) * *arg8 +
                           *(float *)(iVal16 + 0x244) * arg8[1];
                local_e8 = (double)(*(float *)(iVal16 + 0x228) * *arg8 +
                                    *(float *)(iVal16 + 0x22c) * arg8[1] +
                                    *(float *)(iVal10 + (iVal13 * 5 + 0x46) * 8) * arg8[2] +
                                   fVal4);
                local_e0 = (double)(local_58 + fVal6);
                local_d8 = (double)(local_54 + fVal7);
              }
            }
          }
          *dPtr18 = (local_e8 - local_100) * (double)local_154 + local_100;
          arg3[4] = (local_e0 - local_f8) * (double)local_154 + local_f8;
          arg3[5] = (local_d8 - local_f0) * (double)local_154 + local_f0;
          iVal16 = iVal10;
          if (arg2 != (float *)0x0) {
            iVal11 = iVal10 + iVal13 * 0x28;
            fVal1 = *(float *)(iVal10 + 0x220 + iVal13 * 0x28) +
                    *(float *)(iVal10 + 0x210 + iVal13 * 0x28) + *(float *)(iVal11 + 0x200);
            if (fVal1 <= 0.0) {
              local_a8[0] = 1;
              local_a8[1] = 2;
              local_a8[2] = 0;
              local_150 = (uint32_t)(*(float *)(iVal11 + 0x200) < *(float *)(iVal11 + 0x210));
              uVal15 = (uint32_t)(*(float *)(iVal11 + 0x200) < *(float *)(iVal11 + 0x210));
              if (*(float *)(uVal15 * 0x10 + 0x200 + iVal11) < *(float *)(iVal11 + 0x220)) {
                uVal15 = 2;
                local_150 = 2;
              }
              iVal19 = local_a8[uVal15];
              fVal1 = SQRT(((*(float *)(uVal15 * 0x10 + 0x200 + iVal11) -
                            *(float *)(iVal19 * 0x10 + 0x200 + iVal11)) -
                           *(float *)(local_a8[iVal19] * 0x10 + 0x200 + iVal11)) + 1.0);
              local_c8[local_150] = fVal1 * 0.5;
              if (fVal1 != 0.0) {
                fVal1 = 0.5 / fVal1;
              }
              local_134 = (float)(iVal19 * 3);
              iVal5 = local_a8[iVal19];
              local_c8[iVal19] =
                   (*(float *)(uintptr_t)(int64_t)((iVal11 + 0x200 + (local_150 + (int32_t)local_134) * 4)) +
                   *(float *)(iVal11 + 0x200 + (local_150 * 3 + iVal19) * 4)) * fVal1;
              local_c8[iVal5] =
                   (*(float *)(iVal11 + 0x200 + (local_150 + iVal5 * 3) * 4) +
                   *(float *)(iVal11 + 0x200 + (local_150 * 3 + iVal5) * 4)) * fVal1;
              local_c8[3] = -((*(float *)(uintptr_t)(int64_t)((iVal11 + 0x200 + (iVal5 + (int32_t)local_134) * 4)) -
                              *(float *)(iVal11 + 0x200 + (iVal19 + iVal5 * 3) * 4)) * fVal1);
            }
            else {
              fVal1 = SQRT(fVal1 + 1.0);
              local_c8[3] = fVal1 * 0.5;
              fVal1 = 0.5 / fVal1;
              local_c8[0] = -((*(float *)(iVal11 + 0x214) - *(float *)(iVal11 + 0x21c)) * fVal1);
              local_c8[1] = -((*(float *)(iVal11 + 0x218) -
                              *(float *)(iVal10 + (iVal13 * 5 + 0x41) * 8)) * fVal1);
              local_c8[2] = -((*(float *)(iVal11 + 0x204) - *(float *)(iVal11 + 0x20c)) * fVal1);
            }
            local_b8 = *(int32_t *)(iVal11 + 0x224);
            fVal1 = *(float *)(iVal11 + 0x248) + *(float *)(iVal11 + 0x238) +
                    *(float *)(iVal11 + 0x228);
            if (fVal1 <= 0.0) {
              local_8c = 1;
              local_88 = 2.8026e-45;
              local_84 = 0.0;
              uVal15 = (uint32_t)(*(float *)(iVal11 + 0x228) < *(float *)(iVal11 + 0x238));
              if (*(float *)(uVal15 * 0x10 + 0x228 + iVal11) < *(float *)(iVal11 + 0x248)) {
                uVal15 = 2;
              }
              iVal10 = (&local_8c)[uVal15];
              fVal1 = SQRT(((*(float *)(uVal15 * 0x10 + 0x228 + iVal11) -
                            *(float *)(iVal10 * 0x10 + 0x228 + iVal11)) -
                           *(float *)((&local_8c)[iVal10] * 0x10 + 0x228 + iVal11)) + 1.0);
              local_114[uVal15] = fVal1 * 0.5;
              if (fVal1 != 0.0) {
                fVal1 = 0.5 / fVal1;
              }
              local_134 = (float)(uVal15 * 3);
              iVal13 = (&local_8c)[iVal10];
              local_114[iVal10] =
                   (*(float *)(iVal11 + 0x228 + (iVal10 * 3 + uVal15) * 4) +
                   *(float *)(uintptr_t)(int64_t)((iVal11 + 0x228 + ((int32_t)local_134 + iVal10) * 4))) * fVal1;
              local_114[iVal13] =
                   (*(float *)(iVal11 + 0x228 + (iVal13 * 3 + uVal15) * 4) +
                   *(float *)(uintptr_t)(int64_t)((iVal11 + 0x228 + ((int32_t)local_134 + iVal13) * 4))) * fVal1;
              local_114[3] = -((*(float *)(iVal11 + 0x228 + (iVal10 * 3 + iVal13) * 4) -
                               *(float *)(iVal11 + 0x228 + (iVal13 * 3 + iVal10) * 4)) * fVal1);
            }
            else {
              fVal1 = SQRT(fVal1 + 1.0);
              local_114[3] = fVal1 * 0.5;
              fVal1 = 0.5 / fVal1;
              local_114[0] = -((*(float *)(iVal11 + 0x23c) - *(float *)(iVal11 + 0x244)) * fVal1);
              local_114[1] = -((*(float *)(iVal11 + 0x240) -
                               *(float *)(iVal10 + (iVal13 * 5 + 0x46) * 8)) * fVal1);
              local_114[2] = -((*(float *)(iVal11 + 0x22c) - *(float *)(iVal11 + 0x234)) * fVal1);
            }
            local_104 = *(int32_t *)(iVal11 + 0x24c);
            Quat_SlerpPrepare(&local_139,&local_118,&local_9c,local_c8,local_114);
            if (local_139 != '\0') {
              local_114[0] = -local_114[0];
              local_114[1] = -local_114[1];
              local_114[2] = -local_114[2];
              local_114[3] = -local_114[3];
            }
            if (local_118 == 0.0) {
              fPtr14 = local_c8;
              fPtr20 = local_12c;
              for (iVal10 = 5; iVal10 != 0; iVal10 = iVal10 + -1) {
                *fPtr20 = *fPtr14;
                fPtr14 = fPtr14 + 1;
                fPtr20 = fPtr20 + 1;
              }
            }
            else {
              if (0.01 <= local_118) {
                fVal21 = (long double)fsin((long double)local_118 - (long double)(local_118 * local_154));
                fVal21 = fVal21 * (long double)local_9c;
                fVal22 = (long double)fsin((long double)(local_118 * local_154));
                fVal22 = fVal22 * (long double)local_9c;
              }
              else {
                fVal21 = (long double)1.0 - (long double)local_154;
                fVal22 = (long double)local_154;
              }
              local_11c = (float)(local_104 + 1 + local_b8);
              local_12c[0] = (float)(fVal21 * (long double)local_c8[0] + (long double)local_114[0] * fVal22)
              ;
              local_12c[1] = (float)(fVal21 * (long double)local_c8[1] + (long double)local_114[1] * fVal22)
              ;
              local_12c[2] = (float)((long double)local_c8[2] * fVal21 + (long double)local_114[2] * fVal22)
              ;
              local_12c[3] = (float)(fVal21 * (long double)local_c8[3] + (long double)local_114[3] * fVal22)
              ;
            }
            arg2[9] = local_11c;
            fVal1 = local_12c[1] * local_12c[0] + local_12c[1] * local_12c[0];
            fVal2 = local_12c[2] * local_12c[0] + local_12c[2] * local_12c[0];
            fVal4 = local_12c[3] * local_12c[0] + local_12c[3] * local_12c[0];
            local_134 = local_12c[1] * local_12c[1] + local_12c[1] * local_12c[1];
            fVal6 = local_12c[2] * local_12c[1] + local_12c[2] * local_12c[1];
            fVal7 = local_12c[3] * local_12c[1] + local_12c[3] * local_12c[1];
            fVal8 = local_12c[2] * local_12c[2] + local_12c[2] * local_12c[2];
            fVal3 = local_12c[3] * local_12c[2] + local_12c[3] * local_12c[2];
            *arg2 = (1.0 - local_134) - fVal8;
            arg2[1] = fVal1 - fVal3;
            arg2[2] = fVal7 + fVal2;
            arg2[3] = fVal3 + fVal1;
            fVal1 = 1.0 - (local_12c[0] * local_12c[0] + local_12c[0] * local_12c[0]);
            arg2[4] = fVal1 - fVal8;
            arg2[5] = fVal6 - fVal4;
            arg2[6] = fVal2 - fVal7;
            arg2[7] = fVal6 + fVal4;
            arg2[8] = fVal1 - local_134;
          }
          goto label_005008c4;
        }
      }
      *arg4 = 0;
      return;
    }
  }
  if (arg2 != (float *)0x0) {
    fPtr14 = (float *)(local_cc + 0x110);
    for (iVal10 = 10; iVal10 != 0; iVal10 = iVal10 + -1) {
      *arg2 = *fPtr14;
      fPtr14 = fPtr14 + 1;
      arg2 = arg2 + 1;
    }
  }
  arg6 = arg6 + 1;
  if (0 < arg6) {
    do {
      arg6 = arg6 + -1;
      uPtr17 = (uint32_t *)(local_cc + 0xf8);
      dPtr18 = arg3;
      for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
        *(uint32_t *)dPtr18 = *uPtr17;
        uPtr17 = uPtr17 + 1;
        dPtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr18 + 4));
      }
      arg3 = arg3 + 3;
    } while (arg6 != 0);
  }
  *arg4 = 1;
  return;
label_0050081a:
  if (0.0 <= fVal1) {
    *dPtr18 = (double)(*(float *)(iVal16 + 0x104 + *(int32_t *)(iVal16 + 0x59c) * 0xc) +
                       (float)*(double *)(iVal16 + 0x20));
    arg3[4] = (double)(*(float *)(iVal16 + (*(int32_t *)(iVal16 + 0x59c) + 0x16) * 0xc) +
                         (float)*(double *)(iVal16 + 0x28));
    arg3[5] = (double)(*(float *)(iVal16 + 0x10c + *(int32_t *)(iVal16 + 0x59c) * 0xc) +
                         (float)*(double *)(iVal16 + 0x30));
    if (arg2 == (float *)0x0) goto label_005008c4;
    fPtr14 = (float *)(iVal16 + 0x200 + *(int32_t *)(iVal16 + 0x59c) * 0x28);
  }
  else {
    *dPtr18 = (double)(*(float *)(iVal16 + 0x104) + (float)*(double *)(iVal16 + 0x20));
    arg3[4] = (double)(*(float *)(iVal16 + 0x108) + (float)*(double *)(iVal16 + 0x28));
    arg3[5] = (double)(*(float *)(iVal16 + 0x10c) + (float)*(double *)(iVal16 + 0x30));
    if (arg2 == (float *)0x0) goto label_005008c4;
    fPtr14 = (float *)(iVal16 + 0x200);
  }
  fPtr20 = arg2;
  for (iVal10 = 10; iVal10 != 0; iVal10 = iVal10 + -1) {
    *fPtr20 = *fPtr14;
    fPtr14 = fPtr14 + 1;
    fPtr20 = fPtr20 + 1;
  }
label_005008c4:
  local_138 = local_138 + 1;
  iVal10 = iVal16;
  arg3 = dPtr18;
  if (arg6 <= local_138) goto label_005008d8;
  goto label_004ff5c5;
}
