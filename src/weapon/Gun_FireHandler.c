/*
 * Project I.G.I. (2000) - decompiled function 00478BA0
 *
 * Name      : Gun_FireHandler
 * Module    : weapon
 * Signature : uint32_t Gun_FireHandler(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_FireHandler(int32_t arg1, char *arg2)
{
  double * dPtr1;
  int32_t * ptrVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  uint32_t uVal8;
  int32_t iVal9;
  int32_t iVal10;
  uint32_t * uPtr11;
  float * fPtr12;
  float * fPtr13;
  float * fPtr14;
  long double fVal15;
  char stackC_132;
  char stackC_131;
  float stackF_130;
  float stackF_12c;
  float stackF_128;
  int32_t stackI_124;
  float stackF_120;
  float stackF_11c;
  float stackF_118;
  float stackF_114;
  int64_t lStack_110;
  float stackF_108;
  float stackF_104;
  float stackF_100;
  float stackF_fc;
  float stackF_f8;
  float stackF_f4;
  float stackF_f0;
  float stackF_ec;
  float stackF_e8;
  float stackF_e4;
  int32_t stackI_e0;
  float afStack_dc [4];
  float stackF_cc;
  float stackF_c8;
  float stackF_c4;
  float stackF_c0;
  float stackF_bc;
  int32_t stackI_b8;
  float stackF_b4;
  float stackF_b0;
  float stackF_ac;
  float afStack_a8 [4];
  float stackF_98;
  float stackF_94;
  float stackF_90;
  float stackF_8c;
  float stackF_88;
  float afStack_80 [4];
  float stackF_70;
  float stackF_6c;
  float stackF_68;
  float stackF_64;
  float stackF_60;
  int32_t stackI_5c;
  double stackD_58;
  double stackD_50;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  float afStack_28 [10];

  stackC_131 = *arg2;
  stackI_124 = *(int32_t *)(arg1 + 0x128);
  if (*(uint32_t **)(arg2 + 4) == (uint32_t *)0x0) {
    dPtr1 = (double *)(arg1 + 0x150);
    Model_GetPoint(dPtr1,arg1,2);
    *dPtr1 = *(double *)(arg1 + 0x20) + *dPtr1;
    *(double *)(arg1 + 0x158) = *(double *)(arg1 + 0x28) + *(double *)(arg1 + 0x158);
    *(double *)(arg1 + 0x160) = *(double *)(arg1 + 0x30) + *(double *)(arg1 + 0x160);
  }
  else {
    uPtr11 = *(uint32_t **)(arg2 + 4);
    uPtr7 = (uint32_t *)(arg1 + 0x150);
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr7 = *uPtr11;
      uPtr11 = uPtr11 + 1;
      uPtr7 = uPtr7 + 1;
    }
  }
  uPtr11 = (uint32_t *)(arg1 + 0x168);
  if (*(int32_t *)(arg2 + 8) == 0) {
    *uPtr11 = *(uint32_t *)(arg1 + 0x74);
    *(uint32_t *)(arg1 + 0x16c) = *(uint32_t *)(arg1 + 0x80);
    *(uint32_t *)(arg1 + 0x170) = *(uint32_t *)(arg1 + 0x8c);
  }
  else {
    *uPtr11 = *(uint32_t *)(*(int32_t *)(arg2 + 8) + 4);
    *(uint32_t *)(arg1 + 0x16c) = *(uint32_t *)(*(int32_t *)(arg2 + 8) + 0x10);
    *(uint32_t *)(arg1 + 0x170) = *(uint32_t *)(*(int32_t *)(arg2 + 8) + 0x1c);
  }
  if (stackC_131 == '\0') {
    *(uint32_t *)(arg1 + 0x140) = 0;
  }
  else if (*(int32_t *)(arg1 + 0x140) == *(int32_t *)(stackI_124 + 0x64c)) {
    stackC_131 = '\0';
  }
  stackC_132 = stackC_131;
  if (*(int32_t *)(arg1 + 0x13c) != 0) {
    stackC_132 = '\0';
  }
  if ((*(int32_t *)(arg1 + 300) != 0) && (*(int32_t *)(arg1 + 0x144) == 0)) {
    stackC_132 = '\0';
    stackC_131 = '\0';
  }
  if (*(int32_t *)(stackI_124 + 0x64c) < 2) {
    if (stackC_132 == '\0') goto label_00478dca;
    uVal6 = Game_GetRandom();
    uVal8 = Random_Next(uVal6);
    if ((uVal8 & 1) == 0) {
      iVal9 = stackI_124 + 0x6c0;
    }
    else {
      iVal9 = stackI_124 + 0x6b0;
    }
    uVal6 = Level_GetDynamic(iVal9);
    iVal9 = Sound_Play(uVal6);
  }
  else {
    ptrVal2 = *(int32_t **)(arg1 + 0x194);
    if (stackC_131 == '\0') {
      if (ptrVal2 == (int32_t *)0x0) goto label_00478dca;
      if (*ptrVal2 != 0) {
        Sound_Stop(*ptrVal2);
      }
      TaskRef_Remove(*(uint32_t *)(arg1 + 0x194));
      *(uint32_t *)(arg1 + 0x194) = 0;
      uVal6 = Level_GetDynamic(stackI_124 + 0x6c0);
      iVal9 = Sound_Play(uVal6);
    }
    else {
      if (ptrVal2 == (int32_t *)0x0) {
        uVal6 = Level_GetDynamic(stackI_124 + 0x6b0);
        iVal9 = Sound_Play(uVal6);
        if (iVal9 != 0) {
          uPtr7 = (uint32_t *)TaskRef_Add(iVal9);
          *(uint32_t **)(arg1 + 0x194) = uPtr7;
          Sound_SetPos(*uPtr7,arg1 + 0x20);
        }
        goto label_00478dca;
      }
      iVal9 = *ptrVal2;
    }
  }
  if (iVal9 != 0) {
    Sound_SetPos(iVal9,arg1 + 0x20);
  }
label_00478dca:
  arg2[1] = stackC_132;
  if (stackC_132 != '\0') {
    Matrix_SetYAxis(afStack_80,uPtr11);
    fPtr13 = *(float **)(arg2 + 0xc);
    fPtr12 = afStack_80;
    fPtr14 = afStack_28;
    for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
      *fPtr14 = *fPtr12;
      fPtr12 = fPtr12 + 1;
      fPtr14 = fPtr14 + 1;
    }
    if (fPtr13 == (float *)0x0) {
      stackF_b4 = 0.0;
      stackF_b0 = 0.0;
      stackF_ac = 0.0;
    }
    else {
      stackF_b4 = *fPtr13;
      stackF_b0 = fPtr13[1];
      stackF_ac = fPtr13[2];
    }
    if (*(int32_t *)(arg1 + 0x140) < 4) {
      stackF_114 = *(float *)(stackI_124 + 0x664);
    }
    else {
      stackF_114 = *(float *)(stackI_124 + 0x668);
    }
    stackF_114 = stackF_114 * 0.017453292;
    if (stackF_114 < 0.0) {
      stackF_114 = -stackF_114;
    }
    iVal10 = 0;
    iVal9 = stackI_124;
    if (0 < *(int32_t *)(stackI_124 + 0x640)) {
      do {
        if (stackF_114 != 0.0) {
          stackF_108 = 1.0;
          iVal9 = 3;
          do {
            uVal6 = Game_GetRandom();
            fVal15 = (long double)Random_Float(uVal6);
            iVal9 = iVal9 + -1;
            stackF_108 = (float)(fVal15 * (long double)stackF_108);
          } while (iVal9 != 0);
          uVal6 = Game_GetRandom();
          fVal15 = (long double)Random_Float(uVal6);
          lStack_110 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_110), 4)) << 32) | ((uint64_t)((float)(fVal15 * (long double)6.2831855)) & 0xFFFFFFFFULL)));
          Matrix_SetEuler
                    (&stackF_104,stackF_108 * stackF_114,(float)(fVal15 * (long double)6.2831855),0);
          afStack_dc[0] =
               stackF_104 * afStack_80[0] + stackF_f8 * afStack_80[1] + stackF_ec * afStack_80[2];
          afStack_dc[1] =
               stackF_100 * afStack_80[0] + stackF_f4 * afStack_80[1] + stackF_e8 * afStack_80[2];
          afStack_dc[2] =
               stackF_fc * afStack_80[0] + stackF_f0 * afStack_80[1] + stackF_e4 * afStack_80[2];
          afStack_dc[3] = afStack_80[3] * stackF_104 + stackF_70 * stackF_f8 + stackF_6c * stackF_ec
          ;
          stackF_cc = afStack_80[3] * stackF_100 + stackF_70 * stackF_f4 + stackF_6c * stackF_e8;
          stackF_c8 = afStack_80[3] * stackF_fc + stackF_70 * stackF_f0 + stackF_6c * stackF_e4;
          stackI_b8 = stackI_e0 + 1 + stackI_5c;
          stackF_c4 = stackF_68 * stackF_104 + stackF_64 * stackF_f8 + stackF_60 * stackF_ec;
          stackF_c0 = stackF_68 * stackF_100 + stackF_64 * stackF_f4 + stackF_60 * stackF_e8;
          stackF_bc = stackF_68 * stackF_fc + stackF_64 * stackF_f0 + stackF_60 * stackF_e4;
          fPtr13 = afStack_dc;
          fPtr12 = afStack_28;
          for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
            *fPtr12 = *fPtr13;
            fPtr13 = fPtr13 + 1;
            fPtr12 = fPtr12 + 1;
          }
          if (1000 < stackI_b8) {
            afStack_a8[2] = afStack_dc[2];
            afStack_a8[0] = afStack_dc[0];
            afStack_a8[1] = afStack_dc[1];
            if (((afStack_dc[0] != 0.0) || (afStack_dc[1] != 0.0)) || (afStack_dc[2] != 0.0)) {
              fVal3 = 1.0 / SQRT(afStack_dc[2] * afStack_dc[2] +
                                 afStack_dc[1] * afStack_dc[1] + afStack_dc[0] * afStack_dc[0]);
              afStack_a8[0] = afStack_dc[0] * fVal3;
              afStack_a8[1] = afStack_dc[1] * fVal3;
              afStack_a8[2] = afStack_dc[2] * fVal3;
            }
            stackF_130 = stackF_c0 * afStack_dc[2] - stackF_bc * afStack_dc[1];
            afStack_a8[3] = stackF_130;
            stackF_12c = -(stackF_c4 * afStack_dc[2] - stackF_bc * afStack_dc[0]);
            stackF_98 = stackF_12c;
            stackF_128 = stackF_c4 * afStack_dc[1] - stackF_c0 * afStack_dc[0];
            stackF_94 = stackF_128;
            stackF_120 = stackF_128 * afStack_a8[1] - stackF_12c * afStack_a8[2];
            stackF_90 = stackF_120;
            stackF_11c = -(stackF_128 * afStack_a8[0] - stackF_130 * afStack_a8[2]);
            stackF_8c = stackF_11c;
            stackF_118 = stackF_12c * afStack_a8[0] - stackF_130 * afStack_a8[1];
            stackF_88 = stackF_118;
            if (((stackF_130 != 0.0) || (stackF_12c != 0.0)) || (stackF_128 != 0.0)) {
              fVal3 = 1.0 / SQRT(stackF_130 * stackF_130 +
                                 stackF_12c * stackF_12c + stackF_128 * stackF_128);
              afStack_a8[3] = stackF_130 * fVal3;
              stackF_98 = stackF_12c * fVal3;
              stackF_94 = stackF_128 * fVal3;
            }
            if (((stackF_120 != 0.0) || (stackF_11c != 0.0)) || (stackF_118 != 0.0)) {
              fVal3 = 1.0 / SQRT(stackF_118 * stackF_118 +
                                 stackF_11c * stackF_11c + stackF_120 * stackF_120);
              stackF_90 = stackF_120 * fVal3;
              stackF_8c = stackF_11c * fVal3;
              stackF_88 = stackF_118 * fVal3;
            }
            fPtr13 = afStack_a8;
            fPtr12 = afStack_dc;
            for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
              *fPtr12 = *fPtr13;
              fPtr13 = fPtr13 + 1;
              fPtr12 = fPtr12 + 1;
            }
            stackI_b8 = 0;
          }
          iVal9 = stackI_124;
        }
        Weapon_Fire(arg1,*(uint32_t *)(arg1 + 0x14),arg1 + 0x150,arg1 + 0x70,
                    &stackF_b4,afStack_28,*(uint32_t *)(arg1 + 0x128),
                    *(uint32_t *)(arg1 + 300),*(uint32_t *)(arg2 + 0x28));
        iVal10 = iVal10 + 1;
      } while (iVal10 < *(int32_t *)(iVal9 + 0x640));
    }
    Model_GetPoint(&stackD_58,arg1,3);
    stackD_58 = stackD_58 + *(double *)(arg1 + 0x20);
    stackD_50 = stackD_50 + *(double *)(arg1 + 0x28);
    stackD_48 = stackD_48 + *(double *)(arg1 + 0x30);
    if ((*(char *)(iVal9 + 0x62c) != '\0') &&
       (iVal10 = Game_GetPlayer(0), iVal10 == *(int32_t *)(arg1 + 0x14))) {
      uVal6 = Game_GetRandom(0x1e);
      iVal10 = Random_Int(uVal6);
      stackF_114 = (float)iVal10 * 0.017453292;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_110))){(const void *)&(lStack_110)}), 0, iVal10);
      uVal6 = Game_GetRandom(4);
      iVal10 = Random_Int(uVal6);
      stackF_12c = 0.0;
      stackF_128 = 0.0;
      iVal10 = ((iVal10 + 4) * 0x3e8000) / 0x1a5e0;
      lStack_110 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_110), 4)) << 32) | ((uint64_t)(iVal10) & 0xFFFFFFFFULL)));
      stackF_130 = (float)iVal10;
      Matrix_SetRotY(&stackF_104,-stackF_114);
      fVal3 = stackF_104 * stackF_130 + stackF_100 * stackF_12c + stackF_fc * stackF_128;
      fVal5 = stackF_f8 * stackF_130 + stackF_f4 * stackF_12c + stackF_f0 * stackF_128;
      fVal4 = stackF_ec * stackF_130 + stackF_e8 * stackF_12c + stackF_e4 * stackF_128;
      stackF_120 = fVal3 * *(float *)(arg1 + 0x70) +
                   fVal5 * *(float *)(arg1 + 0x74) + fVal4 * *(float *)(arg1 + 0x78);
      stackF_11c = fVal3 * *(float *)(arg1 + 0x7c) +
                   fVal5 * *(float *)(arg1 + 0x80) + fVal4 * *(float *)(arg1 + 0x84);
      stackF_118 = fVal3 * *(float *)(arg1 + 0x88) +
                   fVal5 * *(float *)(arg1 + 0x8c) + fVal4 * *(float *)(arg1 + 0x90);
      stackF_130 = stackF_120 + stackF_b4;
      stackF_12c = stackF_11c + stackF_b0;
      stackF_128 = stackF_118 + stackF_ac;
      uVal6 = Level_GetDynamic(&stackD_58,&stackF_130,(float *)(arg1 + 0x70),iVal9 + 0x62c);
      GunCasing_New(uVal6);
    }
    Model_GetPoint(&stackD_40,arg1,2);
    stackD_40 = stackD_40 + *(double *)(arg1 + 0x20);
    stackD_38 = stackD_38 + *(double *)(arg1 + 0x28);
    stackD_30 = stackD_30 + *(double *)(arg1 + 0x30);
    if (*(int32_t **)(arg1 + 400) != (int32_t *)0x0) {
      iVal10 = **(int32_t **)(arg1 + 400);
      if (iVal10 != 0) {
        QTask_FindType(iVal10);
      }
      TaskRef_Remove(*(uint32_t *)(arg1 + 400));
      *(uint32_t *)(arg1 + 400) = 0;
    }
    iVal10 = *(int32_t *)(iVal9 + 0x644);
    *(int32_t *)(arg1 + 0x140) = *(int32_t *)(arg1 + 0x140) + 1;
    lStack_110 = (int64_t)ROUND((60.0 / (double)iVal10) * 30.0);
    *(int32_t *)(arg1 + 0x13c) = (int32_t)lStack_110;
    if ((*(int32_t *)(arg1 + 300) != 0) && (0 < *(int32_t *)(arg1 + 0x144))) {
      *(int32_t *)(arg1 + 0x144) = *(int32_t *)(arg1 + 0x144) + -1;
    }
    uVal6 = Screen_GetFrame();
    *(uint32_t *)(arg1 + 0x138) = uVal6;
    *(uint32_t *)(arg1 + 0x198) = 0x42700000;
    *(uint32_t *)(arg1 + 0x1a4) = 0xfffffffe;
    iVal10 = *(int32_t *)(iVal9 + 0x644);
    *(uint32_t *)(arg1 + 0x19c) = 0xfffffff7;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_110))){(const void *)&(lStack_110)}), 0, (int32_t)(int64_t)ROUND((60.0 / (double)iVal10) * 30.0));
    *(int32_t *)(arg1 + 0x1a8) = (int32_t)lStack_110 / 3;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_110))){(const void *)&(lStack_110)}), 0, (int32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(iVal9 + 0x644)) * 30.0));
    *(int32_t *)(arg1 + 0x1a0) = (int32_t)lStack_110 / 10;
  }
  *(char *)(arg1 + 0x134) = *arg2;
  if (*arg2 == '\0') {
    *(uint32_t *)(arg1 + 0x148) = 0;
  }
  else {
    fVal3 = *(float *)(arg1 + 0x148) + 0.022222223;
    *(float *)(arg1 + 0x148) = fVal3;
    if (1.0 < fVal3) {
      *(uint32_t *)(arg1 + 0x148) = 0x3f800000;
      return;
    }
  }
  return;
}
