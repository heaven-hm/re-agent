/*
 * Project I.G.I. (2000) - decompiled function 004CC810
 *
 * Name      : Coll_LineHit
 * Module    : physics
 * Signature : uint32_t Coll_LineHit(uint32_t arg1, uint32_t *arg2, uint32_t arg3, double *arg4, double *arg5, uint32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, double arg10, double arg11, double arg12, int32_t arg13, uint32_t *arg14, int32_t *arg15, int32_t arg16, double arg17, double *arg18, double arg19, int32_t arg20, uint32_t arg21, double arg22, double arg23, double arg24, int32_t arg25, int32_t arg26, int32_t arg27, uint32_t arg28, int32_t arg29, int32_t arg30, int32_t arg31, int32_t arg32, int32_t arg33, uint32_t arg34, uint32_t arg35, int32_t arg36, uint32_t arg37, int32_t arg38, int32_t arg39, int32_t arg40, int32_t arg41, uint32_t arg42, uint32_t arg43, double arg44, double arg45, double arg46, double arg47, double arg48, double arg49, uint32_t arg50, uint32_t arg51, uint32_t arg52, double arg53, uint32_t arg54, uint32_t arg55, double arg56, double arg57, double arg58)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_LineHit(uint32_t arg1, uint32_t *arg2, uint32_t arg3, double *arg4, double *arg5, uint32_t arg6, int32_t arg7, int32_t arg8, int32_t arg9, double arg10, double arg11, double arg12, int32_t arg13, uint32_t *arg14, int32_t *arg15, int32_t arg16, double arg17, double *arg18, double arg19, int32_t arg20, uint32_t arg21, double arg22, double arg23, double arg24, int32_t arg25, int32_t arg26, int32_t arg27, uint32_t arg28, int32_t arg29, int32_t arg30, int32_t arg31, int32_t arg32, int32_t arg33, uint32_t arg34, uint32_t arg35, int32_t arg36, uint32_t arg37, int32_t arg38, int32_t arg39, int32_t arg40, int32_t arg41, uint32_t arg42, uint32_t arg43, double arg44, double arg45, double arg46, double arg47, double arg48, double arg49, uint32_t arg50, uint32_t arg51, uint32_t arg52, double arg53, uint32_t arg54, uint32_t arg55, double arg56, double arg57, double arg58)
{
  uint32_t register0x00000010;
  float fVal1;
  double dVal2;
  uint8_t bVal3;
  uint8_t bVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  int32_t iVal9;
  uint32_t * uPtr10;
  uint32_t uVal11;
  uint32_t uVal12;
  int32_t iVal13;
  int32_t iVal14;
  uint32_t uVal15;
  uint32_t * uPtr16;
  uint32_t * uPtr17;
  uint32_t * uPtr18;
  uint32_t * uPtr19;
  long double fVal20;
  float fVal21;
  double inStack00000130;
  double inStack00000138;
  double inStack00000140;
  double inStack00000148;
  double inStack00000150;
  uint32_t inStack00000158;
  uint32_t uStack00000164;
  uint32_t uStack0000017c;
  uint32_t uStack0000019c;
  float afStack_7ffffffc [536870906];
  float stackF_8;

  Unresolved_004A54A0();
  iVal9 = arg2[7];
  arg16 = iVal9;
  Coll_SaveMods();
  arg3 = 0;
  if (*arg5 <= *arg4) {
    dVal2 = *arg5;
  }
  else {
    dVal2 = *arg4;
  }
  arg31 = (int32_t)(int64_t)ROUND(dVal2) + *(int32_t *)(iVal9 + 0xde0);
  if (arg5[1] <= arg4[1]) {
    dVal2 = arg5[1];
  }
  else {
    dVal2 = arg4[1];
  }
  arg32 = (int32_t)(int64_t)ROUND(dVal2) + *(int32_t *)(iVal9 + 0xde4);
  if (arg5[2] <= arg4[2]) {
    dVal2 = arg5[2];
  }
  else {
    dVal2 = arg4[2];
  }
  arg33 = (int32_t)(int64_t)ROUND(dVal2) + *(int32_t *)(iVal9 + 0xde8);
  if (*arg4 <= *arg5) {
    dVal2 = *arg5;
  }
  else {
    dVal2 = *arg4;
  }
  arg25 = (int32_t)(int64_t)ROUND(dVal2) + *(int32_t *)(iVal9 + 0xde0);
  if (arg4[1] <= arg5[1]) {
    dVal2 = arg5[1];
  }
  else {
    dVal2 = arg4[1];
  }
  arg26 = (int32_t)(int64_t)ROUND(dVal2) + *(int32_t *)(iVal9 + 0xde4);
  if (arg4[2] <= arg5[2]) {
    dVal2 = arg5[2];
  }
  else {
    dVal2 = arg4[2];
  }
  arg27 = (int32_t)(int64_t)ROUND(dVal2) + *(int32_t *)(iVal9 + 0xde8);
  fVal1 = (float)((long double)*arg5 - (long double)*arg4);
  arg10 = fVal1;
  fVal21 = (float)((long double)arg5[1] - (long double)arg4[1]);
  arg11 = fVal21;
  arg12 = (float)((long double)arg5[2] - (long double)arg4[2]);
  if (fVal1 < 0.0) {
    fVal1 = -fVal1;
  }
  if (fVal21 < 0.0) {
    fVal21 = -fVal21;
  }
  if (0.0 <= arg12) {
    arg1 = arg12;
  }
  else {
    arg1 = -arg12;
  }
  if ((fVal1 <= fVal21) || (fVal1 <= arg1)) {
    if (fVal21 <= arg1) {
      iVal9 = 2;
      arg7 = 2;
      if (fVal21 < fVal1) {
        arg9 = 1;
        arg8 = 0;
        goto label_004cca63;
      }
      arg8 = 1;
    }
    else {
      iVal9 = 1;
      arg7 = 1;
      if (arg1 < fVal1) {
        arg9 = 2;
        arg8 = 0;
        goto label_004cca63;
      }
      arg8 = 2;
    }
    arg9 = 0;
  }
  else {
    iVal9 = 0;
    arg7 = 0;
    if (fVal21 <= arg1) {
      arg9 = 1;
      arg8 = 2;
    }
    else {
      arg9 = 2;
      arg8 = 1;
    }
  }
label_004cca63:
  arg1 = (float)(uint32_t)(0.0 < arg12);
  arg17 = afStack_7ffffffc[iVal9 + 0x1ffffffe];
  arg19 = afStack_7ffffffc[arg9 + 0x1ffffffe];
  uVal5 = 0;
  iVal9 = arg9;
  uPtr10 = &uStack0000017c;
  while( true ) {
    uVal15 = (int32_t)uVal5 >> 2;
    uVal11 = (int32_t)uVal5 >> 1;
    uVal12 = uVal5 & 1;
    uVal5 = uVal5 + 1;
    *uPtr10 = (uVal15 & 1 ^ (uint32_t)arg19) << (sbyte)iVal9 |
               (uVal11 & 1 ^ (uint32_t)afStack_7ffffffc[arg8 + 0x1ffffffe]) << (sbyte)arg8 |
               (uVal12 ^ (uint32_t)arg17) << (sbyte)arg7;
    if (7 < (int32_t)uVal5) break;
    iVal9 = arg9;
    uPtr10 = uPtr10 + 1;
  }
  uPtr10 = (uint32_t *)((int32_t)register0x00000010 + 0x39c);
  uPtr17 = (uint32_t *)((int32_t)register0x00000010 + 0x39c);
  for (iVal9 = 9; iVal9 != 0; iVal9 = iVal9 + -1) {
    *uPtr17 = *arg2;
    arg2 = arg2 + 1;
    uPtr17 = uPtr17 + 1;
  }
  uStack0000019c = 1;
  arg2 = uPtr10;
  do {
    if ((int32_t)(0x1e - uPtr10[1]) < 0x10) {
      uVal5 = uPtr10[8];
      if ((&uStack0000019c)[arg3] == 0) {
        if (((globalData_00b97d20 != 0) && (uVal5 != 0)) && ((*(uint8_t *)(uVal5 + 0x39) & 1) != 0)) {
          iVal9 = *(int32_t *)(uVal5 + 0x2c);
          do {
            if ((*(uint8_t *)(iVal9 + 0x5d) & 1) != 0) {
              (**(CodePointer **)(&globalData_00a9cae0 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c) * 4))();
            }
            iVal9 = *(int32_t *)(iVal9 + 0x58);
          } while (iVal9 != 0);
        }
        uPtr10 = uPtr10 + -9;
        arg3 = arg3 + -1;
        arg2 = uPtr10;
      }
      else {
        if (((globalData_00b97d20 != 0) && (uVal5 != 0)) && ((*(uint8_t *)(uVal5 + 0x38) & 0x80) != 0)) {
          iVal9 = *(int32_t *)(uVal5 + 0x2c);
          do {
            if ((*(uint8_t *)(iVal9 + 0x5c) & 0x80) != 0) {
              (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c) * 4))();
            }
            iVal9 = *(int32_t *)(iVal9 + 0x58);
          } while (iVal9 != 0);
        }
        (&uStack0000019c)[arg3] = 0;
        uPtr16 = uPtr10;
        uPtr18 = &arg35;
        for (iVal9 = 9; iVal9 != 0; iVal9 = iVal9 + -1) {
          *uPtr18 = *uPtr16;
          uPtr16 = uPtr16 + 1;
          uPtr18 = uPtr18 + 1;
        }
        arg14 = &uStack0000017c;
        arg4 = (double *)0x8;
        bVal3 = *(uint8_t *)(arg41 + 0x18);
        arg34 = (uint32_t)bVal3;
        do {
          arg21 = *arg14;
          arg20 = *(int32_t *)(&globalData_00548060 + (arg21 + arg37 * 8) * 4);
          if (((uint32_t)bVal3 & 1 << ((uint8_t)arg20 & 0x1f)) != 0) {
            arg28 = (uint32_t)*(uint16_t *)(arg41 + arg20 * 2) * 0x20 + *(int32_t *)(arg42 + 0xc);
            uVal12 = arg35 >> 1;
            inStack00000158 = ((arg21 & 1) * 2 + -1) * uVal12 + arg38;
            uVal15 = ((arg21 & 2) - 1) * uVal12 + arg39;
            uVal11 = (((int32_t)arg21 >> 1 & 2U) - 1) * uVal12 + arg40;
            if (((arg31 <= (int32_t)(inStack00000158 + uVal12)) &&
                ((int32_t)(inStack00000158 - uVal12) <= arg25)) &&
               ((arg32 <= (int32_t)(uVal15 + uVal12) &&
                ((((int32_t)(uVal15 - uVal12) <= arg26 &&
                  (arg33 <= (int32_t)(uVal11 + 0x4001 + uVal12))) &&
                 ((int32_t)((uVal11 - uVal12) + -0x4001) <= arg27)))))) {
              arg18 = (double *)(uintptr_t)(int64_t)((float)uVal12);
              arg19 = igi_pointer_float(arg18) + 16385.0;
              iVal9 = inStack00000158 - *(int32_t *)(arg16 + 0xde0);
              iVal13 = uVal15 - *(int32_t *)(arg16 + 0xde4);
              arg22 = (double)iVal9;
              iVal14 = uVal11 - *(int32_t *)(arg16 + 0xde8);
              arg15 = &arg7;
              arg23 = (double)iVal13;
              stackF_8 = 0.0;
              arg24 = (double)iVal14;
              arg47 = (double)((float)iVal9 - igi_pointer_float(arg18));
              arg48 = (double)((float)iVal13 - igi_pointer_float(arg18));
              arg49 = (double)((float)iVal14 - arg19);
              arg44 = (double)(igi_pointer_float(arg18) + (float)iVal9);
              arg45 = (double)(igi_pointer_float(arg18) + (float)iVal13);
              arg46 = (double)(arg19 + (float)iVal14);
              do {
                if (*arg15 == 0) {
                  dVal2 = (double)uVal12;
                  if (arg10 < 0.0) {
                    dVal2 = -dVal2;
                  }
                  dVal2 = ((dVal2 + (double)iVal9) - *arg4) / (*arg18 - *arg4);
                  inStack00000130 = (arg18[1] - arg4[1]) * dVal2 + arg4[1];
                  dVal2 = (arg18[2] - arg4[2]) * dVal2 + arg4[2];
                  inStack00000138 = dVal2;
                  if ((arg48 <= inStack00000130) && (inStack00000130 <= arg45)) {
joined_r0x004cd02c:
                    if (((double)((float)iVal14 - arg19) <= dVal2) &&
                       (dVal2 <= (double)(arg19 + (float)iVal14))) goto label_004cd160;
                  }
                }
                else if (*arg15 == 1) {
                  dVal2 = (double)uVal12;
                  if (arg11 < 0.0) {
                    dVal2 = -dVal2;
                  }
                  dVal2 = ((dVal2 + (double)iVal13) - arg4[1]) / (arg18[1] - arg4[1]);
                  arg53 = (*arg18 - *arg4) * dVal2 + *arg4;
                  dVal2 = (arg18[2] - arg4[2]) * dVal2 + arg4[2];
                  arg56 = dVal2;
                  if ((arg47 <= arg53) && (arg53 <= arg44)) goto joined_r0x004cd02c;
                }
                else {
                  arg13 = uVal12 + 0x4001;
                  if (arg12 < 0.0) {
                    dVal2 = -(double)arg13;
                  }
                  else {
                    dVal2 = (double)arg13;
                  }
                  dVal2 = ((dVal2 + (double)iVal14) - arg4[2]) / (arg18[2] - arg4[2]);
                  arg57 = (*arg18 - *arg4) * dVal2 + *arg4;
                  arg58 = (arg18[1] - arg4[1]) * dVal2 + arg4[1];
                  if ((((arg47 <= arg57) && (arg57 <= arg44)) && (arg48 <= arg58))
                     && (arg58 <= arg45)) {
label_004cd160:
                    uPtr10 = arg2 + 9;
                    arg3 = arg3 + 1;
                    (&uStack0000019c)[arg3] = 1;
                    if ((int32_t)arg37 < 4) {
                      bVal4 = *(uint8_t *)(arg41 + 0x10 + arg20);
                      uVal6 = (bVal4 & 4) + (bVal4 + arg37 & 3);
                      uVal8 = inStack00000158;
                    }
                    else {
                      bVal4 = *(uint8_t *)(arg41 + 0x10 + arg20);
                      uVal6 = (bVal4 & 4 ^ arg37 & 4) + (arg37 - bVal4 & 3);
                      uVal8 = inStack00000158;
                    }
                    arg2[0xb] = uVal6;
                    arg2[0xc] = uVal8;
                    arg2[10] = arg36 - 1;
                    arg2[0xe] = uVal11;
                    *uPtr10 = uVal12;
                    arg2[0xd] = uVal15;
                    arg2[0xf] = arg28;
                    arg2[0x10] = arg42;
                    if (arg3 == 0) {
                      uVal11 = 7 - arg21;
                    }
                    else {
                      uVal11 = arg21;
                    }
                    if ((globalData_00b97d20 == 0) || (uVal5 == 0)) {
                      arg2[0x11] = 0;
                      arg2 = uPtr10;
                    }
                    else {
                      arg2[0x11] = *(uint32_t *)(uVal5 + 0xc + uVal11 * 4);
                      arg2 = uPtr10;
                    }
                    goto label_004cd129;
                  }
                }
                stackF_8 = (float)((int32_t)stackF_8 + 1);
                arg15 = arg15 + 1;
              } while ((int32_t)stackF_8 < 3);
            }
            uPtr10 = arg2;
          }
label_004cd129:
          arg4 = (double *)(uintptr_t)(int64_t)(((int32_t)arg4 + -1));
          arg14 = arg14 + 1;
        } while (arg4 != (double *)0x0);
      }
    }
    else {
      uVal5 = uPtr10[7];
      inStack00000140 = (double)(int32_t)(uPtr10[3] - *(int32_t *)(uVal5 + 0xde0));
      inStack00000148 = (double)(int32_t)(uPtr10[4] - *(int32_t *)(uVal5 + 0xde4));
      inStack00000150 = (double)(int32_t)(uPtr10[5] - *(int32_t *)(uVal5 + 0xde8));
      iVal9 = Coll_LeafLineHit();
      if (iVal9 != 0) {
        *(uint32_t *)((int32_t)arg1 + 0x38) = arg50;
        *(uint32_t *)((int32_t)arg1 + 0x3c) = arg51;
        *(uint32_t *)((int32_t)arg1 + 0x40) = arg52;
        uPtr17 = &uStack00000164;
        uPtr19 = (uint32_t *)((int32_t)arg1 + 8);
        for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
          *uPtr19 = *uPtr17;
          uPtr17 = uPtr17 + 1;
          uPtr19 = uPtr19 + 1;
        }
        if (arg29 == 0) {
          uVal7 = 0;
        }
        else {
          uVal7 = *(uint32_t *)(arg16 + 0xd3c + arg29 * 4);
        }
        *(uint32_t *)((int32_t)arg1 + 0x4c) = uVal7;
        if (arg30 == 0) {
          uVal7 = 0;
        }
        else {
          uVal7 = *(uint32_t *)(arg16 + 0xd3c + arg30 * 4);
        }
        *(uint32_t *)((int32_t)arg1 + 0x50) = uVal7;
        fVal20 = (long double)Vec3d_Distance();
        *(double *)((int32_t)arg1 + 0x60) = (double)fVal20;
        Coll_RestoreMods();
        return 1;
      }
      uPtr10 = uPtr10 + -9;
      arg3 = arg3 + -1;
      arg2 = uPtr10;
    }
    if (uPtr10 < (uint32_t *)((int32_t)register0x00000010 + 0x39cU)) {
      Coll_RestoreMods();
      return 0;
    }
  } while( true );
}
