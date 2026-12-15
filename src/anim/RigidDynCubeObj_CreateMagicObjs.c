/*
 * Project I.G.I. (2000) - decompiled function 004C4950
 *
 * Name      : RigidDynCubeObj_CreateMagicObjs
 * Module    : anim
 * Signature : uint32_t RigidDynCubeObj_CreateMagicObjs(uint32_t arg1, int32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t RigidDynCubeObj_CreateMagicObjs(uint32_t arg1, int32_t arg2, uint32_t arg3)
{
  float fVal1;
  float fVal2;
  float fVal3;
  uint8_t bVal4;
  uint8_t * bPtr5;
  uint8_t * bPtr6;
  uint32_t uVal7;
  int32_t iVal8;
  double * dPtr9;
  float * fPtr10;
  uint8_t * bPtr11;
  double * dPtr12;
  float * fPtr13;
  uint8_t * bPtr14;
  bool bVal15;
  int32_t local_21c;
  float local_218 [4];
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  int32_t local_1f4;
  float local_1f0 [4];
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1c8 [4];
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0 [4];
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  int32_t local_178;
  uint8_t * local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_148;
  float local_144;
  int32_t local_13c;
  uint8_t * local_138;
  uint32_t local_134;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  float local_100 [6];
  float local_e8;
  float local_e4;
  float local_e0;
  uint32_t local_dc;
  float local_d8 [4];
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  uint32_t local_b4;
  uint32_t local_b0;
  uint32_t local_ac;
  double local_a8;
  double local_a0;
  double local_98;
  uint8_t * local_90;
  uint32_t local_8c;
  uint32_t local_8;
  uint32_t local_4;

  if (*(uint32_t **)(arg2 + 0x6c) != (uint32_t *)0x0) {
    local_13c = ModelLod_GetAttachCount(**(uint32_t **)(arg2 + 0x6c));
    local_21c = 0;
    if (0 < local_13c) {
      do {
        local_174 = (uint8_t *)0x0;
        bPtr5 = (uint8_t *)ModelLod_GetAttach(**(uint32_t **)(arg2 + 0x6c),local_21c);
        local_118 = (double)*(float *)(bPtr5 + 0x10);
        local_110 = (double)*(float *)(bPtr5 + 0x14);
        local_108 = (double)*(float *)(bPtr5 + 0x18);
        fVal1 = *(float *)(bPtr5 + 0x10);
        local_130 = (double)fVal1;
        fVal2 = *(float *)(bPtr5 + 0x14);
        local_128 = (double)fVal2;
        fVal3 = *(float *)(bPtr5 + 0x18);
        local_120 = (double)fVal3;
        local_a8 = (double)(*(float *)(arg2 + 0x70) * fVal1 +
                           *(float *)(arg2 + 0x78) * fVal3 + *(float *)(arg2 + 0x74) * fVal2);
        local_a0 = (double)(*(float *)(arg2 + 0x7c) * fVal1 +
                           *(float *)(arg2 + 0x84) * fVal3 + *(float *)(arg2 + 0x80) * fVal2);
        local_98 = (double)(*(float *)(arg2 + 0x8c) * fVal2 +
                           *(float *)(arg2 + 0x88) * fVal1 + *(float *)(arg2 + 0x90) * fVal3);
        dPtr9 = &local_a8;
        dPtr12 = &local_130;
        for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
          *(uint32_t *)dPtr12 = *(uint32_t *)dPtr9;
          dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
          dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
        }
        local_130 = local_a8 + *(double *)(arg2 + 0x20);
        local_128 = local_128 + *(double *)(arg2 + 0x28);
        local_120 = local_120 + *(double *)(arg2 + 0x30);
        local_16c = *(float *)(bPtr5 + 0x28);
        local_170 = *(float *)(bPtr5 + 0x1c);
        local_168 = *(float *)(bPtr5 + 0x34);
        local_148 = *(float *)(bPtr5 + 0x38) * local_16c - *(float *)(bPtr5 + 0x2c) * local_168;
        local_1f0[0] = local_170;
        local_1f0[2] = local_168;
        local_1f0[1] = local_16c;
        local_144 = -(*(float *)(bPtr5 + 0x38) * local_170 - *(float *)(bPtr5 + 0x20) * local_168)
        ;
        fVal1 = *(float *)(bPtr5 + 0x2c) * local_170 - *(float *)(bPtr5 + 0x20) * local_16c;
        if (((local_170 != 0.0) || (local_16c != 0.0)) || (local_168 != 0.0)) {
          fVal2 = 1.0 / SQRT(local_168 * local_168 + local_16c * local_16c + local_170 * local_170);
          local_1f0[0] = local_170 * fVal2;
          local_1f0[1] = local_16c * fVal2;
          local_1f0[2] = local_168 * fVal2;
        }
        local_1f0[3] = local_144 * local_168 - fVal1 * local_16c;
        local_1e0 = -(local_148 * local_168 - fVal1 * local_170);
        local_1dc = local_148 * local_16c - local_144 * local_170;
        local_1d8 = local_1dc * local_1f0[1] - local_1e0 * local_1f0[2];
        local_1d4 = -(local_1dc * local_1f0[0] - local_1f0[3] * local_1f0[2]);
        local_1d0 = local_1e0 * local_1f0[0] - local_1f0[3] * local_1f0[1];
        if (((local_1f0[3] != 0.0) || (local_1e0 != 0.0)) || (local_1dc != 0.0)) {
          fVal1 = 1.0 / SQRT(local_1e0 * local_1e0 +
                             local_1dc * local_1dc + local_1f0[3] * local_1f0[3]);
          local_1f0[3] = local_1f0[3] * fVal1;
          local_1e0 = local_1e0 * fVal1;
          local_1dc = local_1dc * fVal1;
        }
        if (((local_1d8 != 0.0) || (local_1d4 != 0.0)) || (local_1d0 != 0.0)) {
          fVal1 = 1.0 / SQRT(local_1d0 * local_1d0 + local_1d4 * local_1d4 + local_1d8 * local_1d8);
          local_1d8 = local_1d8 * fVal1;
          local_1d4 = local_1d4 * fVal1;
          local_1d0 = local_1d0 * fVal1;
        }
        fPtr10 = local_1f0;
        fPtr13 = local_d8;
        for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
          *fPtr13 = *fPtr10;
          fPtr10 = fPtr10 + 1;
          fPtr13 = fPtr13 + 1;
        }
        local_218[0] = local_d8[0] * *(float *)(arg2 + 0x70) +
                       local_c0 * *(float *)(arg2 + 0x78) +
                       local_d8[3] * *(float *)(arg2 + 0x74);
        local_b4 = 0;
        local_218[1] = local_d8[1] * *(float *)(arg2 + 0x70) +
                       local_bc * *(float *)(arg2 + 0x78) + local_c8 * *(float *)(arg2 + 0x74)
        ;
        local_218[2] = local_d8[2] * *(float *)(arg2 + 0x70) +
                       local_b8 * *(float *)(arg2 + 0x78) + local_c4 * *(float *)(arg2 + 0x74)
        ;
        local_218[3] = local_d8[0] * *(float *)(arg2 + 0x7c) +
                       local_c0 * *(float *)(arg2 + 0x84) +
                       local_d8[3] * *(float *)(arg2 + 0x80);
        local_208 = local_d8[1] * *(float *)(arg2 + 0x7c) +
                    local_bc * *(float *)(arg2 + 0x84) + local_c8 * *(float *)(arg2 + 0x80);
        local_204 = local_d8[2] * *(float *)(arg2 + 0x7c) +
                    local_b8 * *(float *)(arg2 + 0x84) + local_c4 * *(float *)(arg2 + 0x80);
        local_200 = local_d8[3] * *(float *)(arg2 + 0x8c) +
                    local_d8[0] * *(float *)(arg2 + 0x88) + local_c0 * *(float *)(arg2 + 0x90)
        ;
        local_1f4 = *(int32_t *)(arg2 + 0x94) + 1;
        local_1fc = local_c8 * *(float *)(arg2 + 0x8c) +
                    local_d8[1] * *(float *)(arg2 + 0x88) + local_bc * *(float *)(arg2 + 0x90)
        ;
        local_1f8 = local_c4 * *(float *)(arg2 + 0x8c) +
                    local_d8[2] * *(float *)(arg2 + 0x88) + local_b8 * *(float *)(arg2 + 0x90)
        ;
        fPtr10 = local_218;
        fPtr13 = local_100;
        for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
          *fPtr13 = *fPtr10;
          fPtr10 = fPtr10 + 1;
          fPtr13 = fPtr13 + 1;
        }
        if (1000 < local_1f4) {
          local_1a0[1] = local_218[1];
          local_1a0[0] = local_218[0];
          local_1a0[2] = local_218[2];
          if (((local_218[0] != 0.0) || (local_218[1] != 0.0)) || (local_218[2] != 0.0)) {
            fVal1 = 1.0 / SQRT(local_218[2] * local_218[2] +
                               local_218[1] * local_218[1] + local_218[0] * local_218[0]);
            local_1a0[0] = local_218[0] * fVal1;
            local_1a0[1] = local_218[1] * fVal1;
            local_1a0[2] = local_218[2] * fVal1;
          }
          local_1a0[3] = local_1fc * local_218[2] - local_1f8 * local_218[1];
          local_190 = -(local_200 * local_218[2] - local_1f8 * local_218[0]);
          local_18c = local_200 * local_218[1] - local_1fc * local_218[0];
          local_188 = local_18c * local_1a0[1] - local_190 * local_1a0[2];
          local_184 = -(local_18c * local_1a0[0] - local_1a0[3] * local_1a0[2]);
          local_180 = local_190 * local_1a0[0] - local_1a0[3] * local_1a0[1];
          if (((local_1a0[3] != 0.0) || (local_190 != 0.0)) || (local_18c != 0.0)) {
            fVal1 = 1.0 / SQRT(local_1a0[3] * local_1a0[3] +
                               local_190 * local_190 + local_18c * local_18c);
            local_1a0[3] = local_1a0[3] * fVal1;
            local_190 = local_190 * fVal1;
            local_18c = local_18c * fVal1;
          }
          if (((local_188 != 0.0) || (local_184 != 0.0)) || (local_180 != 0.0)) {
            fVal1 = 1.0 / SQRT(local_180 * local_180 + local_184 * local_184 + local_188 * local_188
                              );
            local_188 = local_188 * fVal1;
            local_184 = local_184 * fVal1;
            local_180 = local_180 * fVal1;
          }
          fPtr10 = local_1a0;
          fPtr13 = local_218;
          for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
            *fPtr13 = *fPtr10;
            fPtr10 = fPtr10 + 1;
            fPtr13 = fPtr13 + 1;
          }
          local_1f4 = 0;
        }
        local_1c8[0] = local_100[0];
        local_1c8[2] = local_100[2];
        local_1c8[1] = local_100[1];
        if (((local_100[0] != 0.0) || (local_100[1] != 0.0)) || (local_100[2] != 0.0)) {
          fVal1 = 1.0 / SQRT(local_100[2] * local_100[2] +
                             local_100[1] * local_100[1] + local_100[0] * local_100[0]);
          local_1c8[0] = local_100[0] * fVal1;
          local_1c8[1] = local_100[1] * fVal1;
          local_1c8[2] = local_100[2] * fVal1;
        }
        local_1c8[3] = local_100[2] * local_e4 - local_100[1] * local_e0;
        local_1b8 = -(local_e8 * local_100[2] - local_100[0] * local_e0);
        local_1b4 = local_e8 * local_100[1] - local_100[0] * local_e4;
        local_1b0 = local_1b4 * local_1c8[1] - local_1b8 * local_1c8[2];
        local_1ac = -(local_1b4 * local_1c8[0] - local_1c8[3] * local_1c8[2]);
        local_1a8 = local_1b8 * local_1c8[0] - local_1c8[3] * local_1c8[1];
        if (((local_1c8[3] != 0.0) || (local_1b8 != 0.0)) || (local_1b4 != 0.0)) {
          fVal1 = 1.0 / SQRT(local_1c8[3] * local_1c8[3] +
                             local_1b8 * local_1b8 + local_1b4 * local_1b4);
          local_1c8[3] = local_1c8[3] * fVal1;
          local_1b8 = local_1b8 * fVal1;
          local_1b4 = local_1b4 * fVal1;
        }
        if (((local_1b0 != 0.0) || (local_1ac != 0.0)) || (local_1a8 != 0.0)) {
          fVal1 = 1.0 / SQRT(local_1a8 * local_1a8 + local_1ac * local_1ac + local_1b0 * local_1b0);
          local_1b0 = local_1b0 * fVal1;
          local_1ac = local_1ac * fVal1;
          local_1a8 = local_1a8 * fVal1;
        }
        fPtr10 = local_1c8;
        fPtr13 = local_100;
        for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
          *fPtr13 = *fPtr10;
          fPtr10 = fPtr10 + 1;
          fPtr13 = fPtr13 + 1;
        }
        local_dc = 0;
        local_178 = 0;
        if (globalData_00a4433c < 1) {
label_004c56b7:
          Error_Show(string_Magic_object_type_s_not_defin_00547fc0,bPtr5,
                     *(int32_t *)(arg2 + 0x6c) + 0x14);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        bPtr14 = &globalData_00b97e00;
        bPtr6 = (uint8_t *)0x0;
        do {
          if (bPtr6 != (uint8_t *)0x0) goto label_004c55ef;
          bPtr6 = bPtr5;
          bPtr11 = bPtr14;
          do {
            bVal4 = *bPtr6;
            bVal15 = bVal4 < *bPtr11;
            if (bVal4 != *bPtr11) {
label_004c55b0:
              iVal8 = (1 - (uint32_t)bVal15) - (uint32_t)(bVal15 != 0);
              goto label_004c55b5;
            }
            if (bVal4 == 0) break;
            bVal4 = bPtr6[1];
            bVal15 = bVal4 < bPtr11[1];
            if (bVal4 != bPtr11[1]) goto label_004c55b0;
            bPtr6 = bPtr6 + 2;
            bPtr11 = bPtr11 + 2;
          } while (bVal4 != 0);
          iVal8 = 0;
label_004c55b5:
          if (iVal8 == 0) {
            local_174 = bPtr14;
          }
          local_178 = local_178 + 1;
          bPtr14 = bPtr14 + 0x28;
          bPtr6 = local_174;
        } while (local_178 < globalData_00a4433c);
        if (local_174 == (uint8_t *)0x0) goto label_004c56b7;
label_004c55ef:
        local_ac = *(uint32_t *)(bPtr6 + 0x24);
        local_134 = *(uint32_t *)(arg2 + 0x68);
        local_b0 = arg3;
        local_138 = bPtr6 + 0x10;
        iVal8 = Task_New(arg1,((uint32_t)(((uint64_t)((int16_t)((uint32_t)local_134 >> 0x10)) << 16) | ((uint64_t)(*(uint16_t *)(bPtr6 + 0x20)) & 0xFFFFULL))),&local_138);
        local_4 = *(uint32_t *)(bPtr6 + 0x24);
        local_8c = *(uint32_t *)(arg2 + 0x68);
        local_8 = arg3;
        local_90 = bPtr6 + 0x10;
        uVal7 = RigidDynCubeObj_GetEvent3();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c)])
                    (iVal8,&local_90);
        }
        local_21c = local_21c + 1;
      } while (local_21c < local_13c);
    }
  }
  return;
}
