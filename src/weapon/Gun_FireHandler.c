/*
 * Project I.G.I. (2000) - decompiled function 00478BA0
 *
 * Name      : Gun_FireHandler
 * Module    : weapon
 * Signature : void Gun_FireHandler(Gun * gun, GunFire * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_FireHandler(Gun * gun, GunFire * msg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  char * message = (char *)igi_ptr((uintptr_t)(msg));
  double * doublePtr1;
  int32_t * ptrVal2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint32_t random;
  uint32_t * uintPtr7;
  uint32_t uintValue8;
  int32_t intValue9;
  int32_t intValue10;
  uint32_t * uintPtr11;
  float * floatPtr12;
  float * floatPtr13;
  float * floatPtr14;
  long double floatValue15;
  char stackChar_132;
  char stackChar_131;
  float stackFloat_130;
  float stackFloat_12c;
  float stackFloat_128;
  int32_t stackInt_124;
  float stackFloat_120;
  float stackFloat_11c;
  float stackFloat_118;
  float stackFloat_114;
  int64_t lStack_110;
  float stackFloat_108;
  float stackFloat_104;
  float stackFloat_100;
  float stackFloat_fc;
  float stackFloat_f8;
  float stackFloat_f4;
  float stackFloat_f0;
  float stackFloat_ec;
  float stackFloat_e8;
  float stackFloat_e4;
  int32_t stackInt_e0;
  float afStack_dc [4];
  float stackFloat_cc;
  float stackFloat_c8;
  float stackFloat_c4;
  float stackFloat_c0;
  float stackFloat_bc;
  int32_t stackInt_b8;
  float stackFloat_b4;
  float stackFloat_b0;
  float stackFloat_ac;
  float afStack_a8 [4];
  float stackFloat_98;
  float stackFloat_94;
  float stackFloat_90;
  float stackFloat_8c;
  float stackFloat_88;
  float afStack_80 [4];
  float stackFloat_70;
  float stackFloat_6c;
  float stackFloat_68;
  float stackFloat_64;
  float stackFloat_60;
  int32_t stackInt_5c;
  double stackDouble_58;
  double stackDouble_50;
  double stackDouble_48;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  float afStack_28 [10];

  stackChar_131 = *message;
  stackInt_124 = *(int32_t *)(group + 0x128);
  if (*(uint32_t **)(message + 4) == (uint32_t *)0x0) {
    doublePtr1 = (double *)(group + 0x150);
    Model_GetPoint((int *)(uintptr_t)(doublePtr1), (ModelTask *)(uintptr_t)(group), (int)(2));
    *doublePtr1 = *(double *)(group + 0x20) + *doublePtr1;
    *(double *)(group + 0x158) = *(double *)(group + 0x28) + *(double *)(group + 0x158);
    *(double *)(group + 0x160) = *(double *)(group + 0x30) + *(double *)(group + 0x160);
  }
  else {
    uintPtr11 = *(uint32_t **)(message + 4);
    uintPtr7 = (uint32_t *)(group + 0x150);
    for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
      *uintPtr7 = *uintPtr11;
      uintPtr11 = uintPtr11 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
  }
  uintPtr11 = (uint32_t *)(group + 0x168);
  if (*(int32_t *)(message + 8) == 0) {
    *uintPtr11 = *(uint32_t *)(group + 0x74);
    *(uint32_t *)(group + 0x16c) = *(uint32_t *)(group + 0x80);
    *(uint32_t *)(group + 0x170) = *(uint32_t *)(group + 0x8c);
  }
  else {
    *uintPtr11 = *(uint32_t *)(*(int32_t *)(message + 8) + 4);
    *(uint32_t *)(group + 0x16c) = *(uint32_t *)(*(int32_t *)(message + 8) + 0x10);
    *(uint32_t *)(group + 0x170) = *(uint32_t *)(*(int32_t *)(message + 8) + 0x1c);
  }
  if (stackChar_131 == '\0') {
    *(uint32_t *)(group + 0x140) = 0;
  }
  else if (*(int32_t *)(group + 0x140) == *(int32_t *)(stackInt_124 + 0x64c)) {
    stackChar_131 = '\0';
  }
  stackChar_132 = stackChar_131;
  if (*(int32_t *)(group + 0x13c) != 0) {
    stackChar_132 = '\0';
  }
  if ((*(int32_t *)(group + 300) != 0) && (*(int32_t *)(group + 0x144) == 0)) {
    stackChar_132 = '\0';
    stackChar_131 = '\0';
  }
  if (*(int32_t *)(stackInt_124 + 0x64c) < 2) {
    if (stackChar_132 == '\0') goto label_00478dca;
    random = Game_GetRandom();
    uintValue8 = Random_Next((Random *)(uintptr_t)(random));
    if ((uintValue8 & 1) == 0) {
      intValue9 = stackInt_124 + 0x6c0;
    }
    else {
      intValue9 = stackInt_124 + 0x6b0;
    }
    random = Level_GetDynamic(intValue9);
    intValue9 = Sound_Play(random);
  }
  else {
    ptrVal2 = *(int32_t **)(group + 0x194);
    if (stackChar_131 == '\0') {
      if (ptrVal2 == (int32_t *)0x0) goto label_00478dca;
      if (*ptrVal2 != 0) {
        Sound_Stop(*ptrVal2);
      }
      TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(group + 0x194)));
      *(uint32_t *)(group + 0x194) = 0;
      random = Level_GetDynamic(stackInt_124 + 0x6c0);
      intValue9 = Sound_Play(random);
    }
    else {
      if (ptrVal2 == (int32_t *)0x0) {
        random = Level_GetDynamic(stackInt_124 + 0x6b0);
        intValue9 = Sound_Play(random);
        if (intValue9 != 0) {
          uintPtr7 = (uint32_t *)TaskRef_Add((Task *)(uintptr_t)(intValue9));
          *(uint32_t **)(group + 0x194) = uintPtr7;
          Sound_SetPos((Task *)(uintptr_t)(*uintPtr7), (Vec3d *)(uintptr_t)(group + 0x20));
        }
        goto label_00478dca;
      }
      intValue9 = *ptrVal2;
    }
  }
  if (intValue9 != 0) {
    Sound_SetPos((Task *)(uintptr_t)(intValue9), (Vec3d *)(uintptr_t)(group + 0x20));
  }
label_00478dca:
  message[1] = stackChar_132;
  if (stackChar_132 != '\0') {
    Matrix_SetYAxis((float *)(uintptr_t)(afStack_80), (const Vec3f *)(uintptr_t)(uintPtr11));
    floatPtr13 = *(float **)(message + 0xc);
    floatPtr12 = afStack_80;
    floatPtr14 = afStack_28;
    for (intValue9 = 10; intValue9 != 0; intValue9 = intValue9 + -1) {
      *floatPtr14 = *floatPtr12;
      floatPtr12 = floatPtr12 + 1;
      floatPtr14 = floatPtr14 + 1;
    }
    if (floatPtr13 == (float *)0x0) {
      stackFloat_b4 = 0.0;
      stackFloat_b0 = 0.0;
      stackFloat_ac = 0.0;
    }
    else {
      stackFloat_b4 = *floatPtr13;
      stackFloat_b0 = floatPtr13[1];
      stackFloat_ac = floatPtr13[2];
    }
    if (*(int32_t *)(group + 0x140) < 4) {
      stackFloat_114 = *(float *)(stackInt_124 + 0x664);
    }
    else {
      stackFloat_114 = *(float *)(stackInt_124 + 0x668);
    }
    stackFloat_114 = stackFloat_114 * 0.017453292;
    if (stackFloat_114 < 0.0) {
      stackFloat_114 = -stackFloat_114;
    }
    intValue10 = 0;
    intValue9 = stackInt_124;
    if (0 < *(int32_t *)(stackInt_124 + 0x640)) {
      do {
        if (stackFloat_114 != 0.0) {
          stackFloat_108 = 1.0;
          intValue9 = 3;
          do {
            random = Game_GetRandom();
            floatValue15 = (long double)Random_Float((Random *)(uintptr_t)(random));
            intValue9 = intValue9 + -1;
            stackFloat_108 = (float)(floatValue15 * (long double)stackFloat_108);
          } while (intValue9 != 0);
          random = Game_GetRandom();
          floatValue15 = (long double)Random_Float((Random *)(uintptr_t)(random));
          lStack_110 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_110), 4)) << 32) | ((uint64_t)((float)(floatValue15 * (long double)6.2831855)) & 0xFFFFFFFFULL)));
          Matrix_SetEuler
                    ((Matrix *)(uintptr_t)(&stackFloat_104), (float)(stackFloat_108 * stackFloat_114), (float)((float)(floatValue15 * (long double)6.2831855)), (float)(0));
          afStack_dc[0] =
               stackFloat_104 * afStack_80[0] + stackFloat_f8 * afStack_80[1] + stackFloat_ec * afStack_80[2];
          afStack_dc[1] =
               stackFloat_100 * afStack_80[0] + stackFloat_f4 * afStack_80[1] + stackFloat_e8 * afStack_80[2];
          afStack_dc[2] =
               stackFloat_fc * afStack_80[0] + stackFloat_f0 * afStack_80[1] + stackFloat_e4 * afStack_80[2];
          afStack_dc[3] = afStack_80[3] * stackFloat_104 + stackFloat_70 * stackFloat_f8 + stackFloat_6c * stackFloat_ec
          ;
          stackFloat_cc = afStack_80[3] * stackFloat_100 + stackFloat_70 * stackFloat_f4 + stackFloat_6c * stackFloat_e8;
          stackFloat_c8 = afStack_80[3] * stackFloat_fc + stackFloat_70 * stackFloat_f0 + stackFloat_6c * stackFloat_e4;
          stackInt_b8 = stackInt_e0 + 1 + stackInt_5c;
          stackFloat_c4 = stackFloat_68 * stackFloat_104 + stackFloat_64 * stackFloat_f8 + stackFloat_60 * stackFloat_ec;
          stackFloat_c0 = stackFloat_68 * stackFloat_100 + stackFloat_64 * stackFloat_f4 + stackFloat_60 * stackFloat_e8;
          stackFloat_bc = stackFloat_68 * stackFloat_fc + stackFloat_64 * stackFloat_f0 + stackFloat_60 * stackFloat_e4;
          floatPtr13 = afStack_dc;
          floatPtr12 = afStack_28;
          for (intValue9 = 10; intValue9 != 0; intValue9 = intValue9 + -1) {
            *floatPtr12 = *floatPtr13;
            floatPtr13 = floatPtr13 + 1;
            floatPtr12 = floatPtr12 + 1;
          }
          if (1000 < stackInt_b8) {
            afStack_a8[2] = afStack_dc[2];
            afStack_a8[0] = afStack_dc[0];
            afStack_a8[1] = afStack_dc[1];
            if (((afStack_dc[0] != 0.0) || (afStack_dc[1] != 0.0)) || (afStack_dc[2] != 0.0)) {
              floatValue3 = 1.0 / SQRT(afStack_dc[2] * afStack_dc[2] +
                                 afStack_dc[1] * afStack_dc[1] + afStack_dc[0] * afStack_dc[0]);
              afStack_a8[0] = afStack_dc[0] * floatValue3;
              afStack_a8[1] = afStack_dc[1] * floatValue3;
              afStack_a8[2] = afStack_dc[2] * floatValue3;
            }
            stackFloat_130 = stackFloat_c0 * afStack_dc[2] - stackFloat_bc * afStack_dc[1];
            afStack_a8[3] = stackFloat_130;
            stackFloat_12c = -(stackFloat_c4 * afStack_dc[2] - stackFloat_bc * afStack_dc[0]);
            stackFloat_98 = stackFloat_12c;
            stackFloat_128 = stackFloat_c4 * afStack_dc[1] - stackFloat_c0 * afStack_dc[0];
            stackFloat_94 = stackFloat_128;
            stackFloat_120 = stackFloat_128 * afStack_a8[1] - stackFloat_12c * afStack_a8[2];
            stackFloat_90 = stackFloat_120;
            stackFloat_11c = -(stackFloat_128 * afStack_a8[0] - stackFloat_130 * afStack_a8[2]);
            stackFloat_8c = stackFloat_11c;
            stackFloat_118 = stackFloat_12c * afStack_a8[0] - stackFloat_130 * afStack_a8[1];
            stackFloat_88 = stackFloat_118;
            if (((stackFloat_130 != 0.0) || (stackFloat_12c != 0.0)) || (stackFloat_128 != 0.0)) {
              floatValue3 = 1.0 / SQRT(stackFloat_130 * stackFloat_130 +
                                 stackFloat_12c * stackFloat_12c + stackFloat_128 * stackFloat_128);
              afStack_a8[3] = stackFloat_130 * floatValue3;
              stackFloat_98 = stackFloat_12c * floatValue3;
              stackFloat_94 = stackFloat_128 * floatValue3;
            }
            if (((stackFloat_120 != 0.0) || (stackFloat_11c != 0.0)) || (stackFloat_118 != 0.0)) {
              floatValue3 = 1.0 / SQRT(stackFloat_118 * stackFloat_118 +
                                 stackFloat_11c * stackFloat_11c + stackFloat_120 * stackFloat_120);
              stackFloat_90 = stackFloat_120 * floatValue3;
              stackFloat_8c = stackFloat_11c * floatValue3;
              stackFloat_88 = stackFloat_118 * floatValue3;
            }
            floatPtr13 = afStack_a8;
            floatPtr12 = afStack_dc;
            for (intValue9 = 10; intValue9 != 0; intValue9 = intValue9 + -1) {
              *floatPtr12 = *floatPtr13;
              floatPtr13 = floatPtr13 + 1;
              floatPtr12 = floatPtr12 + 1;
            }
            stackInt_b8 = 0;
          }
          intValue9 = stackInt_124;
        }
        Weapon_Fire(group,*(uint32_t *)(group + 0x14),group + 0x150,group + 0x70,
                    &stackFloat_b4,afStack_28,*(uint32_t *)(group + 0x128),
                    *(uint32_t *)(group + 300),*(uint32_t *)(message + 0x28));
        intValue10 = intValue10 + 1;
      } while (intValue10 < *(int32_t *)(intValue9 + 0x640));
    }
    Model_GetPoint((int *)(uintptr_t)(&stackDouble_58), (ModelTask *)(uintptr_t)(group), (int)(3));
    stackDouble_58 = stackDouble_58 + *(double *)(group + 0x20);
    stackDouble_50 = stackDouble_50 + *(double *)(group + 0x28);
    stackDouble_48 = stackDouble_48 + *(double *)(group + 0x30);
    if ((*(char *)(intValue9 + 0x62c) != '\0') &&
       (intValue10 = Game_GetPlayer(0), intValue10 == *(int32_t *)(group + 0x14))) {
      random = Game_GetRandom();
      intValue10 = Random_Int(random);
      stackFloat_114 = (float)intValue10 * 0.017453292;
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_110))){(const void *)&(lStack_110)}), 0, intValue10);
      random = Game_GetRandom();
      intValue10 = Random_Int(random);
      stackFloat_12c = 0.0;
      stackFloat_128 = 0.0;
      intValue10 = ((intValue10 + 4) * 0x3e8000) / 0x1a5e0;
      lStack_110 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_110), 4)) << 32) | ((uint64_t)(intValue10) & 0xFFFFFFFFULL)));
      stackFloat_130 = (float)intValue10;
      Matrix_SetRotY((Matrix *)(uintptr_t)(&stackFloat_104), (float)(-stackFloat_114));
      floatValue3 = stackFloat_104 * stackFloat_130 + stackFloat_100 * stackFloat_12c + stackFloat_fc * stackFloat_128;
      floatValue5 = stackFloat_f8 * stackFloat_130 + stackFloat_f4 * stackFloat_12c + stackFloat_f0 * stackFloat_128;
      floatValue4 = stackFloat_ec * stackFloat_130 + stackFloat_e8 * stackFloat_12c + stackFloat_e4 * stackFloat_128;
      stackFloat_120 = floatValue3 * *(float *)(group + 0x70) +
                   floatValue5 * *(float *)(group + 0x74) + floatValue4 * *(float *)(group + 0x78);
      stackFloat_11c = floatValue3 * *(float *)(group + 0x7c) +
                   floatValue5 * *(float *)(group + 0x80) + floatValue4 * *(float *)(group + 0x84);
      stackFloat_118 = floatValue3 * *(float *)(group + 0x88) +
                   floatValue5 * *(float *)(group + 0x8c) + floatValue4 * *(float *)(group + 0x90);
      stackFloat_130 = stackFloat_120 + stackFloat_b4;
      stackFloat_12c = stackFloat_11c + stackFloat_b0;
      stackFloat_128 = stackFloat_118 + stackFloat_ac;
      random = Level_GetDynamic(&stackDouble_58,&stackFloat_130,(float *)(group + 0x70),intValue9 + 0x62c);
      GunCasing_New(random);
    }
    Model_GetPoint((int *)(uintptr_t)(&stackDouble_40), (ModelTask *)(uintptr_t)(group), (int)(2));
    stackDouble_40 = stackDouble_40 + *(double *)(group + 0x20);
    stackDouble_38 = stackDouble_38 + *(double *)(group + 0x28);
    stackDouble_30 = stackDouble_30 + *(double *)(group + 0x30);
    if (*(int32_t **)(group + 400) != (int32_t *)0x0) {
      intValue10 = **(int32_t **)(group + 400);
      if (intValue10 != 0) {
        Task_Delete((Task *)(uintptr_t)(intValue10));
      }
      TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(group + 400)));
      *(uint32_t *)(group + 400) = 0;
    }
    intValue10 = *(int32_t *)(intValue9 + 0x644);
    *(int32_t *)(group + 0x140) = *(int32_t *)(group + 0x140) + 1;
    lStack_110 = (int64_t)ROUND((60.0 / (double)intValue10) * 30.0);
    *(int32_t *)(group + 0x13c) = (int32_t)lStack_110;
    if ((*(int32_t *)(group + 300) != 0) && (0 < *(int32_t *)(group + 0x144))) {
      *(int32_t *)(group + 0x144) = *(int32_t *)(group + 0x144) + -1;
    }
    random = Screen_GetFrame();
    *(uint32_t *)(group + 0x138) = random;
    *(uint32_t *)(group + 0x198) = 0x42700000;
    *(uint32_t *)(group + 0x1a4) = 0xfffffffe;
    intValue10 = *(int32_t *)(intValue9 + 0x644);
    *(uint32_t *)(group + 0x19c) = 0xfffffff7;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_110))){(const void *)&(lStack_110)}), 0, (int32_t)(int64_t)ROUND((60.0 / (double)intValue10) * 30.0));
    *(int32_t *)(group + 0x1a8) = (int32_t)lStack_110 / 3;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_110))){(const void *)&(lStack_110)}), 0, (int32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(intValue9 + 0x644)) * 30.0));
    *(int32_t *)(group + 0x1a0) = (int32_t)lStack_110 / 10;
  }
  *(char *)(group + 0x134) = *message;
  if (*message == '\0') {
    *(uint32_t *)(group + 0x148) = 0;
  }
  else {
    floatValue3 = *(float *)(group + 0x148) + 0.022222223;
    *(float *)(group + 0x148) = floatValue3;
    if (1.0 < floatValue3) {
      *(uint32_t *)(group + 0x148) = 0x3f800000;
      return;
    }
  }
  return;

}
