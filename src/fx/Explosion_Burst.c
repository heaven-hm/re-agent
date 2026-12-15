/*
 * Project I.G.I. (2000) - decompiled function 0047F200
 *
 * Name      : Explosion_Burst
 * Module    : fx
 * Signature : void Explosion_Burst(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Explosion_Burst(int32_t parameter1)
{
  int64_t longValue1;
  float floatValue2;
  uint16_t unsignedValue3;
  CodePointer *codePointer4;
  float floatValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t *pointerValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  uint32_t *unsignedPointer13;
  float *floatPointer14;
  uint32_t *unsignedPointer15;
  uint64_t *unsignedPointer16;
  float *floatPointer17;
  long double floatValue18;
  float localValue_1a4;
  uint64_t localValue_1a0;
  uint64_t localValue_198;
  uint64_t localValue_190;
  float localValue_188;
  float localValue_184;
  float localValue_180;
  int32_t localValue_17c;
  uint64_t localValue_178;
  float localValue_170;
  uint64_t localValue_168;
  float localValue_160;
  float localValue_158;
  float localValue_154;
  float localValue_150;
  float localValue_14c;
  float localValue_148;
  float localValue_144;
  float localValue_140;
  float localValue_13c;
  float localValue_138;
  int32_t localValue_134;
  float localValue_130;
  uint64_t localValue_12c;
  float localValue_124;
  uint64_t localValue_120;
  float localValue_118;
  uint64_t localValue_110;
  float localValue_108;
  float localValue_fc [4];
  float localValue_ec;
  float localValue_e8;
  float localValue_e4;
  float localValue_e0;
  float localValue_dc;
  int32_t localValue_d8;
  float localValue_d4 [4];
  float localValue_c4;
  float localValue_c0;
  float localValue_bc;
  float localValue_b8;
  float localValue_b4;
  int32_t localValue_b0;
  uint64_t localValue_ac;
  uint32_t localValue_a4;
  float localValue_a0 [4];
  float localValue_90;
  float localValue_8c;
  float localValue_88;
  float localValue_84;
  float localValue_80;
  float localValue_78 [4];
  float localValue_68;
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  float localValue_58;
  int32_t localValue_50;
  float localValue_4c;
  float localValue_48 [4];
  uint32_t localValue_38;
  float localValue_34;
  uint32_t localValue_30;
  uint32_t localValue_2c;
  float localValue_28;
  int32_t localValue_24;
  uint32_t localValue_20 [7];

  localValue_1a4 = *(float *)(parameter1 + 0x54);
  floatValue18 = (long double)localValue_1a4;
  localValue_110 = (double)localValue_1a4;
  if (floatValue18 != (long double)0.0) {
    integerValue7 = *(int32_t *)(parameter1 + 0x6c);
    unsignedPointer13 = (uint32_t *)(parameter1 + 0x20);
    unsignedPointer15 = localValue_20;
    for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
      *unsignedPointer15 = *unsignedPointer13;
      unsignedPointer13 = unsignedPointer13 + 1;
      unsignedPointer15 = unsignedPointer15 + 1;
    }
    if (integerValue7 != 0) {
      if (1 < integerValue7) {
        localValue_1a4 = (float)(floatValue18 * (long double)0.75);
      }
      localValue_50 = FX_VirmodelIsNull(localValue_20,string_1006_01_1_0054093c,localValue_1a4,0x4b,0,0x3c,0,0x4b,0,0);
      floatValue18 = (long double)localValue_110;
    }
    if (0 < *(int32_t *)(parameter1 + 0x6c) + -1) {
      localValue_130 = (float)floatValue18;
      integerValue7 = 0;
      do {
        unsignedValue6 = Game_GetRandom();
        floatValue18 = (long double)Random_Float(unsignedValue6);
        localValue_4c = (float)((floatValue18 * (long double)0.25 + (long double)0.5) * (long double)localValue_130);
        unsignedValue6 = Game_GetRandom();
        Random_Float(unsignedValue6);
        unsignedValue6 = Game_GetRandom();
        floatValue18 = (long double)Random_Float(unsignedValue6);
        localValue_120 = (double)((floatValue18 - (long double)0.5) * (long double)localValue_110);
        unsignedValue6 = Game_GetRandom();
        floatValue18 = (long double)Random_Float(unsignedValue6);
        localValue_168 = (double)((floatValue18 - (long double)0.5) * (long double)localValue_110);
        unsignedValue6 = Game_GetRandom();
        floatValue18 = (long double)Random_Float(unsignedValue6);
        localValue_178 = (double)((floatValue18 - (long double)0.5) * (long double)localValue_110);
        unsignedValue6 = Game_GetRandom();
        floatValue18 = (long double)Random_Float(unsignedValue6);
        integerValue9 = localValue_50;
        longValue1 = (int64_t)
                ROUND((floatValue18 + (long double)1.0) * (long double)*(int32_t *)(localValue_50 + 0xf8) * (long double)0.5);
        igi_subpiece32((const void *)&(localValue_ac), 0) = (int32_t)longValue1;
        integerValue11 = (int32_t)localValue_ac;
        igi_subpiece32((const void *)&(localValue_ac), 4) = (uint32_t)((uint64_t)longValue1 >> 0x20);
        localValue_ac = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_ac), 4)) << 32) | ((uint64_t)(integerValue7 + 1) & 0xFFFFFFFFULL)));
        unsignedValue6 = Game_GetRandom();
        floatValue18 = (long double)Random_Float(unsignedValue6);
        localValue_12c = (int64_t)ROUND(floatValue18 * (long double)-15.0);
        integerValue7 = (int32_t)(0x4b / (int64_t)*(int32_t *)(parameter1 + 0x6c)) * (integerValue7 + 1) - (int32_t)localValue_12c;
        unsignedPointer13 = (uint32_t *)(integerValue9 + 0x20);
        unsignedPointer16 = &localValue_1a0;
        for (integerValue12 = 6; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
          *(uint32_t *)unsignedPointer16 = *unsignedPointer13;
          unsignedPointer13 = unsignedPointer13 + 1;
          unsignedPointer16 = (uint64_t *)((int32_t)unsignedPointer16 + 4);
        }
        localValue_1a0 = localValue_1a0 + localValue_120;
        localValue_198 = localValue_198 + localValue_168;
        localValue_190 = localValue_190 + localValue_178;
        localValue_178 = (double)(int64_t)ROUND((float)integerValue11 * 0.9);
        FX_VirmodelIsNull(&localValue_1a0,string_1006_01_1_0054093c,localValue_4c,integerValue11,0,(uint32_t)localValue_178,
                          integerValue7,integerValue11,0,0);
        integerValue7 = (int32_t)localValue_ac;
      } while ((int32_t)localValue_ac < *(int32_t *)(parameter1 + 0x6c) + -1);
      floatValue18 = (long double)localValue_110;
    }
    integerValue7 = *(int32_t *)(parameter1 + 0x6c);
    localValue_ac = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_ac), 4)) << 32) | ((uint64_t)(integerValue7) & 0xFFFFFFFFULL)));
    if (integerValue7 < 2) {
      unsignedValue6 = 0x96;
    }
    else {
      localValue_178 = (double)(int64_t)ROUND(((150.0 - 150.0 / (float)integerValue7) - 1.0) + 150.0);
      unsignedValue6 = (uint32_t)localValue_178;
    }
    if (integerValue7 != 0) {
      ExplosionSmoke_New(localValue_20,(float)(floatValue18 * (long double)0.8999999761581421),unsignedValue6);
    }
    if (*(int32_t *)(parameter1 + 0x68) != 0) {
      localValue_130 = 0.0;
      if (0 < *(int32_t *)(parameter1 + 0x68)) {
        do {
          localValue_ac = *(uint64_t *)(parameter1 + 0x44);
          localValue_a4 = *(uint32_t *)(parameter1 + 0x4c);
          localValue_110 = *(double *)(parameter1 + 0x44);
          localValue_108 = *(float *)(parameter1 + 0x4c);
          unsignedValue6 = Game_GetRandom();
          floatValue18 = (long double)Random_Float(unsignedValue6);
          floatValue2 = (float)(((long double)*(float *)(parameter1 + 100) - (long double)*(float *)(parameter1 + 0x60))
                          * floatValue18 + (long double)*(float *)(parameter1 + 0x60));
          Matrix_SetDirection(&localValue_1a0,&localValue_ac);
          localValue_48[0] = (float)localValue_1a0;
          localValue_48[2] = localValue_188;
          localValue_48[1] = igi_subpiece32((const void *)&(localValue_198), 4);
          localValue_48[3] = igi_subpiece32((const void *)&(localValue_1a0), 4);
          localValue_34 = localValue_184;
          localValue_38 = (float)localValue_190;
          localValue_30 = (float)localValue_198;
          localValue_28 = localValue_180;
          localValue_2c = igi_subpiece32((const void *)&(localValue_190), 4);
          localValue_24 = localValue_17c;
          floatPointer14 = localValue_48;
          floatPointer17 = (float *)&localValue_1a0;
          for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
            *floatPointer17 = *floatPointer14;
            floatPointer14 = floatPointer14 + 1;
            floatPointer17 = floatPointer17 + 1;
          }
          unsignedValue6 = Game_GetRandom();
          floatValue18 = (long double)Random_Float(unsignedValue6);
          Mat33_RotateZ(&localValue_158,(float)(floatValue18 * (long double)3.1415927));
          localValue_d4[0] = localValue_158 * (float)localValue_1a0 +
                        localValue_14c * igi_subpiece32((const void *)&(localValue_1a0), 4) + localValue_140 * (float)localValue_198;
          localValue_d4[1] = localValue_154 * (float)localValue_1a0 +
                        localValue_148 * igi_subpiece32((const void *)&(localValue_1a0), 4) + localValue_13c * (float)localValue_198;
          integerValue7 = localValue_134 + 1 + localValue_17c;
          localValue_b0 = integerValue7;
          localValue_d4[2] = localValue_150 * (float)localValue_1a0 +
                        localValue_144 * igi_subpiece32((const void *)&(localValue_1a0), 4) + localValue_138 * (float)localValue_198;
          localValue_d4[3] = localValue_158 * igi_subpiece32((const void *)&(localValue_198), 4) +
                        localValue_14c * (float)localValue_190 + localValue_140 * igi_subpiece32((const void *)&(localValue_190), 4);
          localValue_c4 = localValue_154 * igi_subpiece32((const void *)&(localValue_198), 4) +
                     localValue_148 * (float)localValue_190 + localValue_13c * igi_subpiece32((const void *)&(localValue_190), 4);
          localValue_c0 = localValue_150 * igi_subpiece32((const void *)&(localValue_198), 4) +
                     localValue_144 * (float)localValue_190 + localValue_138 * igi_subpiece32((const void *)&(localValue_190), 4);
          localValue_bc = localValue_158 * localValue_188 + localValue_14c * localValue_184 + localValue_140 * localValue_180;
          localValue_b8 = localValue_154 * localValue_188 + localValue_148 * localValue_184 + localValue_13c * localValue_180;
          localValue_b4 = localValue_150 * localValue_188 + localValue_144 * localValue_184 + localValue_138 * localValue_180;
          floatPointer14 = localValue_d4;
          floatPointer17 = (float *)&localValue_1a0;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer17 = *floatPointer14;
            floatPointer14 = floatPointer14 + 1;
            floatPointer17 = floatPointer17 + 1;
          }
          if (1000 < integerValue7) {
            localValue_78[0] = localValue_d4[0];
            localValue_78[1] = localValue_d4[1];
            localValue_78[2] = localValue_d4[2];
            if (((localValue_d4[0] != 0.0) || (localValue_d4[1] != 0.0)) || (localValue_d4[2] != 0.0)) {
              floatValue5 = 1.0 / SQRT(localValue_d4[2] * localValue_d4[2] +
                                 localValue_d4[1] * localValue_d4[1] + localValue_d4[0] * localValue_d4[0]);
              localValue_78[0] = localValue_d4[0] * floatValue5;
              localValue_78[1] = localValue_d4[1] * floatValue5;
              localValue_78[2] = localValue_d4[2] * floatValue5;
            }
            localValue_78[3] = localValue_b8 * localValue_d4[2] - localValue_b4 * localValue_d4[1];
            localValue_68 = -(localValue_bc * localValue_d4[2] - localValue_b4 * localValue_d4[0]);
            localValue_178 = (double)((uint64_t)(((uint64_t)(localValue_68) << 32) | ((uint64_t)(localValue_78[3]) & 0xFFFFFFFFULL)));
            localValue_170 = localValue_bc * localValue_d4[1] - localValue_b8 * localValue_d4[0];
            localValue_64 = localValue_170;
            localValue_60 = localValue_170 * localValue_78[1] - localValue_68 * localValue_78[2];
            localValue_5c = -(localValue_170 * localValue_78[0] - localValue_78[3] * localValue_78[2]);
            localValue_120 = (double)((uint64_t)(((uint64_t)(localValue_5c) << 32) | ((uint64_t)(localValue_60) & 0xFFFFFFFFULL)));
            localValue_118 = localValue_68 * localValue_78[0] - localValue_78[3] * localValue_78[1];
            localValue_58 = localValue_118;
            if (((localValue_78[3] != 0.0) || (localValue_68 != 0.0)) || (localValue_170 != 0.0)) {
              floatValue5 = 1.0 / SQRT(localValue_78[3] * localValue_78[3] +
                                 localValue_68 * localValue_68 + localValue_170 * localValue_170);
              localValue_78[3] = localValue_78[3] * floatValue5;
              localValue_68 = localValue_68 * floatValue5;
              localValue_64 = localValue_170 * floatValue5;
            }
            if (((localValue_60 != 0.0) || (localValue_5c != 0.0)) || (localValue_118 != 0.0)) {
              floatValue5 = 1.0 / SQRT(localValue_118 * localValue_118 + localValue_5c * localValue_5c + localValue_60 * localValue_60);
              localValue_60 = localValue_60 * floatValue5;
              localValue_5c = localValue_5c * floatValue5;
              localValue_58 = localValue_118 * floatValue5;
            }
            floatPointer14 = localValue_78;
            floatPointer17 = localValue_d4;
            for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
              *floatPointer17 = *floatPointer14;
              floatPointer14 = floatPointer14 + 1;
              floatPointer17 = floatPointer17 + 1;
            }
            localValue_b0 = 0;
          }
          unsignedValue6 = Game_GetRandom();
          floatValue18 = (long double)Random_Float(unsignedValue6);
          Mat33_RotateX(&localValue_158,(float)(floatValue18 * (long double)*(float *)(parameter1 + 0x5c)));
          localValue_fc[0] = localValue_158 * (float)localValue_1a0 +
                        localValue_14c * igi_subpiece32((const void *)&(localValue_1a0), 4) + localValue_140 * (float)localValue_198;
          localValue_fc[1] = localValue_154 * (float)localValue_1a0 +
                        localValue_148 * igi_subpiece32((const void *)&(localValue_1a0), 4) + localValue_13c * (float)localValue_198;
          localValue_fc[2] = localValue_150 * (float)localValue_1a0 +
                        localValue_144 * igi_subpiece32((const void *)&(localValue_1a0), 4) + localValue_138 * (float)localValue_198;
          localValue_fc[3] = localValue_158 * igi_subpiece32((const void *)&(localValue_198), 4) +
                        localValue_14c * (float)localValue_190 + localValue_140 * igi_subpiece32((const void *)&(localValue_190), 4);
          localValue_ec = localValue_154 * igi_subpiece32((const void *)&(localValue_198), 4) +
                     localValue_148 * (float)localValue_190 + localValue_13c * igi_subpiece32((const void *)&(localValue_190), 4);
          localValue_e8 = localValue_150 * igi_subpiece32((const void *)&(localValue_198), 4) +
                     localValue_144 * (float)localValue_190 + localValue_138 * igi_subpiece32((const void *)&(localValue_190), 4);
          localValue_e4 = localValue_158 * localValue_188 + localValue_14c * localValue_184 + localValue_140 * localValue_180;
          integerValue7 = localValue_134 + 1 + localValue_17c;
          localValue_d8 = integerValue7;
          localValue_e0 = localValue_154 * localValue_188 + localValue_148 * localValue_184 + localValue_13c * localValue_180;
          localValue_dc = localValue_150 * localValue_188 + localValue_144 * localValue_184 + localValue_138 * localValue_180;
          floatPointer14 = localValue_fc;
          floatPointer17 = (float *)&localValue_1a0;
          for (integerValue11 = 10; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
            *floatPointer17 = *floatPointer14;
            floatPointer14 = floatPointer14 + 1;
            floatPointer17 = floatPointer17 + 1;
          }
          if (1000 < integerValue7) {
            localValue_a0[0] = localValue_fc[0];
            localValue_a0[1] = localValue_fc[1];
            localValue_a0[2] = localValue_fc[2];
            if (((localValue_fc[0] != 0.0) || (localValue_fc[1] != 0.0)) || (localValue_fc[2] != 0.0)) {
              floatValue5 = 1.0 / SQRT(localValue_fc[2] * localValue_fc[2] +
                                 localValue_fc[1] * localValue_fc[1] + localValue_fc[0] * localValue_fc[0]);
              localValue_a0[0] = localValue_fc[0] * floatValue5;
              localValue_a0[1] = localValue_fc[1] * floatValue5;
              localValue_a0[2] = localValue_fc[2] * floatValue5;
            }
            localValue_a0[3] = localValue_e0 * localValue_fc[2] - localValue_dc * localValue_fc[1];
            localValue_90 = -(localValue_e4 * localValue_fc[2] - localValue_dc * localValue_fc[0]);
            localValue_168 = (double)((uint64_t)(((uint64_t)(localValue_90) << 32) | ((uint64_t)(localValue_a0[3]) & 0xFFFFFFFFULL)));
            localValue_160 = localValue_e4 * localValue_fc[1] - localValue_e0 * localValue_fc[0];
            localValue_8c = localValue_160;
            localValue_88 = localValue_160 * localValue_a0[1] - localValue_90 * localValue_a0[2];
            localValue_84 = -(localValue_160 * localValue_a0[0] - localValue_a0[3] * localValue_a0[2]);
            localValue_12c = ((uint64_t)(((uint64_t)(localValue_84) << 32) | ((uint64_t)(localValue_88) & 0xFFFFFFFFULL)));
            localValue_124 = localValue_90 * localValue_a0[0] - localValue_a0[3] * localValue_a0[1];
            localValue_80 = localValue_124;
            if (((localValue_a0[3] != 0.0) || (localValue_90 != 0.0)) || (localValue_160 != 0.0)) {
              floatValue5 = 1.0 / SQRT(localValue_a0[3] * localValue_a0[3] +
                                 localValue_90 * localValue_90 + localValue_160 * localValue_160);
              localValue_a0[3] = localValue_a0[3] * floatValue5;
              localValue_90 = localValue_90 * floatValue5;
              localValue_8c = localValue_160 * floatValue5;
            }
            if (((localValue_88 != 0.0) || (localValue_84 != 0.0)) || (localValue_124 != 0.0)) {
              floatValue5 = 1.0 / SQRT(localValue_124 * localValue_124 + localValue_84 * localValue_84 + localValue_88 * localValue_88);
              localValue_88 = localValue_88 * floatValue5;
              localValue_84 = localValue_84 * floatValue5;
              localValue_80 = localValue_124 * floatValue5;
            }
            floatPointer14 = localValue_a0;
            floatPointer17 = localValue_fc;
            for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
              *floatPointer17 = *floatPointer14;
              floatPointer14 = floatPointer14 + 1;
              floatPointer17 = floatPointer17 + 1;
            }
            localValue_d8 = 0;
          }
          localValue_110 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_190), 4) * floatValue2) << 32) | ((uint64_t)((float)localValue_198 * floatValue2) & 0xFFFFFFFFULL)));
          localValue_108 = localValue_180 * floatValue2;
          unsignedValue6 = Game_GetRandom();
          Random_Float(unsignedValue6);
          Fragment_New(parameter1,localValue_20,&localValue_110,0,0x434ccccd);
          localValue_130 = (float)((int32_t)localValue_130 + 1);
        } while ((int32_t)localValue_130 < *(int32_t *)(parameter1 + 0x68));
      }
      SimpointObjContainer_SetAutoDelete(*(uint32_t *)(parameter1 + 0x80),1);
    }
    unsignedValue6 = Script_FormatString(parameter1 + 0x70);
    integerValue7 = Sound_Play(unsignedValue6);
    if (integerValue7 != 0) {
      Sound_SetPos(integerValue7,localValue_20);
    }
    if (*(float *)(parameter1 + 0x50) != 0.0) {
      localValue_198 = *(double *)(parameter1 + 0x50);
      localValue_1a0 = (double)((uint64_t)(((uint64_t)(localValue_20) << 32) | ((uint64_t)(localValue_50) & 0xFFFFFFFFULL)));
      localValue_188 = *(float *)(parameter1 + 0x84);
      localValue_190 = (double)((uint64_t)(((uint64_t)(0x5a) << 32) | ((uint64_t)(*(uint32_t *)(parameter1 + 0x58)) & 0xFFFFFFFFULL)));
      integerValue7 = 0;
      pointerValue8 = (int32_t *)Game_GetTaskList3();
      if (0 < *pointerValue8) {
        integerValue11 = 8;
        do {
          integerValue9 = Game_GetTaskList3();
          unsignedValue3 = *(uint16_t *)(*(int32_t *)(integerValue9 + integerValue11) + 0x1c);
          unsignedValue10 = Game_GetEvent11();
          codePointer4 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue3 + (unsignedValue10 & 0xff) * 0x180];
          integerValue9 = Game_GetTaskList3(&localValue_1a0);
          (*codePointer4)(*(uint32_t *)(integerValue9 + integerValue11));
          integerValue7 = integerValue7 + 1;
          integerValue11 = integerValue11 + 4;
          pointerValue8 = (int32_t *)Game_GetTaskList3();
        } while (integerValue7 < *pointerValue8);
        return;
      }
    }
  }
  return;
}
