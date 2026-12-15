/*
 * Project I.G.I. (2000) - decompiled function 00478BA0
 *
 * Name      : Gun_FireHandler
 * Module    : weapon
 * Signature : void Gun_FireHandler(int32_t parameter1,char *parameter2)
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

void Gun_FireHandler(int32_t parameter1,char *parameter2)
{
  double *doublePointer1;
  int32_t *pointerValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  uint32_t *unsignedPointer11;
  float *floatPointer12;
  float *floatPointer13;
  float *floatPointer14;
  long double floatValue15;
  char stackCharacterValue_132;
  char stackCharacterValue_131;
  float stackFloatValue_130;
  float stackFloatValue_12c;
  float stackFloatValue_128;
  int32_t stackIntegerValue_124;
  float stackFloatValue_120;
  float stackFloatValue_11c;
  float stackFloatValue_118;
  float stackFloatValue_114;
  int64_t lStack_110;
  float stackFloatValue_108;
  float stackFloatValue_104;
  float stackFloatValue_100;
  float stackFloatValue_fc;
  float stackFloatValue_f8;
  float stackFloatValue_f4;
  float stackFloatValue_f0;
  float stackFloatValue_ec;
  float stackFloatValue_e8;
  float stackFloatValue_e4;
  int32_t stackIntegerValue_e0;
  float afStack_dc [4];
  float stackFloatValue_cc;
  float stackFloatValue_c8;
  float stackFloatValue_c4;
  float stackFloatValue_c0;
  float stackFloatValue_bc;
  int32_t stackIntegerValue_b8;
  float stackFloatValue_b4;
  float stackFloatValue_b0;
  float stackFloatValue_ac;
  float afStack_a8 [4];
  float stackFloatValue_98;
  float stackFloatValue_94;
  float stackFloatValue_90;
  float stackFloatValue_8c;
  float stackFloatValue_88;
  float afStack_80 [4];
  float stackFloatValue_70;
  float stackFloatValue_6c;
  float stackFloatValue_68;
  float stackFloatValue_64;
  float stackFloatValue_60;
  int32_t stackIntegerValue_5c;
  double stackDoubleValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  float afStack_28 [10];

  stackCharacterValue_131 = *parameter2;
  stackIntegerValue_124 = *(int32_t *)(parameter1 + 0x128);
  if (*(uint32_t **)(parameter2 + 4) == (uint32_t *)0x0) {
    doublePointer1 = (double *)(parameter1 + 0x150);
    WeaponType_UpdateAnim(doublePointer1,parameter1,2);
    *doublePointer1 = *(double *)(parameter1 + 0x20) + *doublePointer1;
    *(double *)(parameter1 + 0x158) = *(double *)(parameter1 + 0x28) + *(double *)(parameter1 + 0x158);
    *(double *)(parameter1 + 0x160) = *(double *)(parameter1 + 0x30) + *(double *)(parameter1 + 0x160);
  }
  else {
    unsignedPointer11 = *(uint32_t **)(parameter2 + 4);
    unsignedPointer7 = (uint32_t *)(parameter1 + 0x150);
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer7 = *unsignedPointer11;
      unsignedPointer11 = unsignedPointer11 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    }
  }
  unsignedPointer11 = (uint32_t *)(parameter1 + 0x168);
  if (*(int32_t *)(parameter2 + 8) == 0) {
    *unsignedPointer11 = *(uint32_t *)(parameter1 + 0x74);
    *(uint32_t *)(parameter1 + 0x16c) = *(uint32_t *)(parameter1 + 0x80);
    *(uint32_t *)(parameter1 + 0x170) = *(uint32_t *)(parameter1 + 0x8c);
  }
  else {
    *unsignedPointer11 = *(uint32_t *)(*(int32_t *)(parameter2 + 8) + 4);
    *(uint32_t *)(parameter1 + 0x16c) = *(uint32_t *)(*(int32_t *)(parameter2 + 8) + 0x10);
    *(uint32_t *)(parameter1 + 0x170) = *(uint32_t *)(*(int32_t *)(parameter2 + 8) + 0x1c);
  }
  if (stackCharacterValue_131 == '\0') {
    *(uint32_t *)(parameter1 + 0x140) = 0;
  }
  else if (*(int32_t *)(parameter1 + 0x140) == *(int32_t *)(stackIntegerValue_124 + 0x64c)) {
    stackCharacterValue_131 = '\0';
  }
  stackCharacterValue_132 = stackCharacterValue_131;
  if (*(int32_t *)(parameter1 + 0x13c) != 0) {
    stackCharacterValue_132 = '\0';
  }
  if ((*(int32_t *)(parameter1 + 300) != 0) && (*(int32_t *)(parameter1 + 0x144) == 0)) {
    stackCharacterValue_132 = '\0';
    stackCharacterValue_131 = '\0';
  }
  if (*(int32_t *)(stackIntegerValue_124 + 0x64c) < 2) {
    if (stackCharacterValue_132 == '\0') goto label_00478dca;
    unsignedValue6 = Game_GetRandom();
    unsignedValue8 = Random_Next(unsignedValue6);
    if ((unsignedValue8 & 1) == 0) {
      integerValue9 = stackIntegerValue_124 + 0x6c0;
    }
    else {
      integerValue9 = stackIntegerValue_124 + 0x6b0;
    }
    unsignedValue6 = Script_FormatString(integerValue9);
    integerValue9 = Sound_Play(unsignedValue6);
  }
  else {
    pointerValue2 = *(int32_t **)(parameter1 + 0x194);
    if (stackCharacterValue_131 == '\0') {
      if (pointerValue2 == (int32_t *)0x0) goto label_00478dca;
      if (*pointerValue2 != 0) {
        Sound_Stop(*pointerValue2);
      }
      Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x194));
      *(uint32_t *)(parameter1 + 0x194) = 0;
      unsignedValue6 = Script_FormatString(stackIntegerValue_124 + 0x6c0);
      integerValue9 = Sound_Play(unsignedValue6);
    }
    else {
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue6 = Script_FormatString(stackIntegerValue_124 + 0x6b0);
        integerValue9 = Sound_Play(unsignedValue6);
        if (integerValue9 != 0) {
          unsignedPointer7 = (uint32_t *)TaskRef_Add(integerValue9);
          *(uint32_t **)(parameter1 + 0x194) = unsignedPointer7;
          Sound_SetPos(*unsignedPointer7,parameter1 + 0x20);
        }
        goto label_00478dca;
      }
      integerValue9 = *pointerValue2;
    }
  }
  if (integerValue9 != 0) {
    Sound_SetPos(integerValue9,parameter1 + 0x20);
  }
label_00478dca:
  parameter2[1] = stackCharacterValue_132;
  if (stackCharacterValue_132 != '\0') {
    WeaponType_SetCategory(afStack_80,unsignedPointer11);
    floatPointer13 = *(float **)(parameter2 + 0xc);
    floatPointer12 = afStack_80;
    floatPointer14 = afStack_28;
    for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *floatPointer14 = *floatPointer12;
      floatPointer12 = floatPointer12 + 1;
      floatPointer14 = floatPointer14 + 1;
    }
    if (floatPointer13 == (float *)0x0) {
      stackFloatValue_b4 = 0.0;
      stackFloatValue_b0 = 0.0;
      stackFloatValue_ac = 0.0;
    }
    else {
      stackFloatValue_b4 = *floatPointer13;
      stackFloatValue_b0 = floatPointer13[1];
      stackFloatValue_ac = floatPointer13[2];
    }
    if (*(int32_t *)(parameter1 + 0x140) < 4) {
      stackFloatValue_114 = *(float *)(stackIntegerValue_124 + 0x664);
    }
    else {
      stackFloatValue_114 = *(float *)(stackIntegerValue_124 + 0x668);
    }
    stackFloatValue_114 = stackFloatValue_114 * 0.017453292;
    if (stackFloatValue_114 < 0.0) {
      stackFloatValue_114 = -stackFloatValue_114;
    }
    integerValue10 = 0;
    integerValue9 = stackIntegerValue_124;
    if (0 < *(int32_t *)(stackIntegerValue_124 + 0x640)) {
      do {
        if (stackFloatValue_114 != 0.0) {
          stackFloatValue_108 = 1.0;
          integerValue9 = 3;
          do {
            unsignedValue6 = Game_GetRandom();
            floatValue15 = (long double)Random_Float(unsignedValue6);
            integerValue9 = integerValue9 + -1;
            stackFloatValue_108 = (float)(floatValue15 * (long double)stackFloatValue_108);
          } while (integerValue9 != 0);
          unsignedValue6 = Game_GetRandom();
          floatValue15 = (long double)Random_Float(unsignedValue6);
          lStack_110 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_110), 4)) << 32) | ((uint64_t)((float)(floatValue15 * (long double)6.2831855)) & 0xFFFFFFFFULL)));
          Mat33_FromEulerAngles
                    (&stackFloatValue_104,stackFloatValue_108 * stackFloatValue_114,(float)(floatValue15 * (long double)6.2831855),0);
          afStack_dc[0] =
               stackFloatValue_104 * afStack_80[0] + stackFloatValue_f8 * afStack_80[1] + stackFloatValue_ec * afStack_80[2];
          afStack_dc[1] =
               stackFloatValue_100 * afStack_80[0] + stackFloatValue_f4 * afStack_80[1] + stackFloatValue_e8 * afStack_80[2];
          afStack_dc[2] =
               stackFloatValue_fc * afStack_80[0] + stackFloatValue_f0 * afStack_80[1] + stackFloatValue_e4 * afStack_80[2];
          afStack_dc[3] = afStack_80[3] * stackFloatValue_104 + stackFloatValue_70 * stackFloatValue_f8 + stackFloatValue_6c * stackFloatValue_ec
          ;
          stackFloatValue_cc = afStack_80[3] * stackFloatValue_100 + stackFloatValue_70 * stackFloatValue_f4 + stackFloatValue_6c * stackFloatValue_e8;
          stackFloatValue_c8 = afStack_80[3] * stackFloatValue_fc + stackFloatValue_70 * stackFloatValue_f0 + stackFloatValue_6c * stackFloatValue_e4;
          stackIntegerValue_b8 = stackIntegerValue_e0 + 1 + stackIntegerValue_5c;
          stackFloatValue_c4 = stackFloatValue_68 * stackFloatValue_104 + stackFloatValue_64 * stackFloatValue_f8 + stackFloatValue_60 * stackFloatValue_ec;
          stackFloatValue_c0 = stackFloatValue_68 * stackFloatValue_100 + stackFloatValue_64 * stackFloatValue_f4 + stackFloatValue_60 * stackFloatValue_e8;
          stackFloatValue_bc = stackFloatValue_68 * stackFloatValue_fc + stackFloatValue_64 * stackFloatValue_f0 + stackFloatValue_60 * stackFloatValue_e4;
          floatPointer13 = afStack_dc;
          floatPointer12 = afStack_28;
          for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *floatPointer12 = *floatPointer13;
            floatPointer13 = floatPointer13 + 1;
            floatPointer12 = floatPointer12 + 1;
          }
          if (1000 < stackIntegerValue_b8) {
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
            stackFloatValue_130 = stackFloatValue_c0 * afStack_dc[2] - stackFloatValue_bc * afStack_dc[1];
            afStack_a8[3] = stackFloatValue_130;
            stackFloatValue_12c = -(stackFloatValue_c4 * afStack_dc[2] - stackFloatValue_bc * afStack_dc[0]);
            stackFloatValue_98 = stackFloatValue_12c;
            stackFloatValue_128 = stackFloatValue_c4 * afStack_dc[1] - stackFloatValue_c0 * afStack_dc[0];
            stackFloatValue_94 = stackFloatValue_128;
            stackFloatValue_120 = stackFloatValue_128 * afStack_a8[1] - stackFloatValue_12c * afStack_a8[2];
            stackFloatValue_90 = stackFloatValue_120;
            stackFloatValue_11c = -(stackFloatValue_128 * afStack_a8[0] - stackFloatValue_130 * afStack_a8[2]);
            stackFloatValue_8c = stackFloatValue_11c;
            stackFloatValue_118 = stackFloatValue_12c * afStack_a8[0] - stackFloatValue_130 * afStack_a8[1];
            stackFloatValue_88 = stackFloatValue_118;
            if (((stackFloatValue_130 != 0.0) || (stackFloatValue_12c != 0.0)) || (stackFloatValue_128 != 0.0)) {
              floatValue3 = 1.0 / SQRT(stackFloatValue_130 * stackFloatValue_130 +
                                 stackFloatValue_12c * stackFloatValue_12c + stackFloatValue_128 * stackFloatValue_128);
              afStack_a8[3] = stackFloatValue_130 * floatValue3;
              stackFloatValue_98 = stackFloatValue_12c * floatValue3;
              stackFloatValue_94 = stackFloatValue_128 * floatValue3;
            }
            if (((stackFloatValue_120 != 0.0) || (stackFloatValue_11c != 0.0)) || (stackFloatValue_118 != 0.0)) {
              floatValue3 = 1.0 / SQRT(stackFloatValue_118 * stackFloatValue_118 +
                                 stackFloatValue_11c * stackFloatValue_11c + stackFloatValue_120 * stackFloatValue_120);
              stackFloatValue_90 = stackFloatValue_120 * floatValue3;
              stackFloatValue_8c = stackFloatValue_11c * floatValue3;
              stackFloatValue_88 = stackFloatValue_118 * floatValue3;
            }
            floatPointer13 = afStack_a8;
            floatPointer12 = afStack_dc;
            for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
              *floatPointer12 = *floatPointer13;
              floatPointer13 = floatPointer13 + 1;
              floatPointer12 = floatPointer12 + 1;
            }
            stackIntegerValue_b8 = 0;
          }
          integerValue9 = stackIntegerValue_124;
        }
        Weapon_Fire(parameter1,*(uint32_t *)(parameter1 + 0x14),parameter1 + 0x150,parameter1 + 0x70,
                    &stackFloatValue_b4,afStack_28,*(uint32_t *)(parameter1 + 0x128),
                    *(uint32_t *)(parameter1 + 300),*(uint32_t *)(parameter2 + 0x28));
        integerValue10 = integerValue10 + 1;
      } while (integerValue10 < *(int32_t *)(integerValue9 + 0x640));
    }
    WeaponType_UpdateAnim(&stackDoubleValue_58,parameter1,3);
    stackDoubleValue_58 = stackDoubleValue_58 + *(double *)(parameter1 + 0x20);
    stackDoubleValue_50 = stackDoubleValue_50 + *(double *)(parameter1 + 0x28);
    stackDoubleValue_48 = stackDoubleValue_48 + *(double *)(parameter1 + 0x30);
    if ((*(char *)(integerValue9 + 0x62c) != '\0') &&
       (integerValue10 = Game_GetPlayer(0), integerValue10 == *(int32_t *)(parameter1 + 0x14))) {
      unsignedValue6 = Game_GetRandom(0x1e);
      integerValue10 = Random_Int(unsignedValue6);
      stackFloatValue_114 = (float)integerValue10 * 0.017453292;
      igi_subpiece32((const void *)&(lStack_110), 0) = integerValue10;
      unsignedValue6 = Game_GetRandom(4);
      integerValue10 = Random_Int(unsignedValue6);
      stackFloatValue_12c = 0.0;
      stackFloatValue_128 = 0.0;
      integerValue10 = ((integerValue10 + 4) * 0x3e8000) / 0x1a5e0;
      lStack_110 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_110), 4)) << 32) | ((uint64_t)(integerValue10) & 0xFFFFFFFFULL)));
      stackFloatValue_130 = (float)integerValue10;
      Mat33_RotateY(&stackFloatValue_104,-stackFloatValue_114);
      floatValue3 = stackFloatValue_104 * stackFloatValue_130 + stackFloatValue_100 * stackFloatValue_12c + stackFloatValue_fc * stackFloatValue_128;
      floatValue5 = stackFloatValue_f8 * stackFloatValue_130 + stackFloatValue_f4 * stackFloatValue_12c + stackFloatValue_f0 * stackFloatValue_128;
      floatValue4 = stackFloatValue_ec * stackFloatValue_130 + stackFloatValue_e8 * stackFloatValue_12c + stackFloatValue_e4 * stackFloatValue_128;
      stackFloatValue_120 = floatValue3 * *(float *)(parameter1 + 0x70) +
                   floatValue5 * *(float *)(parameter1 + 0x74) + floatValue4 * *(float *)(parameter1 + 0x78);
      stackFloatValue_11c = floatValue3 * *(float *)(parameter1 + 0x7c) +
                   floatValue5 * *(float *)(parameter1 + 0x80) + floatValue4 * *(float *)(parameter1 + 0x84);
      stackFloatValue_118 = floatValue3 * *(float *)(parameter1 + 0x88) +
                   floatValue5 * *(float *)(parameter1 + 0x8c) + floatValue4 * *(float *)(parameter1 + 0x90);
      stackFloatValue_130 = stackFloatValue_120 + stackFloatValue_b4;
      stackFloatValue_12c = stackFloatValue_11c + stackFloatValue_b0;
      stackFloatValue_128 = stackFloatValue_118 + stackFloatValue_ac;
      unsignedValue6 = Script_FormatString(&stackDoubleValue_58,&stackFloatValue_130,(float *)(parameter1 + 0x70),integerValue9 + 0x62c);
      Gun_SpawnCasing(unsignedValue6);
    }
    WeaponType_UpdateAnim(&stackDoubleValue_40,parameter1,2);
    stackDoubleValue_40 = stackDoubleValue_40 + *(double *)(parameter1 + 0x20);
    stackDoubleValue_38 = stackDoubleValue_38 + *(double *)(parameter1 + 0x28);
    stackDoubleValue_30 = stackDoubleValue_30 + *(double *)(parameter1 + 0x30);
    if (*(int32_t **)(parameter1 + 400) != (int32_t *)0x0) {
      integerValue10 = **(int32_t **)(parameter1 + 400);
      if (integerValue10 != 0) {
        QTask_FindType(integerValue10);
      }
      Qtask_UpdateList(*(uint32_t *)(parameter1 + 400));
      *(uint32_t *)(parameter1 + 400) = 0;
    }
    integerValue10 = *(int32_t *)(integerValue9 + 0x644);
    *(int32_t *)(parameter1 + 0x140) = *(int32_t *)(parameter1 + 0x140) + 1;
    lStack_110 = (int64_t)ROUND((60.0 / (double)integerValue10) * 30.0);
    *(int32_t *)(parameter1 + 0x13c) = (int32_t)lStack_110;
    if ((*(int32_t *)(parameter1 + 300) != 0) && (0 < *(int32_t *)(parameter1 + 0x144))) {
      *(int32_t *)(parameter1 + 0x144) = *(int32_t *)(parameter1 + 0x144) + -1;
    }
    unsignedValue6 = Screen_GetFrame();
    *(uint32_t *)(parameter1 + 0x138) = unsignedValue6;
    *(uint32_t *)(parameter1 + 0x198) = 0x42700000;
    *(uint32_t *)(parameter1 + 0x1a4) = 0xfffffffe;
    integerValue10 = *(int32_t *)(integerValue9 + 0x644);
    *(uint32_t *)(parameter1 + 0x19c) = 0xfffffff7;
    igi_subpiece32((const void *)&(lStack_110), 0) = (int32_t)(int64_t)ROUND((60.0 / (double)integerValue10) * 30.0);
    *(int32_t *)(parameter1 + 0x1a8) = (int32_t)lStack_110 / 3;
    igi_subpiece32((const void *)&(lStack_110), 0) = (int32_t)(int64_t)ROUND((60.0 / (double)*(int32_t *)(integerValue9 + 0x644)) * 30.0);
    *(int32_t *)(parameter1 + 0x1a0) = (int32_t)lStack_110 / 10;
  }
  *(char *)(parameter1 + 0x134) = *parameter2;
  if (*parameter2 == '\0') {
    *(uint32_t *)(parameter1 + 0x148) = 0;
  }
  else {
    floatValue3 = *(float *)(parameter1 + 0x148) + 0.022222223;
    *(float *)(parameter1 + 0x148) = floatValue3;
    if (1.0 < floatValue3) {
      *(uint32_t *)(parameter1 + 0x148) = 0x3f800000;
      return;
    }
  }
  return;
}
