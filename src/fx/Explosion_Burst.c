/*
 * Project I.G.I. (2000) - decompiled function 0047F200
 *
 * Name      : Explosion_Burst
 * Module    : fx
 * Signature : void Explosion_Burst(Explosion * explosion)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Explosion_Burst(Explosion * explosion)
{
  int32_t entry = (int32_t)igi_guest_addr((const void *)(explosion));
  int64_t longValue1;
  float floatValue2;
  uint16_t uintValue3;
  CodePointer * charPtr4;
  float floatValue5;
  uint32_t random;
  int32_t intValue7;
  int32_t * ptrVal8;
  int32_t taskList3;
  uint32_t event11;
  int32_t intValue11;
  int32_t intValue12;
  uint32_t * uintPtr13;
  float * floatPtr14;
  uint32_t * uintPtr15;
  uint64_t * uintPtr16;
  float * floatPtr17;
  long double floatValue18;
  float localVar_1a4;
  uint64_t localVar_1a0;
  uint64_t localVar_198;
  uint64_t localVar_190;
  float localVar_188;
  float localVar_184;
  float localVar_180;
  int32_t localVar_17c;
  uint64_t localVar_178;
  float localVar_170;
  uint64_t localVar_168;
  float localVar_160;
  float localVar_158;
  float localVar_154;
  float localVar_150;
  float localVar_14c;
  float localVar_148;
  float localVar_144;
  float localVar_140;
  float localVar_13c;
  float localVar_138;
  int32_t localVar_134;
  float localVar_130;
  uint64_t localVar_12c;
  float localVar_124;
  uint64_t localVar_120;
  float localVar_118;
  uint64_t localVar_110;
  float localVar_108;
  float localVar_fc [4];
  float localVar_ec;
  float localVar_e8;
  float localVar_e4;
  float localVar_e0;
  float localVar_dc;
  int32_t localVar_d8;
  float localVar_d4 [4];
  float localVar_c4;
  float localVar_c0;
  float localVar_bc;
  float localVar_b8;
  float localVar_b4;
  int32_t localVar_b0;
  uint64_t localVar_ac;
  uint32_t localVar_a4;
  float localVar_a0 [4];
  float localVar_90;
  float localVar_8c;
  float localVar_88;
  float localVar_84;
  float localVar_80;
  float localVar_78 [4];
  float localVar_68;
  float localVar_64;
  float localVar_60;
  float localVar_5c;
  float localVar_58;
  int32_t localVar_50;
  float localVar_4c;
  float localVar_48 [4];
  uint32_t localVar_38;
  float localVar_34;
  uint32_t localVar_30;
  uint32_t localVar_2c;
  float localVar_28;
  int32_t localVar_24;
  uint32_t localVar_20 [7];

  localVar_1a4 = *(float *)(entry + 0x54);
  floatValue18 = (long double)localVar_1a4;
  localVar_110 = (double)localVar_1a4;
  if (floatValue18 != (long double)0.0) {
    intValue7 = *(int32_t *)(entry + 0x6c);
    uintPtr13 = (uint32_t *)(entry + 0x20);
    uintPtr15 = localVar_20;
    for (intValue11 = 6; intValue11 != 0; intValue11 = intValue11 + -1) {
      *uintPtr15 = *uintPtr13;
      uintPtr13 = uintPtr13 + 1;
      uintPtr15 = uintPtr15 + 1;
    }
    if (intValue7 != 0) {
      if (1 < intValue7) {
        localVar_1a4 = (float)(floatValue18 * (long double)0.75);
      }
      localVar_50 = FireBall_New((Vec3d *)(uintptr_t)(localVar_20), (const char *)(uintptr_t)(string_1006_01_1_0054093c), (float)(localVar_1a4), (int)(0x4b), (int)(0), (int)(0x3c), (int)(0), (int)(0x4b), (float)(0), (float)(0));
      floatValue18 = (long double)localVar_110;
    }
    if (0 < *(int32_t *)(entry + 0x6c) + -1) {
      localVar_130 = (float)floatValue18;
      intValue7 = 0;
      do {
        random = Game_GetRandom();
        floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(random));
        localVar_4c = (float)((floatValue18 * (long double)0.25 + (long double)0.5) * (long double)localVar_130);
        random = Game_GetRandom();
        Random_Float((Random *)(uintptr_t)(random));
        random = Game_GetRandom();
        floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(random));
        localVar_120 = (double)((floatValue18 - (long double)0.5) * (long double)localVar_110);
        random = Game_GetRandom();
        floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(random));
        localVar_168 = (double)((floatValue18 - (long double)0.5) * (long double)localVar_110);
        random = Game_GetRandom();
        floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(random));
        localVar_178 = (double)((floatValue18 - (long double)0.5) * (long double)localVar_110);
        random = Game_GetRandom();
        floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(random));
        taskList3 = localVar_50;
        longValue1 = (int64_t)
                ROUND((floatValue18 + (long double)1.0) * (long double)*(int32_t *)(localVar_50 + 0xf8) * (long double)0.5);
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_ac))){(const void *)&(localVar_ac)}), 0, (int32_t)longValue1);
        intValue11 = (int32_t)localVar_ac;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_ac))){(const void *)&(localVar_ac)}), 4, (uint32_t)((uint64_t)longValue1 >> 0x20));
        localVar_ac = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_ac), 4)) << 32) | ((uint64_t)(intValue7 + 1) & 0xFFFFFFFFULL)));
        random = Game_GetRandom();
        floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(random));
        localVar_12c = (int64_t)ROUND(floatValue18 * (long double)-15.0);
        intValue7 = (int32_t)(0x4b / (int64_t)*(int32_t *)(entry + 0x6c)) * (intValue7 + 1) - (int32_t)localVar_12c;
        uintPtr13 = (uint32_t *)(taskList3 + 0x20);
        uintPtr16 = &localVar_1a0;
        for (intValue12 = 6; intValue12 != 0; intValue12 = intValue12 + -1) {
          *(uint32_t *)uintPtr16 = *uintPtr13;
          uintPtr13 = uintPtr13 + 1;
          uintPtr16 = (uint64_t *)((int32_t)uintPtr16 + 4);
        }
        localVar_1a0 = localVar_1a0 + localVar_120;
        localVar_198 = localVar_198 + localVar_168;
        localVar_190 = localVar_190 + localVar_178;
        localVar_178 = (double)(int64_t)ROUND((float)intValue11 * 0.9);
        FireBall_New((Vec3d *)(uintptr_t)(&localVar_1a0), (const char *)(uintptr_t)(string_1006_01_1_0054093c), (float)(localVar_4c), (int)(intValue11), (int)(0), (int)((uint32_t)localVar_178), (int)(intValue7), (int)(intValue11), (float)(0), (float)(0));
        intValue7 = (int32_t)localVar_ac;
      } while ((int32_t)localVar_ac < *(int32_t *)(entry + 0x6c) + -1);
      floatValue18 = (long double)localVar_110;
    }
    intValue7 = *(int32_t *)(entry + 0x6c);
    localVar_ac = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_ac), 4)) << 32) | ((uint64_t)(intValue7) & 0xFFFFFFFFULL)));
    if (intValue7 < 2) {
      random = 0x96;
    }
    else {
      localVar_178 = (double)(int64_t)ROUND(((150.0 - 150.0 / (float)intValue7) - 1.0) + 150.0);
      random = (uint32_t)localVar_178;
    }
    if (intValue7 != 0) {
      ExplosionSmoke_New((Vec3d *)(uintptr_t)(localVar_20), (float)((float)(floatValue18 * (long double)0.8999999761581421)), (int)(random));
    }
    if (*(int32_t *)(entry + 0x68) != 0) {
      localVar_130 = 0.0;
      if (0 < *(int32_t *)(entry + 0x68)) {
        do {
          localVar_ac = *(uint64_t *)(entry + 0x44);
          localVar_a4 = *(uint32_t *)(entry + 0x4c);
          localVar_110 = *(double *)(entry + 0x44);
          localVar_108 = *(float *)(entry + 0x4c);
          random = Game_GetRandom();
          floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(random));
          floatValue2 = (float)(((long double)*(float *)(entry + 100) - (long double)*(float *)(entry + 0x60))
                          * floatValue18 + (long double)*(float *)(entry + 0x60));
          Matrix_SetDirection((Matrix *)(uintptr_t)(&localVar_1a0), (const Vec3f *)(uintptr_t)(&localVar_ac));
          localVar_48[0] = (float)localVar_1a0;
          localVar_48[2] = localVar_188;
          localVar_48[1] = igi_subpiece32((const void *)&(localVar_198), 4);
          localVar_48[3] = igi_subpiece32((const void *)&(localVar_1a0), 4);
          localVar_34 = localVar_184;
          localVar_38 = (float)localVar_190;
          localVar_30 = (float)localVar_198;
          localVar_28 = localVar_180;
          localVar_2c = igi_subpiece32((const void *)&(localVar_190), 4);
          localVar_24 = localVar_17c;
          floatPtr14 = localVar_48;
          floatPtr17 = (float *)&localVar_1a0;
          for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
            *floatPtr17 = *floatPtr14;
            floatPtr14 = floatPtr14 + 1;
            floatPtr17 = floatPtr17 + 1;
          }
          random = Game_GetRandom();
          floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(random));
          Matrix_SetRotZ((Matrix *)(uintptr_t)(&localVar_158), (float)((float)(floatValue18 * (long double)3.1415927)));
          localVar_d4[0] = localVar_158 * (float)localVar_1a0 +
                        localVar_14c * igi_subpiece32((const void *)&(localVar_1a0), 4) + localVar_140 * (float)localVar_198;
          localVar_d4[1] = localVar_154 * (float)localVar_1a0 +
                        localVar_148 * igi_subpiece32((const void *)&(localVar_1a0), 4) + localVar_13c * (float)localVar_198;
          intValue7 = localVar_134 + 1 + localVar_17c;
          localVar_b0 = intValue7;
          localVar_d4[2] = localVar_150 * (float)localVar_1a0 +
                        localVar_144 * igi_subpiece32((const void *)&(localVar_1a0), 4) + localVar_138 * (float)localVar_198;
          localVar_d4[3] = localVar_158 * igi_subpiece32((const void *)&(localVar_198), 4) +
                        localVar_14c * (float)localVar_190 + localVar_140 * igi_subpiece32((const void *)&(localVar_190), 4);
          localVar_c4 = localVar_154 * igi_subpiece32((const void *)&(localVar_198), 4) +
                     localVar_148 * (float)localVar_190 + localVar_13c * igi_subpiece32((const void *)&(localVar_190), 4);
          localVar_c0 = localVar_150 * igi_subpiece32((const void *)&(localVar_198), 4) +
                     localVar_144 * (float)localVar_190 + localVar_138 * igi_subpiece32((const void *)&(localVar_190), 4);
          localVar_bc = localVar_158 * localVar_188 + localVar_14c * localVar_184 + localVar_140 * localVar_180;
          localVar_b8 = localVar_154 * localVar_188 + localVar_148 * localVar_184 + localVar_13c * localVar_180;
          localVar_b4 = localVar_150 * localVar_188 + localVar_144 * localVar_184 + localVar_138 * localVar_180;
          floatPtr14 = localVar_d4;
          floatPtr17 = (float *)&localVar_1a0;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr17 = *floatPtr14;
            floatPtr14 = floatPtr14 + 1;
            floatPtr17 = floatPtr17 + 1;
          }
          if (1000 < intValue7) {
            localVar_78[0] = localVar_d4[0];
            localVar_78[1] = localVar_d4[1];
            localVar_78[2] = localVar_d4[2];
            if (((localVar_d4[0] != 0.0) || (localVar_d4[1] != 0.0)) || (localVar_d4[2] != 0.0)) {
              floatValue5 = 1.0 / SQRT(localVar_d4[2] * localVar_d4[2] +
                                 localVar_d4[1] * localVar_d4[1] + localVar_d4[0] * localVar_d4[0]);
              localVar_78[0] = localVar_d4[0] * floatValue5;
              localVar_78[1] = localVar_d4[1] * floatValue5;
              localVar_78[2] = localVar_d4[2] * floatValue5;
            }
            localVar_78[3] = localVar_b8 * localVar_d4[2] - localVar_b4 * localVar_d4[1];
            localVar_68 = -(localVar_bc * localVar_d4[2] - localVar_b4 * localVar_d4[0]);
            localVar_178 = (double)((uint64_t)(((uint64_t)(localVar_68) << 32) | ((uint64_t)(localVar_78[3]) & 0xFFFFFFFFULL)));
            localVar_170 = localVar_bc * localVar_d4[1] - localVar_b8 * localVar_d4[0];
            localVar_64 = localVar_170;
            localVar_60 = localVar_170 * localVar_78[1] - localVar_68 * localVar_78[2];
            localVar_5c = -(localVar_170 * localVar_78[0] - localVar_78[3] * localVar_78[2]);
            localVar_120 = (double)((uint64_t)(((uint64_t)(localVar_5c) << 32) | ((uint64_t)(localVar_60) & 0xFFFFFFFFULL)));
            localVar_118 = localVar_68 * localVar_78[0] - localVar_78[3] * localVar_78[1];
            localVar_58 = localVar_118;
            if (((localVar_78[3] != 0.0) || (localVar_68 != 0.0)) || (localVar_170 != 0.0)) {
              floatValue5 = 1.0 / SQRT(localVar_78[3] * localVar_78[3] +
                                 localVar_68 * localVar_68 + localVar_170 * localVar_170);
              localVar_78[3] = localVar_78[3] * floatValue5;
              localVar_68 = localVar_68 * floatValue5;
              localVar_64 = localVar_170 * floatValue5;
            }
            if (((localVar_60 != 0.0) || (localVar_5c != 0.0)) || (localVar_118 != 0.0)) {
              floatValue5 = 1.0 / SQRT(localVar_118 * localVar_118 + localVar_5c * localVar_5c + localVar_60 * localVar_60);
              localVar_60 = localVar_60 * floatValue5;
              localVar_5c = localVar_5c * floatValue5;
              localVar_58 = localVar_118 * floatValue5;
            }
            floatPtr14 = localVar_78;
            floatPtr17 = localVar_d4;
            for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
              *floatPtr17 = *floatPtr14;
              floatPtr14 = floatPtr14 + 1;
              floatPtr17 = floatPtr17 + 1;
            }
            localVar_b0 = 0;
          }
          random = Game_GetRandom();
          floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(random));
          Matrix_SetRotX((Matrix *)(uintptr_t)(&localVar_158), (float)((float)(floatValue18 * (long double)*(float *)(entry + 0x5c))));
          localVar_fc[0] = localVar_158 * (float)localVar_1a0 +
                        localVar_14c * igi_subpiece32((const void *)&(localVar_1a0), 4) + localVar_140 * (float)localVar_198;
          localVar_fc[1] = localVar_154 * (float)localVar_1a0 +
                        localVar_148 * igi_subpiece32((const void *)&(localVar_1a0), 4) + localVar_13c * (float)localVar_198;
          localVar_fc[2] = localVar_150 * (float)localVar_1a0 +
                        localVar_144 * igi_subpiece32((const void *)&(localVar_1a0), 4) + localVar_138 * (float)localVar_198;
          localVar_fc[3] = localVar_158 * igi_subpiece32((const void *)&(localVar_198), 4) +
                        localVar_14c * (float)localVar_190 + localVar_140 * igi_subpiece32((const void *)&(localVar_190), 4);
          localVar_ec = localVar_154 * igi_subpiece32((const void *)&(localVar_198), 4) +
                     localVar_148 * (float)localVar_190 + localVar_13c * igi_subpiece32((const void *)&(localVar_190), 4);
          localVar_e8 = localVar_150 * igi_subpiece32((const void *)&(localVar_198), 4) +
                     localVar_144 * (float)localVar_190 + localVar_138 * igi_subpiece32((const void *)&(localVar_190), 4);
          localVar_e4 = localVar_158 * localVar_188 + localVar_14c * localVar_184 + localVar_140 * localVar_180;
          intValue7 = localVar_134 + 1 + localVar_17c;
          localVar_d8 = intValue7;
          localVar_e0 = localVar_154 * localVar_188 + localVar_148 * localVar_184 + localVar_13c * localVar_180;
          localVar_dc = localVar_150 * localVar_188 + localVar_144 * localVar_184 + localVar_138 * localVar_180;
          floatPtr14 = localVar_fc;
          floatPtr17 = (float *)&localVar_1a0;
          for (intValue11 = 10; intValue11 != 0; intValue11 = intValue11 + -1) {
            *floatPtr17 = *floatPtr14;
            floatPtr14 = floatPtr14 + 1;
            floatPtr17 = floatPtr17 + 1;
          }
          if (1000 < intValue7) {
            localVar_a0[0] = localVar_fc[0];
            localVar_a0[1] = localVar_fc[1];
            localVar_a0[2] = localVar_fc[2];
            if (((localVar_fc[0] != 0.0) || (localVar_fc[1] != 0.0)) || (localVar_fc[2] != 0.0)) {
              floatValue5 = 1.0 / SQRT(localVar_fc[2] * localVar_fc[2] +
                                 localVar_fc[1] * localVar_fc[1] + localVar_fc[0] * localVar_fc[0]);
              localVar_a0[0] = localVar_fc[0] * floatValue5;
              localVar_a0[1] = localVar_fc[1] * floatValue5;
              localVar_a0[2] = localVar_fc[2] * floatValue5;
            }
            localVar_a0[3] = localVar_e0 * localVar_fc[2] - localVar_dc * localVar_fc[1];
            localVar_90 = -(localVar_e4 * localVar_fc[2] - localVar_dc * localVar_fc[0]);
            localVar_168 = (double)((uint64_t)(((uint64_t)(localVar_90) << 32) | ((uint64_t)(localVar_a0[3]) & 0xFFFFFFFFULL)));
            localVar_160 = localVar_e4 * localVar_fc[1] - localVar_e0 * localVar_fc[0];
            localVar_8c = localVar_160;
            localVar_88 = localVar_160 * localVar_a0[1] - localVar_90 * localVar_a0[2];
            localVar_84 = -(localVar_160 * localVar_a0[0] - localVar_a0[3] * localVar_a0[2]);
            localVar_12c = ((uint64_t)(((uint64_t)(localVar_84) << 32) | ((uint64_t)(localVar_88) & 0xFFFFFFFFULL)));
            localVar_124 = localVar_90 * localVar_a0[0] - localVar_a0[3] * localVar_a0[1];
            localVar_80 = localVar_124;
            if (((localVar_a0[3] != 0.0) || (localVar_90 != 0.0)) || (localVar_160 != 0.0)) {
              floatValue5 = 1.0 / SQRT(localVar_a0[3] * localVar_a0[3] +
                                 localVar_90 * localVar_90 + localVar_160 * localVar_160);
              localVar_a0[3] = localVar_a0[3] * floatValue5;
              localVar_90 = localVar_90 * floatValue5;
              localVar_8c = localVar_160 * floatValue5;
            }
            if (((localVar_88 != 0.0) || (localVar_84 != 0.0)) || (localVar_124 != 0.0)) {
              floatValue5 = 1.0 / SQRT(localVar_124 * localVar_124 + localVar_84 * localVar_84 + localVar_88 * localVar_88);
              localVar_88 = localVar_88 * floatValue5;
              localVar_84 = localVar_84 * floatValue5;
              localVar_80 = localVar_124 * floatValue5;
            }
            floatPtr14 = localVar_a0;
            floatPtr17 = localVar_fc;
            for (intValue7 = 10; intValue7 != 0; intValue7 = intValue7 + -1) {
              *floatPtr17 = *floatPtr14;
              floatPtr14 = floatPtr14 + 1;
              floatPtr17 = floatPtr17 + 1;
            }
            localVar_d8 = 0;
          }
          localVar_110 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_190), 4) * floatValue2) << 32) | ((uint64_t)((float)localVar_198 * floatValue2) & 0xFFFFFFFFULL)));
          localVar_108 = localVar_180 * floatValue2;
          random = Game_GetRandom();
          Random_Float((Random *)(uintptr_t)(random));
          Fragment_New((Explosion *)(uintptr_t)(entry), (Vec3d *)(uintptr_t)(localVar_20), (Vec3f *)(uintptr_t)(&localVar_110), (int)(0), (float)(0x434ccccd));
          localVar_130 = (float)((int32_t)localVar_130 + 1);
        } while ((int32_t)localVar_130 < *(int32_t *)(entry + 0x68));
      }
      SimpointObjContainer_SetAutoDelete(*(uint32_t *)(entry + 0x80),1);
    }
    random = Level_GetDynamic(entry + 0x70);
    intValue7 = Sound_Play(random);
    if (intValue7 != 0) {
      Sound_SetPos((Task *)(uintptr_t)(intValue7), (Vec3d *)(uintptr_t)(localVar_20));
    }
    if (*(float *)(entry + 0x50) != 0.0) {
      localVar_198 = *(double *)(entry + 0x50);
      localVar_1a0 = (double)((uint64_t)(((uint64_t)(localVar_20) << 32) | ((uint64_t)(localVar_50) & 0xFFFFFFFFULL)));
      localVar_188 = *(float *)(entry + 0x84);
      localVar_190 = (double)((uint64_t)(((uint64_t)(0x5a) << 32) | ((uint64_t)(*(uint32_t *)(entry + 0x58)) & 0xFFFFFFFFULL)));
      intValue7 = 0;
      ptrVal8 = (int32_t *)Game_GetTaskList3();
      if (0 < *ptrVal8) {
        intValue11 = 8;
        do {
          taskList3 = Game_GetTaskList3();
          uintValue3 = *(uint16_t *)(*(int32_t *)(taskList3 + intValue11) + 0x1c);
          event11 = Game_GetEvent11();
          charPtr4 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue3 + (event11 & 0xff) * 0x180];
          taskList3 = Game_GetTaskList3();
          (*charPtr4)(*(uint32_t *)(taskList3 + intValue11));
          intValue7 = intValue7 + 1;
          intValue11 = intValue11 + 4;
          ptrVal8 = (int32_t *)Game_GetTaskList3();
        } while (intValue7 < *ptrVal8);
        return;
      }
    }
  }
  return;

}
