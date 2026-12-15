/*
 * Project I.G.I. (2000) - decompiled function 0047F200
 *
 * Name      : Explosion_Burst
 * Module    : fx
 * Signature : uint32_t Explosion_Burst(int32_t arg1)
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

uint32_t Explosion_Burst(int32_t arg1)
{
  int64_t lVal1;
  float fVal2;
  uint16_t uVal3;
  CodePointer * cPtr4;
  float fVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t * ptrVal8;
  int32_t iVal9;
  uint32_t uVal10;
  int32_t iVal11;
  int32_t iVal12;
  uint32_t * uPtr13;
  float * fPtr14;
  uint32_t * uPtr15;
  uint64_t * uPtr16;
  float * fPtr17;
  long double fVal18;
  float local_1a4;
  uint64_t local_1a0;
  uint64_t local_198;
  uint64_t local_190;
  float local_188;
  float local_184;
  float local_180;
  int32_t local_17c;
  uint64_t local_178;
  float local_170;
  uint64_t local_168;
  float local_160;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  int32_t local_134;
  float local_130;
  uint64_t local_12c;
  float local_124;
  uint64_t local_120;
  float local_118;
  uint64_t local_110;
  float local_108;
  float local_fc [4];
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  int32_t local_d8;
  float local_d4 [4];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int32_t local_b0;
  uint64_t local_ac;
  uint32_t local_a4;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_78 [4];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int32_t local_50;
  float local_4c;
  float local_48 [4];
  uint32_t local_38;
  float local_34;
  uint32_t local_30;
  uint32_t local_2c;
  float local_28;
  int32_t local_24;
  uint32_t local_20 [7];

  local_1a4 = *(float *)(arg1 + 0x54);
  fVal18 = (long double)local_1a4;
  local_110 = (double)local_1a4;
  if (fVal18 != (long double)0.0) {
    iVal7 = *(int32_t *)(arg1 + 0x6c);
    uPtr13 = (uint32_t *)(arg1 + 0x20);
    uPtr15 = local_20;
    for (iVal11 = 6; iVal11 != 0; iVal11 = iVal11 + -1) {
      *uPtr15 = *uPtr13;
      uPtr13 = uPtr13 + 1;
      uPtr15 = uPtr15 + 1;
    }
    if (iVal7 != 0) {
      if (1 < iVal7) {
        local_1a4 = (float)(fVal18 * (long double)0.75);
      }
      local_50 = FireBall_New(local_20,string_1006_01_1_0054093c,local_1a4,0x4b,0,0x3c,0,0x4b,0,0);
      fVal18 = (long double)local_110;
    }
    if (0 < *(int32_t *)(arg1 + 0x6c) + -1) {
      local_130 = (float)fVal18;
      iVal7 = 0;
      do {
        uVal6 = Game_GetRandom();
        fVal18 = (long double)Random_Float(uVal6);
        local_4c = (float)((fVal18 * (long double)0.25 + (long double)0.5) * (long double)local_130);
        uVal6 = Game_GetRandom();
        Random_Float(uVal6);
        uVal6 = Game_GetRandom();
        fVal18 = (long double)Random_Float(uVal6);
        local_120 = (double)((fVal18 - (long double)0.5) * (long double)local_110);
        uVal6 = Game_GetRandom();
        fVal18 = (long double)Random_Float(uVal6);
        local_168 = (double)((fVal18 - (long double)0.5) * (long double)local_110);
        uVal6 = Game_GetRandom();
        fVal18 = (long double)Random_Float(uVal6);
        local_178 = (double)((fVal18 - (long double)0.5) * (long double)local_110);
        uVal6 = Game_GetRandom();
        fVal18 = (long double)Random_Float(uVal6);
        iVal9 = local_50;
        lVal1 = (int64_t)
                ROUND((fVal18 + (long double)1.0) * (long double)*(int32_t *)(local_50 + 0xf8) * (long double)0.5);
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_ac))){(const void *)&(local_ac)}), 0, (int32_t)lVal1);
        iVal11 = (int32_t)local_ac;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_ac))){(const void *)&(local_ac)}), 4, (uint32_t)((uint64_t)lVal1 >> 0x20));
        local_ac = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_ac), 4)) << 32) | ((uint64_t)(iVal7 + 1) & 0xFFFFFFFFULL)));
        uVal6 = Game_GetRandom();
        fVal18 = (long double)Random_Float(uVal6);
        local_12c = (int64_t)ROUND(fVal18 * (long double)-15.0);
        iVal7 = (int32_t)(0x4b / (int64_t)*(int32_t *)(arg1 + 0x6c)) * (iVal7 + 1) - (int32_t)local_12c;
        uPtr13 = (uint32_t *)(iVal9 + 0x20);
        uPtr16 = &local_1a0;
        for (iVal12 = 6; iVal12 != 0; iVal12 = iVal12 + -1) {
          *(uint32_t *)uPtr16 = *uPtr13;
          uPtr13 = uPtr13 + 1;
          uPtr16 = (uint64_t *)((int32_t)uPtr16 + 4);
        }
        local_1a0 = local_1a0 + local_120;
        local_198 = local_198 + local_168;
        local_190 = local_190 + local_178;
        local_178 = (double)(int64_t)ROUND((float)iVal11 * 0.9);
        FireBall_New(&local_1a0,string_1006_01_1_0054093c,local_4c,iVal11,0,(uint32_t)local_178,
                          iVal7,iVal11,0,0);
        iVal7 = (int32_t)local_ac;
      } while ((int32_t)local_ac < *(int32_t *)(arg1 + 0x6c) + -1);
      fVal18 = (long double)local_110;
    }
    iVal7 = *(int32_t *)(arg1 + 0x6c);
    local_ac = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_ac), 4)) << 32) | ((uint64_t)(iVal7) & 0xFFFFFFFFULL)));
    if (iVal7 < 2) {
      uVal6 = 0x96;
    }
    else {
      local_178 = (double)(int64_t)ROUND(((150.0 - 150.0 / (float)iVal7) - 1.0) + 150.0);
      uVal6 = (uint32_t)local_178;
    }
    if (iVal7 != 0) {
      ExplosionSmoke_New(local_20,(float)(fVal18 * (long double)0.8999999761581421),uVal6);
    }
    if (*(int32_t *)(arg1 + 0x68) != 0) {
      local_130 = 0.0;
      if (0 < *(int32_t *)(arg1 + 0x68)) {
        do {
          local_ac = *(uint64_t *)(arg1 + 0x44);
          local_a4 = *(uint32_t *)(arg1 + 0x4c);
          local_110 = *(double *)(arg1 + 0x44);
          local_108 = *(float *)(arg1 + 0x4c);
          uVal6 = Game_GetRandom();
          fVal18 = (long double)Random_Float(uVal6);
          fVal2 = (float)(((long double)*(float *)(arg1 + 100) - (long double)*(float *)(arg1 + 0x60))
                          * fVal18 + (long double)*(float *)(arg1 + 0x60));
          Matrix_SetDirection(&local_1a0,&local_ac);
          local_48[0] = (float)local_1a0;
          local_48[2] = local_188;
          local_48[1] = igi_subpiece32((const void *)&(local_198), 4);
          local_48[3] = igi_subpiece32((const void *)&(local_1a0), 4);
          local_34 = local_184;
          local_38 = (float)local_190;
          local_30 = (float)local_198;
          local_28 = local_180;
          local_2c = igi_subpiece32((const void *)&(local_190), 4);
          local_24 = local_17c;
          fPtr14 = local_48;
          fPtr17 = (float *)&local_1a0;
          for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
            *fPtr17 = *fPtr14;
            fPtr14 = fPtr14 + 1;
            fPtr17 = fPtr17 + 1;
          }
          uVal6 = Game_GetRandom();
          fVal18 = (long double)Random_Float(uVal6);
          Matrix_SetRotZ(&local_158,(float)(fVal18 * (long double)3.1415927));
          local_d4[0] = local_158 * (float)local_1a0 +
                        local_14c * igi_subpiece32((const void *)&(local_1a0), 4) + local_140 * (float)local_198;
          local_d4[1] = local_154 * (float)local_1a0 +
                        local_148 * igi_subpiece32((const void *)&(local_1a0), 4) + local_13c * (float)local_198;
          iVal7 = local_134 + 1 + local_17c;
          local_b0 = iVal7;
          local_d4[2] = local_150 * (float)local_1a0 +
                        local_144 * igi_subpiece32((const void *)&(local_1a0), 4) + local_138 * (float)local_198;
          local_d4[3] = local_158 * igi_subpiece32((const void *)&(local_198), 4) +
                        local_14c * (float)local_190 + local_140 * igi_subpiece32((const void *)&(local_190), 4);
          local_c4 = local_154 * igi_subpiece32((const void *)&(local_198), 4) +
                     local_148 * (float)local_190 + local_13c * igi_subpiece32((const void *)&(local_190), 4);
          local_c0 = local_150 * igi_subpiece32((const void *)&(local_198), 4) +
                     local_144 * (float)local_190 + local_138 * igi_subpiece32((const void *)&(local_190), 4);
          local_bc = local_158 * local_188 + local_14c * local_184 + local_140 * local_180;
          local_b8 = local_154 * local_188 + local_148 * local_184 + local_13c * local_180;
          local_b4 = local_150 * local_188 + local_144 * local_184 + local_138 * local_180;
          fPtr14 = local_d4;
          fPtr17 = (float *)&local_1a0;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr17 = *fPtr14;
            fPtr14 = fPtr14 + 1;
            fPtr17 = fPtr17 + 1;
          }
          if (1000 < iVal7) {
            local_78[0] = local_d4[0];
            local_78[1] = local_d4[1];
            local_78[2] = local_d4[2];
            if (((local_d4[0] != 0.0) || (local_d4[1] != 0.0)) || (local_d4[2] != 0.0)) {
              fVal5 = 1.0 / SQRT(local_d4[2] * local_d4[2] +
                                 local_d4[1] * local_d4[1] + local_d4[0] * local_d4[0]);
              local_78[0] = local_d4[0] * fVal5;
              local_78[1] = local_d4[1] * fVal5;
              local_78[2] = local_d4[2] * fVal5;
            }
            local_78[3] = local_b8 * local_d4[2] - local_b4 * local_d4[1];
            local_68 = -(local_bc * local_d4[2] - local_b4 * local_d4[0]);
            local_178 = (double)((uint64_t)(((uint64_t)(local_68) << 32) | ((uint64_t)(local_78[3]) & 0xFFFFFFFFULL)));
            local_170 = local_bc * local_d4[1] - local_b8 * local_d4[0];
            local_64 = local_170;
            local_60 = local_170 * local_78[1] - local_68 * local_78[2];
            local_5c = -(local_170 * local_78[0] - local_78[3] * local_78[2]);
            local_120 = (double)((uint64_t)(((uint64_t)(local_5c) << 32) | ((uint64_t)(local_60) & 0xFFFFFFFFULL)));
            local_118 = local_68 * local_78[0] - local_78[3] * local_78[1];
            local_58 = local_118;
            if (((local_78[3] != 0.0) || (local_68 != 0.0)) || (local_170 != 0.0)) {
              fVal5 = 1.0 / SQRT(local_78[3] * local_78[3] +
                                 local_68 * local_68 + local_170 * local_170);
              local_78[3] = local_78[3] * fVal5;
              local_68 = local_68 * fVal5;
              local_64 = local_170 * fVal5;
            }
            if (((local_60 != 0.0) || (local_5c != 0.0)) || (local_118 != 0.0)) {
              fVal5 = 1.0 / SQRT(local_118 * local_118 + local_5c * local_5c + local_60 * local_60);
              local_60 = local_60 * fVal5;
              local_5c = local_5c * fVal5;
              local_58 = local_118 * fVal5;
            }
            fPtr14 = local_78;
            fPtr17 = local_d4;
            for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
              *fPtr17 = *fPtr14;
              fPtr14 = fPtr14 + 1;
              fPtr17 = fPtr17 + 1;
            }
            local_b0 = 0;
          }
          uVal6 = Game_GetRandom();
          fVal18 = (long double)Random_Float(uVal6);
          Matrix_SetRotX(&local_158,(float)(fVal18 * (long double)*(float *)(arg1 + 0x5c)));
          local_fc[0] = local_158 * (float)local_1a0 +
                        local_14c * igi_subpiece32((const void *)&(local_1a0), 4) + local_140 * (float)local_198;
          local_fc[1] = local_154 * (float)local_1a0 +
                        local_148 * igi_subpiece32((const void *)&(local_1a0), 4) + local_13c * (float)local_198;
          local_fc[2] = local_150 * (float)local_1a0 +
                        local_144 * igi_subpiece32((const void *)&(local_1a0), 4) + local_138 * (float)local_198;
          local_fc[3] = local_158 * igi_subpiece32((const void *)&(local_198), 4) +
                        local_14c * (float)local_190 + local_140 * igi_subpiece32((const void *)&(local_190), 4);
          local_ec = local_154 * igi_subpiece32((const void *)&(local_198), 4) +
                     local_148 * (float)local_190 + local_13c * igi_subpiece32((const void *)&(local_190), 4);
          local_e8 = local_150 * igi_subpiece32((const void *)&(local_198), 4) +
                     local_144 * (float)local_190 + local_138 * igi_subpiece32((const void *)&(local_190), 4);
          local_e4 = local_158 * local_188 + local_14c * local_184 + local_140 * local_180;
          iVal7 = local_134 + 1 + local_17c;
          local_d8 = iVal7;
          local_e0 = local_154 * local_188 + local_148 * local_184 + local_13c * local_180;
          local_dc = local_150 * local_188 + local_144 * local_184 + local_138 * local_180;
          fPtr14 = local_fc;
          fPtr17 = (float *)&local_1a0;
          for (iVal11 = 10; iVal11 != 0; iVal11 = iVal11 + -1) {
            *fPtr17 = *fPtr14;
            fPtr14 = fPtr14 + 1;
            fPtr17 = fPtr17 + 1;
          }
          if (1000 < iVal7) {
            local_a0[0] = local_fc[0];
            local_a0[1] = local_fc[1];
            local_a0[2] = local_fc[2];
            if (((local_fc[0] != 0.0) || (local_fc[1] != 0.0)) || (local_fc[2] != 0.0)) {
              fVal5 = 1.0 / SQRT(local_fc[2] * local_fc[2] +
                                 local_fc[1] * local_fc[1] + local_fc[0] * local_fc[0]);
              local_a0[0] = local_fc[0] * fVal5;
              local_a0[1] = local_fc[1] * fVal5;
              local_a0[2] = local_fc[2] * fVal5;
            }
            local_a0[3] = local_e0 * local_fc[2] - local_dc * local_fc[1];
            local_90 = -(local_e4 * local_fc[2] - local_dc * local_fc[0]);
            local_168 = (double)((uint64_t)(((uint64_t)(local_90) << 32) | ((uint64_t)(local_a0[3]) & 0xFFFFFFFFULL)));
            local_160 = local_e4 * local_fc[1] - local_e0 * local_fc[0];
            local_8c = local_160;
            local_88 = local_160 * local_a0[1] - local_90 * local_a0[2];
            local_84 = -(local_160 * local_a0[0] - local_a0[3] * local_a0[2]);
            local_12c = ((uint64_t)(((uint64_t)(local_84) << 32) | ((uint64_t)(local_88) & 0xFFFFFFFFULL)));
            local_124 = local_90 * local_a0[0] - local_a0[3] * local_a0[1];
            local_80 = local_124;
            if (((local_a0[3] != 0.0) || (local_90 != 0.0)) || (local_160 != 0.0)) {
              fVal5 = 1.0 / SQRT(local_a0[3] * local_a0[3] +
                                 local_90 * local_90 + local_160 * local_160);
              local_a0[3] = local_a0[3] * fVal5;
              local_90 = local_90 * fVal5;
              local_8c = local_160 * fVal5;
            }
            if (((local_88 != 0.0) || (local_84 != 0.0)) || (local_124 != 0.0)) {
              fVal5 = 1.0 / SQRT(local_124 * local_124 + local_84 * local_84 + local_88 * local_88);
              local_88 = local_88 * fVal5;
              local_84 = local_84 * fVal5;
              local_80 = local_124 * fVal5;
            }
            fPtr14 = local_a0;
            fPtr17 = local_fc;
            for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
              *fPtr17 = *fPtr14;
              fPtr14 = fPtr14 + 1;
              fPtr17 = fPtr17 + 1;
            }
            local_d8 = 0;
          }
          local_110 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_190), 4) * fVal2) << 32) | ((uint64_t)((float)local_198 * fVal2) & 0xFFFFFFFFULL)));
          local_108 = local_180 * fVal2;
          uVal6 = Game_GetRandom();
          Random_Float(uVal6);
          Fragment_New(arg1,local_20,&local_110,0,0x434ccccd);
          local_130 = (float)((int32_t)local_130 + 1);
        } while ((int32_t)local_130 < *(int32_t *)(arg1 + 0x68));
      }
      SimpointObjContainer_SetAutoDelete(*(uint32_t *)(arg1 + 0x80),1);
    }
    uVal6 = Level_GetDynamic(arg1 + 0x70);
    iVal7 = Sound_Play(uVal6);
    if (iVal7 != 0) {
      Sound_SetPos(iVal7,local_20);
    }
    if (*(float *)(arg1 + 0x50) != 0.0) {
      local_198 = *(double *)(arg1 + 0x50);
      local_1a0 = (double)((uint64_t)(((uint64_t)(local_20) << 32) | ((uint64_t)(local_50) & 0xFFFFFFFFULL)));
      local_188 = *(float *)(arg1 + 0x84);
      local_190 = (double)((uint64_t)(((uint64_t)(0x5a) << 32) | ((uint64_t)(*(uint32_t *)(arg1 + 0x58)) & 0xFFFFFFFFULL)));
      iVal7 = 0;
      ptrVal8 = (int32_t *)Game_GetTaskList3();
      if (0 < *ptrVal8) {
        iVal11 = 8;
        do {
          iVal9 = Game_GetTaskList3();
          uVal3 = *(uint16_t *)(*(int32_t *)(iVal9 + iVal11) + 0x1c);
          uVal10 = Game_GetEvent11();
          cPtr4 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal3 + (uVal10 & 0xff) * 0x180];
          iVal9 = Game_GetTaskList3(&local_1a0);
          (*cPtr4)(*(uint32_t *)(iVal9 + iVal11));
          iVal7 = iVal7 + 1;
          iVal11 = iVal11 + 4;
          ptrVal8 = (int32_t *)Game_GetTaskList3();
        } while (iVal7 < *ptrVal8);
        return;
      }
    }
  }
  return;
}
