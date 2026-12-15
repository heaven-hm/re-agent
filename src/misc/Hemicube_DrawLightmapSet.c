/*
 * Project I.G.I. (2000) - decompiled function 00521E40
 *
 * Name      : Hemicube_DrawLightmapSet
 * Module    : misc
 * Signature : uint32_t Hemicube_DrawLightmapSet(int32_t arg1, double *arg2, float *arg3, float *arg4, float *arg5, int32_t arg6, int32_t arg7, double arg8, double arg9, double arg10, double arg11, double arg12, double arg13, double arg14, double arg15, double arg16, double arg17, double arg18, double arg19, int32_t *arg20, int32_t arg21, uint32_t arg22, uint32_t arg23, int32_t arg24, double arg25, double arg26, double arg27, double arg28, double arg29, double arg30, int16_t *arg31, double arg32, double arg33, double arg34, double arg35, double arg36, double arg37, double arg38, double arg39, double arg40, double arg41, double arg42, double arg43, int32_t arg44, double arg45, double arg46, double arg47, double arg48, double arg49, double arg50, double arg51, double arg52, double arg53, double arg54, double arg55, double arg56, uint32_t arg57, int32_t arg58, int32_t *arg59, int32_t *arg60, double arg61, double arg62, double arg63, double arg64, double arg65, double arg66, double arg67, double arg68, double arg69, uint32_t arg70, double arg71, double arg72, uint32_t arg73, double arg74)
 * Evidence  : CFG gate FAIL, structural score 0.667, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Hemicube_DrawLightmapSet(int32_t arg1, double *arg2, float *arg3, float *arg4, float *arg5, int32_t arg6, int32_t arg7, double arg8, double arg9, double arg10, double arg11, double arg12, double arg13, double arg14, double arg15, double arg16, double arg17, double arg18, double arg19, int32_t *arg20, int32_t arg21, uint32_t arg22, uint32_t arg23, int32_t arg24, double arg25, double arg26, double arg27, double arg28, double arg29, double arg30, int16_t *arg31, double arg32, double arg33, double arg34, double arg35, double arg36, double arg37, double arg38, double arg39, double arg40, double arg41, double arg42, double arg43, int32_t arg44, double arg45, double arg46, double arg47, double arg48, double arg49, double arg50, double arg51, double arg52, double arg53, double arg54, double arg55, double arg56, uint32_t arg57, int32_t arg58, int32_t *arg59, int32_t *arg60, double arg61, double arg62, double arg63, double arg64, double arg65, double arg66, double arg67, double arg68, double arg69, uint32_t arg70, double arg71, double arg72, uint32_t arg73, double arg74)
{
  uint32_t register0x00000010;
  int32_t iVal1;
  int16_t sVal2;
  uint16_t uVal3;
  double * dPtr4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  uint32_t uVal11;
  uint32_t uVal12;
  float * fPtr13;
  float * fPtr14;
  int32_t iVal15;
  float * fPtr16;
  int32_t * ptrVal17;
  uint32_t * uPtr18;
  int32_t iVal19;
  uint16_t * uPtr20;
  double * dPtr21;
  uint32_t * uPtr22;
  int32_t iVal23;
  long double fVal24;
  long double fVal25;
  long double fVal26;
  long double fVal27;
  uint16_t uStack0000005a;
  float inStack00000140;
  float inStack00000144;
  float inStack00000148;
  float inStack0000014c;
  float inStack00000150;
  float inStack00000154;
  float inStack00000158;
  float inStack0000015c;
  float inStack00000160;
  float inStack00000164;
  float inStack00000168;
  float inStack00000174;
  float inStack00000178;
  float inStack00000180;
  float inStack00000184;
  float fStack00000188;
  float fStack000001b4;
  float fStack000001d0;
  uint8_t uStack000001f4;
  float afStack_7ffffffc [536870906];
  int32_t * local_8;

  Unresolved_004A54A0();
  arg7 = arg6 * arg7;
  arg59 = *(int32_t **)(arg1 + 0x88);
  if (0 < arg7) {
    for (iVal15 = arg7; iVal15 != 0; iVal15 = iVal15 + -1) {
      *arg4 = -NAN;
      arg4 = arg4 + 1;
    }
  }
  if (arg13 != 0.0) {
    if (arg11 == 0.0) {
      if (arg7 < 1) goto label_00521ea0;
      uVal12 = 0;
    }
    else {
      if (arg7 < 1) goto label_00521ea0;
      uVal12 = 0x7f7fffff;
    }
    for (; arg7 != 0; arg7 = arg7 + -1) {
      *arg5 = (float)uVal12;
      arg5 = arg5 + 1;
    }
  }
label_00521ea0:
  arg58 = 0;
  if (*arg59 < 1) {
    return;
  }
  fPtr14 = arg3;
  dPtr21 = arg2;
  do {
    arg60 = arg59 + arg58 * 9 + 6;
    if (((int32_t)arg10 < arg59[arg58 * 9 + 0xd]) ||
       (arg60[6] != arg59[arg58 * 9 + 0xd] + -1)) {
      arg21 = 0;
    }
    else {
      arg21 = 1;
    }
    if (((float)arg60[6] == arg10) || (arg21 != 0)) {
      iVal15 = *(int32_t *)(*(int32_t *)(arg60[1] + 0xc) + 0xc);
      if (*(int32_t *)(iVal15 + 0x20) == 3) {
        arg24 = *(int32_t *)(iVal15 + 0x24);
        if ((*(int32_t *)(arg24 + 8) != 0) && (arg24 != 0)) {
          dPtr4 = (double *)arg60[4];
          fVal24 = (long double)*dPtr4 - (long double)*dPtr21;
          fVal25 = (long double)dPtr4[1] - (long double)dPtr21[1];
          fVal26 = (long double)dPtr4[2] - (long double)dPtr21[2];
          fPtr16 = (float *)arg60[3];
          arg32 = (float)(fVal25 * (long double)fPtr14[1] +
                            fVal26 * (long double)fPtr14[2] + fVal24 * (long double)*fPtr14);
          arg33 = (float)(fVal25 * (long double)fPtr14[4] +
                            fVal26 * (long double)fPtr14[5] + fVal24 * (long double)fPtr14[3]);
          arg34 = (float)(fVal24 * (long double)fPtr14[6] +
                            fVal25 * (long double)fPtr14[7] + fVal26 * (long double)fPtr14[8]);
          arg35 = *fPtr16 * *fPtr14 + fPtr16[3] * fPtr14[1] + fPtr16[6] * fPtr14[2];
          arg36 = fPtr16[1] * *fPtr14 + fPtr16[4] * fPtr14[1] + fPtr16[7] * fPtr14[2];
          arg37 = fPtr16[5] * fPtr14[1] + fPtr16[8] * fPtr14[2] + *fPtr14 * fPtr16[2];
          arg38 = fPtr14[4] * fPtr16[3] + fPtr14[5] * fPtr16[6] + *fPtr16 * fPtr14[3];
          arg39 = fPtr16[4] * fPtr14[4] + fPtr16[7] * fPtr14[5] + fPtr16[1] * fPtr14[3];
          arg40 = fPtr16[2] * fPtr14[3] + fPtr16[5] * fPtr14[4] + fPtr16[8] * fPtr14[5];
          arg41 = *fPtr16 * fPtr14[6] + fPtr14[7] * fPtr16[3] + fPtr14[8] * fPtr16[6];
          arg42 = fPtr16[1] * fPtr14[6] + fPtr14[7] * fPtr16[4] + fPtr14[8] * fPtr16[7];
          arg43 = fPtr14[7] * fPtr16[5] + fPtr14[8] * fPtr16[8] + fPtr16[2] * fPtr14[6];
          arg44 = (int32_t)fPtr16[9] + 1 + (int32_t)fPtr14[9];
          uPtr18 = &arg35;
          uPtr22 = &arg61;
          for (iVal15 = 10; iVal15 != 0; iVal15 = iVal15 + -1) {
            *uPtr22 = *uPtr18;
            uPtr18 = uPtr18 + 1;
            uPtr22 = uPtr22 + 1;
          }
          if (1000 < arg44) {
            arg48 = arg35;
            arg50 = arg37;
            arg49 = arg36;
            if (((arg35 != 0.0) || (arg36 != 0.0)) || (arg37 != 0.0)) {
              fVal5 = 1.0 / SQRT(arg37 * arg37 + arg36 * arg36 + arg35 * arg35);
              arg48 = arg35 * fVal5;
              arg49 = arg36 * fVal5;
              arg50 = arg37 * fVal5;
            }
            arg17 = arg42 * arg37 - arg43 * arg36;
            arg51 = arg17;
            arg18 = -(arg41 * arg37 - arg43 * arg35);
            arg52 = arg18;
            arg19 = arg41 * arg36 - arg42 * arg35;
            arg53 = arg19;
            arg28 = arg19 * arg49 - arg18 * arg50;
            arg54 = arg28;
            arg29 = -(arg19 * arg48 - arg17 * arg50);
            arg55 = arg29;
            arg30 = arg18 * arg48 - arg17 * arg49;
            arg56 = arg30;
            if (((arg17 != 0.0) || (arg18 != 0.0)) || (arg19 != 0.0)) {
              fVal5 = 1.0 / SQRT(arg17 * arg17 + arg18 * arg18 + arg19 * arg19);
              arg51 = arg17 * fVal5;
              arg52 = arg18 * fVal5;
              arg53 = arg19 * fVal5;
            }
            if (((arg28 != 0.0) || (arg29 != 0.0)) || (arg30 != 0.0)) {
              fVal5 = 1.0 / SQRT(arg30 * arg30 + arg29 * arg29 + arg28 * arg28);
              arg54 = arg28 * fVal5;
              arg55 = arg29 * fVal5;
              arg56 = arg30 * fVal5;
            }
            uPtr18 = &arg48;
            uPtr22 = &arg35;
            for (iVal15 = 10; iVal15 != 0; iVal15 = iVal15 + -1) {
              *uPtr22 = *uPtr18;
              uPtr18 = uPtr18 + 1;
              uPtr22 = uPtr22 + 1;
            }
            arg44 = 0;
          }
          iVal19 = 0;
          iVal15 = arg24;
          if (0 < *(int32_t *)(arg24 + 0x10)) {
            iVal23 = 0;
            fPtr16 = (float *)((int32_t)register0x00000010 + 0x1fc);
            do {
              fPtr13 = (float *)(iVal23 + *(int32_t *)(iVal15 + 0x14));
              fVal5 = *fPtr13;
              fVal6 = fPtr13[1];
              fVal7 = fPtr13[2];
              inStack00000158 = arg61 * fVal5 + arg62 * fVal6 + arg63 * fVal7;
              inStack0000015c = arg64 * fVal5 + arg65 * fVal6 + arg66 * fVal7;
              arg8 = inStack00000158;
              inStack00000160 = arg67 * fVal5 + arg68 * fVal6 + arg69 * fVal7;
              fVal5 = inStack00000158 + arg32;
              arg9 = inStack0000015c + arg33;
              arg10 = inStack00000160;
              fVal6 = inStack00000160 + arg34;
              if (fVal6 < 4.096) {
                *fPtr16 = fVal6 - 4.096;
                fPtr16[-2] = fVal5;
                fPtr16[-1] = arg9;
              }
              else {
                arg7 = arg6 >> 1;
                if (arg11 == 0.0) {
                  *fPtr16 = 1.0 / fVal6;
                  fPtr16[-2] = (1.0 / fVal6) * (float)arg7 * fVal5 + inStack00000158;
                  fPtr16[-1] = (float)arg7 * arg9 * *fPtr16 + arg9;
                }
                else {
                  *fPtr16 = fVal6;
                  fPtr16[-2] = (fVal5 / arg14) * (float)arg7 + inStack00000158;
                  fPtr16[-1] = (arg9 / arg14) * (float)arg7 + arg9;
                }
              }
              iVal19 = iVal19 + 1;
              iVal23 = iVal23 + 0x28;
              fPtr16 = fPtr16 + 3;
              iVal15 = arg24;
            } while (iVal19 < *(int32_t *)(arg24 + 0x10));
          }
          arg6 = *(int32_t *)(iVal15 + 0x1c);
          do {
            arg31 = (int16_t *)(arg6 + 0x20);
            arg7 = 0;
            if (*(uint16_t *)(arg6 + 0xc) / 3 != 0) {
              do {
                sVal2 = *(int16_t *)(arg6 + 0x14);
                uStack0000005a = arg31[1] + sVal2;
                arg22 = sVal2 + *arg31;
                arg23 = arg31[2] + sVal2;
                if (((((arg22 != uStack0000005a) && (uStack0000005a != arg23)) &&
                     (arg23 != arg22)) &&
                    ((uStack0000005a != arg23 && (arg23 != arg22)))) &&
                   ((*(int16_t *)(arg6 + 0x18) == 0) != (arg12 != 0.0))) {
                  uVal9 = (uint32_t)arg23;
                  arg20 = (int32_t *)(*(int32_t *)(*arg60 + 0x38) +
                                    (uint32_t)*(uint16_t *)(arg6 + 0x12) * 0x28);
                  uVal10 = (uint32_t)uStack0000005a;
                  uVal11 = (uint32_t)arg22;
                  iVal15 = *arg60 + 0x3c + (uint32_t)*(uint16_t *)(arg6 + 0x12) * 0x2c;
                  iVal19 = uVal11 * 0xc;
                  arg3 = (float *)(&uStack000001f4 + iVal19);
                  iVal23 = uVal10 * 0xc;
                  arg4 = (float *)(&uStack000001f4 + iVal23);
                  iVal1 = uVal9 * 0xc;
                  arg5 = (float *)(&uStack000001f4 + iVal1);
                  if (((*(float *)((int32_t)register0x00000010 + uVal11 * 0xc + 0x1fc) <= 0.0) ||
                      (*(float *)((int32_t)register0x00000010 + iVal23 + 0x1fc) <= 0.0)) ||
                     (*(float *)((int32_t)register0x00000010 + iVal1 + 0x1fc) <= 0.0)) {
                    iVal23 = *(int32_t *)(arg24 + 0x14);
                    fVal5 = *(float *)(iVal23 + uVal10 * 0x28) - *(float *)(iVal23 + uVal11 * 0x28);
                    fPtr14 = (float *)(iVal23 + uVal11 * 0x28);
                    fVal8 = *(float *)(iVal23 + 4 + uVal10 * 0x28) - fPtr14[1];
                    fVal6 = *(float *)(iVal23 + uVal10 * 0x28 + 8) - fPtr14[2];
                    inStack00000164 = *(float *)(iVal23 + uVal9 * 0x28) - *fPtr14;
                    iVal19 = iVal23 + uVal9 * 0x28;
                    inStack00000168 = *(float *)(iVal19 + 4) - fPtr14[1];
                    fVal7 = *(float *)(iVal19 + 8) - fPtr14[2];
                    fPtr16 = (float *)arg60[3];
                    dPtr21 = (double *)arg60[4];
                    arg71 = fVal7 * fVal8 - inStack00000168 * fVal6;
                    arg72 = -(fVal7 * fVal5 - inStack00000164 * fVal6);
                    fVal5 = inStack00000168 * fVal5 - inStack00000164 * fVal8;
                    arg25 = fVal5 * fPtr16[2] + arg71 * *fPtr16 + arg72 * fPtr16[1];
                    arg45 = arg25;
                    arg26 = fVal5 * fPtr16[5] + arg71 * fPtr16[3] + arg72 * fPtr16[4];
                    arg46 = arg26;
                    arg27 = fVal5 * fPtr16[8] + arg71 * fPtr16[6] + arg72 * fPtr16[7];
                    arg47 = arg27;
                    inStack00000180 = (float)((long double)dPtr21[1] - (long double)arg2[1]);
                    inStack00000184 = (float)((long double)dPtr21[2] - (long double)arg2[2]);
                    inStack00000174 =
                         *fPtr14 * fPtr16[3] + fPtr14[2] * fPtr16[5] + fPtr14[1] * fPtr16[4];
                    inStack00000178 =
                         *fPtr14 * fPtr16[6] + fPtr14[2] * fPtr16[8] + fPtr14[1] * fPtr16[7];
                    fVal25 = (long double)*fPtr16 * (long double)*fPtr14 +
                             (long double)fPtr16[1] * (long double)fPtr14[1] +
                             (long double)fPtr14[2] * (long double)fPtr16[2] +
                             ((long double)*dPtr21 - (long double)*arg2);
                    fVal24 = (long double)inStack00000174 +
                             (long double)(float)((long double)dPtr21[1] - (long double)arg2[1]);
                    fVal26 = (long double)inStack00000178 +
                             (long double)(float)((long double)dPtr21[2] - (long double)arg2[2]);
                    if (((fVal25 != (long double)0.0) || (fVal24 != (long double)0.0)) ||
                       (fVal26 != (long double)0.0)) {
                      fVal27 = (long double)1.0 /
                               (long double)(float)SQRT(fVal26 * fVal26 +
                                                    fVal24 * fVal24 + fVal25 * fVal25);
                      fVal25 = fVal25 * fVal27;
                      fVal24 = fVal24 * fVal27;
                      fVal26 = fVal26 * fVal27;
                    }
                    if (((arg25 == 0.0) && (arg26 == 0.0)) && (arg27 == 0.0)) {
                      fVal27 = (long double)arg27;
                    }
                    else {
                      fVal27 = (long double)1.0 /
                               (long double)SQRT(arg27 * arg27 +
                                             arg26 * arg26 + arg25 * arg25);
                      arg45 = (float)((long double)arg25 * fVal27);
                      arg46 = (float)((long double)arg26 * fVal27);
                      fVal27 = fVal27 * (long double)arg27;
                    }
                    if ((fVal25 * (long double)arg45 + fVal24 * (long double)arg46 + fVal26 * fVal27 <
                         (long double)0.0) || (arg21 != 0)) {
                      if ((arg11 == 0.0) && (arg21 == 0)) goto label_00523080;
                      uPtr20 = &arg22;
                      fPtr14 = &fStack000001d0;
                      ptrVal17 = (int32_t *)&arg3;
                      fPtr16 = &arg74;
                      arg1 = 3;
                      do {
                        fPtr13 = (float *)(iVal23 + (uint32_t)*uPtr20 * 0x28);
                        *fPtr16 = fPtr13[8];
                        fPtr16[1] = fPtr13[9];
                        *fPtr16 = (float)(int32_t)*(int16_t *)(iVal15 + 0x28) * *fPtr16;
                        iVal19 = *ptrVal17;
                        fPtr16[1] = (float)(int32_t)*(int16_t *)(iVal15 + 0x2a) * fPtr16[1];
                        if (0.0 < *(float *)(iVal19 + 8)) {
                          fVal5 = *fPtr13;
                          *ptrVal17 = (int32_t)fPtr14;
                          fVal6 = fPtr13[1];
                          fVal7 = fPtr13[2];
                          inStack00000140 = fVal5 * arg61 + fVal6 * arg62 + fVal7 * arg63
                          ;
                          inStack00000144 = fVal5 * arg64 + fVal6 * arg65 + fVal7 * arg66
                          ;
                          arg11 = inStack00000140;
                          inStack00000148 = fVal5 * arg67 + fVal6 * arg68 + fVal7 * arg69
                          ;
                          arg12 = inStack00000144 + arg33;
                          arg13 = inStack00000148;
                          fPtr14[2] = (inStack00000148 + arg34) * 0.999;
                          *fPtr14 = inStack00000140 + arg32;
                          fPtr14[1] = arg12;
                        }
                        else {
                          *fPtr14 = *(float *)*ptrVal17;
                          fPtr14[1] = *(float *)(*ptrVal17 + 4);
                          iVal19 = *ptrVal17;
                          *ptrVal17 = (int32_t)fPtr14;
                          fPtr14[2] = *(float *)(iVal19 + 8);
                          fPtr14[2] = fPtr14[2] * 1.001001;
                        }
                        fPtr16 = fPtr16 + 2;
                        uPtr20 = uPtr20 + 1;
                        ptrVal17 = ptrVal17 + 1;
                        fPtr14 = fPtr14 + 3;
                        arg1 = arg1 + -1;
                      } while (arg1 != 0);
                      if (arg15 == 0.0) {
                        arg2 = globalData_00a83b28;
                      }
                      else if (arg15 == 1.4013e-45) {
                        arg2 = *(double **)(iVal15 + 0x24);
                      }
                    }
                    else {
                      uPtr20 = &arg22;
                      fPtr14 = &fStack00000188;
                      ptrVal17 = (int32_t *)&arg3;
                      fPtr16 = &arg74;
                      arg1 = 3;
                      do {
                        fPtr13 = (float *)(iVal23 + (uint32_t)*uPtr20 * 0x28);
                        *fPtr16 = fPtr13[8];
                        fPtr16[1] = fPtr13[9];
                        *fPtr16 = (float)(int32_t)*(int16_t *)(iVal15 + 0x28) * *fPtr16;
                        iVal19 = *ptrVal17;
                        fPtr16[1] = (float)(int32_t)*(int16_t *)(iVal15 + 0x2a) * fPtr16[1];
                        if (0.0 < *(float *)(iVal19 + 8)) {
                          fVal5 = *fPtr13;
                          *ptrVal17 = (int32_t)fPtr14;
                          fVal6 = fPtr13[1];
                          fVal7 = fPtr13[2];
                          inStack0000014c = fVal5 * arg61 + fVal6 * arg62 + fVal7 * arg63
                          ;
                          inStack00000150 = fVal5 * arg64 + fVal6 * arg65 + fVal7 * arg66
                          ;
                          arg14 = inStack0000014c;
                          inStack00000154 = fVal5 * arg67 + fVal6 * arg68 + fVal7 * arg69
                          ;
                          arg15 = inStack00000150 + arg33;
                          arg16 = inStack00000154;
                          fPtr14[2] = inStack00000154 + arg34;
                          *fPtr14 = inStack0000014c + arg32;
                          fPtr14[1] = arg15;
                        }
                        fPtr16 = fPtr16 + 2;
                        uPtr20 = uPtr20 + 1;
                        ptrVal17 = ptrVal17 + 1;
                        fPtr14 = fPtr14 + 3;
                        arg1 = arg1 + -1;
                      } while (arg1 != 0);
                      if (arg15 == 0.0) {
                        arg2 = (double *)arg20[9];
                      }
                      else if (arg15 == 1.4013e-45) {
                        arg2 = *(double **)(iVal15 + 0x24);
                      }
                    }
                    Hemicube_ClipTriangle();
                  }
                  else {
                    if (((*(float *)(&uStack000001f4 + iVal23) - *arg3) *
                         (*(float *)((int32_t)register0x00000010 + iVal1 + 0x1f8) -
                         *(float *)((int32_t)register0x00000010 + iVal19 + 0x1f8)) -
                         (*(float *)(&uStack000001f4 + iVal1) - *arg3) *
                         (*(float *)((int32_t)register0x00000010 + iVal23 + 0x1f8) -
                         *(float *)((int32_t)register0x00000010 + iVal19 + 0x1f8)) < 0.0) ||
                       (arg21 != 0)) {
                      if ((arg11 == 0.0) && (arg21 == 0)) goto label_00523080;
                      ptrVal17 = (int32_t *)&arg3;
                      uPtr20 = &arg22;
                      arg20 = ptrVal17;
                      iVal19 = *(int32_t *)(arg24 + 0x14);
                      fPtr14 = &arg74;
                      arg1 = 3;
                      fPtr16 = &fStack000001b4;
                      do {
                        uVal3 = *uPtr20;
                        *fPtr14 = *(float *)(iVal19 + 0x20 + (uint32_t)uVal3 * 0x28);
                        fPtr14[1] = *(float *)(iVal19 + 0x24 + (uint32_t)uVal3 * 0x28);
                        *fPtr14 = (float)(int32_t)*(int16_t *)(iVal15 + 0x28) * *fPtr14;
                        fPtr14[1] = (float)(int32_t)*(int16_t *)(iVal15 + 0x2a) * fPtr14[1];
                        if (arg11 == 0.0) {
                          iVal23 = *ptrVal17;
                          *fPtr14 = *fPtr14 * *(float *)(iVal23 + 8);
                          fPtr14[1] = fPtr14[1] * *(float *)(iVal23 + 8);
                        }
                        fPtr13 = (float *)*ptrVal17;
                        fPtr14 = fPtr14 + 2;
                        fPtr16[-2] = *fPtr13;
                        fPtr16[-1] = fPtr13[1];
                        *fPtr16 = fPtr13[2];
                        fVal5 = *fPtr16;
                        *ptrVal17 = (int32_t)(fPtr16 + -2);
                        uPtr20 = uPtr20 + 1;
                        ptrVal17 = ptrVal17 + 1;
                        *fPtr16 = fVal5 * 1.001001;
                        arg1 = arg1 + -1;
                        arg20 = ptrVal17;
                        fPtr16 = fPtr16 + 3;
                      } while (arg1 != 0);
                      if (arg15 == 0.0) {
                        arg2 = globalData_00a83b28;
                      }
                      else if (arg15 == 1.4013e-45) {
                        arg2 = *(double **)(iVal15 + 0x24);
                      }
                    }
                    else {
                      local_8 = (int32_t *)&arg3;
                      fPtr14 = &arg74;
                      iVal19 = *(int32_t *)(arg24 + 0x14);
                      uPtr20 = &arg22;
                      iVal23 = 3;
                      do {
                        uVal3 = *uPtr20;
                        *fPtr14 = *(float *)(iVal19 + 0x20 + (uint32_t)uVal3 * 0x28);
                        fPtr14[1] = *(float *)(iVal19 + 0x24 + (uint32_t)uVal3 * 0x28);
                        *fPtr14 = (float)(int32_t)*(int16_t *)(iVal15 + 0x28) * *fPtr14;
                        fPtr14[1] = (float)(int32_t)*(int16_t *)(iVal15 + 0x2a) * fPtr14[1];
                        if (arg11 == 0.0) {
                          iVal1 = *local_8;
                          *fPtr14 = *(float *)(iVal1 + 8) * *fPtr14;
                          fPtr14[1] = *(float *)(iVal1 + 8) * fPtr14[1];
                        }
                        uPtr20 = uPtr20 + 1;
                        local_8 = local_8 + 1;
                        fPtr14 = fPtr14 + 2;
                        iVal23 = iVal23 + -1;
                      } while (iVal23 != 0);
                      if (arg15 == 0.0) {
                        arg2 = (double *)arg20[9];
                      }
                      else if (arg15 == 1.4013e-45) {
                        arg2 = *(double **)(iVal15 + 0x24);
                      }
                    }
                    Hemicube_DrawTriangle();
                  }
                }
label_00523080:
                arg7 = arg7 + 1;
                arg31 = arg31 + 3;
              } while (arg7 < (int32_t)(*(uint16_t *)(arg6 + 0xc) / 3));
              fPtr14 = arg3;
            }
            if (*(uint16_t *)(arg6 + 0xe) == 0xffff) goto label_005230d9;
            arg6 = arg6 + 0x20 + (uint32_t)*(uint16_t *)(arg6 + 0xe);
          } while( true );
        }
      }
    }
    else {
label_005230d9:
      dPtr21 = arg2;
    }
    arg58 = arg58 + 1;
    if (*arg59 <= arg58) {
      return;
    }
  } while( true );
}
