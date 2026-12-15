/*
 * Project I.G.I. (2000) - decompiled function 004C4950
 *
 * Name      : RigidDynCubeObj_CreateMagicObjs
 * Module    : anim
 * Signature : void RigidDynCubeObj_CreateMagicObjs(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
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

void RigidDynCubeObj_CreateMagicObjs(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint8_t byteValue4;
  uint8_t *bytePointer5;
  uint8_t *bytePointer6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  double *doublePointer9;
  float *floatPointer10;
  uint8_t *bytePointer11;
  double *doublePointer12;
  float *floatPointer13;
  uint8_t *bytePointer14;
  bool byteValue15;
  int32_t localValue_21c;
  float localValue_218 [4];
  float localValue_208;
  float localValue_204;
  float localValue_200;
  float localValue_1fc;
  float localValue_1f8;
  int32_t localValue_1f4;
  float localValue_1f0 [4];
  float localValue_1e0;
  float localValue_1dc;
  float localValue_1d8;
  float localValue_1d4;
  float localValue_1d0;
  float localValue_1c8 [4];
  float localValue_1b8;
  float localValue_1b4;
  float localValue_1b0;
  float localValue_1ac;
  float localValue_1a8;
  float localValue_1a0 [4];
  float localValue_190;
  float localValue_18c;
  float localValue_188;
  float localValue_184;
  float localValue_180;
  int32_t localValue_178;
  uint8_t *localValue_174;
  float localValue_170;
  float localValue_16c;
  float localValue_168;
  float localValue_148;
  float localValue_144;
  int32_t localValue_13c;
  uint8_t *localValue_138;
  uint32_t localValue_134;
  double localValue_130;
  double localValue_128;
  double localValue_120;
  double localValue_118;
  double localValue_110;
  double localValue_108;
  float localValue_100 [6];
  float localValue_e8;
  float localValue_e4;
  float localValue_e0;
  uint32_t localValue_dc;
  float localValue_d8 [4];
  float localValue_c8;
  float localValue_c4;
  float localValue_c0;
  float localValue_bc;
  float localValue_b8;
  uint32_t localValue_b4;
  uint32_t localValue_b0;
  uint32_t localValue_ac;
  double localValue_a8;
  double localValue_a0;
  double localValue_98;
  uint8_t *localValue_90;
  uint32_t localValue_8c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  if (*(uint32_t **)(parameter2 + 0x6c) != (uint32_t *)0x0) {
    localValue_13c = ModelLod_GetAttachCount(**(uint32_t **)(parameter2 + 0x6c));
    localValue_21c = 0;
    if (0 < localValue_13c) {
      do {
        localValue_174 = (uint8_t *)0x0;
        bytePointer5 = (uint8_t *)ModelLod_GetAttach(**(uint32_t **)(parameter2 + 0x6c),localValue_21c);
        localValue_118 = (double)*(float *)(bytePointer5 + 0x10);
        localValue_110 = (double)*(float *)(bytePointer5 + 0x14);
        localValue_108 = (double)*(float *)(bytePointer5 + 0x18);
        floatValue1 = *(float *)(bytePointer5 + 0x10);
        localValue_130 = (double)floatValue1;
        floatValue2 = *(float *)(bytePointer5 + 0x14);
        localValue_128 = (double)floatValue2;
        floatValue3 = *(float *)(bytePointer5 + 0x18);
        localValue_120 = (double)floatValue3;
        localValue_a8 = (double)(*(float *)(parameter2 + 0x70) * floatValue1 +
                           *(float *)(parameter2 + 0x78) * floatValue3 + *(float *)(parameter2 + 0x74) * floatValue2);
        localValue_a0 = (double)(*(float *)(parameter2 + 0x7c) * floatValue1 +
                           *(float *)(parameter2 + 0x84) * floatValue3 + *(float *)(parameter2 + 0x80) * floatValue2);
        localValue_98 = (double)(*(float *)(parameter2 + 0x8c) * floatValue2 +
                           *(float *)(parameter2 + 0x88) * floatValue1 + *(float *)(parameter2 + 0x90) * floatValue3);
        doublePointer9 = &localValue_a8;
        doublePointer12 = &localValue_130;
        for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
          *(uint32_t *)doublePointer12 = *(uint32_t *)doublePointer9;
          doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
          doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
        }
        localValue_130 = localValue_a8 + *(double *)(parameter2 + 0x20);
        localValue_128 = localValue_128 + *(double *)(parameter2 + 0x28);
        localValue_120 = localValue_120 + *(double *)(parameter2 + 0x30);
        localValue_16c = *(float *)(bytePointer5 + 0x28);
        localValue_170 = *(float *)(bytePointer5 + 0x1c);
        localValue_168 = *(float *)(bytePointer5 + 0x34);
        localValue_148 = *(float *)(bytePointer5 + 0x38) * localValue_16c - *(float *)(bytePointer5 + 0x2c) * localValue_168;
        localValue_1f0[0] = localValue_170;
        localValue_1f0[2] = localValue_168;
        localValue_1f0[1] = localValue_16c;
        localValue_144 = -(*(float *)(bytePointer5 + 0x38) * localValue_170 - *(float *)(bytePointer5 + 0x20) * localValue_168)
        ;
        floatValue1 = *(float *)(bytePointer5 + 0x2c) * localValue_170 - *(float *)(bytePointer5 + 0x20) * localValue_16c;
        if (((localValue_170 != 0.0) || (localValue_16c != 0.0)) || (localValue_168 != 0.0)) {
          floatValue2 = 1.0 / SQRT(localValue_168 * localValue_168 + localValue_16c * localValue_16c + localValue_170 * localValue_170);
          localValue_1f0[0] = localValue_170 * floatValue2;
          localValue_1f0[1] = localValue_16c * floatValue2;
          localValue_1f0[2] = localValue_168 * floatValue2;
        }
        localValue_1f0[3] = localValue_144 * localValue_168 - floatValue1 * localValue_16c;
        localValue_1e0 = -(localValue_148 * localValue_168 - floatValue1 * localValue_170);
        localValue_1dc = localValue_148 * localValue_16c - localValue_144 * localValue_170;
        localValue_1d8 = localValue_1dc * localValue_1f0[1] - localValue_1e0 * localValue_1f0[2];
        localValue_1d4 = -(localValue_1dc * localValue_1f0[0] - localValue_1f0[3] * localValue_1f0[2]);
        localValue_1d0 = localValue_1e0 * localValue_1f0[0] - localValue_1f0[3] * localValue_1f0[1];
        if (((localValue_1f0[3] != 0.0) || (localValue_1e0 != 0.0)) || (localValue_1dc != 0.0)) {
          floatValue1 = 1.0 / SQRT(localValue_1e0 * localValue_1e0 +
                             localValue_1dc * localValue_1dc + localValue_1f0[3] * localValue_1f0[3]);
          localValue_1f0[3] = localValue_1f0[3] * floatValue1;
          localValue_1e0 = localValue_1e0 * floatValue1;
          localValue_1dc = localValue_1dc * floatValue1;
        }
        if (((localValue_1d8 != 0.0) || (localValue_1d4 != 0.0)) || (localValue_1d0 != 0.0)) {
          floatValue1 = 1.0 / SQRT(localValue_1d0 * localValue_1d0 + localValue_1d4 * localValue_1d4 + localValue_1d8 * localValue_1d8);
          localValue_1d8 = localValue_1d8 * floatValue1;
          localValue_1d4 = localValue_1d4 * floatValue1;
          localValue_1d0 = localValue_1d0 * floatValue1;
        }
        floatPointer10 = localValue_1f0;
        floatPointer13 = localValue_d8;
        for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
          *floatPointer13 = *floatPointer10;
          floatPointer10 = floatPointer10 + 1;
          floatPointer13 = floatPointer13 + 1;
        }
        localValue_218[0] = localValue_d8[0] * *(float *)(parameter2 + 0x70) +
                       localValue_c0 * *(float *)(parameter2 + 0x78) +
                       localValue_d8[3] * *(float *)(parameter2 + 0x74);
        localValue_b4 = 0;
        localValue_218[1] = localValue_d8[1] * *(float *)(parameter2 + 0x70) +
                       localValue_bc * *(float *)(parameter2 + 0x78) + localValue_c8 * *(float *)(parameter2 + 0x74)
        ;
        localValue_218[2] = localValue_d8[2] * *(float *)(parameter2 + 0x70) +
                       localValue_b8 * *(float *)(parameter2 + 0x78) + localValue_c4 * *(float *)(parameter2 + 0x74)
        ;
        localValue_218[3] = localValue_d8[0] * *(float *)(parameter2 + 0x7c) +
                       localValue_c0 * *(float *)(parameter2 + 0x84) +
                       localValue_d8[3] * *(float *)(parameter2 + 0x80);
        localValue_208 = localValue_d8[1] * *(float *)(parameter2 + 0x7c) +
                    localValue_bc * *(float *)(parameter2 + 0x84) + localValue_c8 * *(float *)(parameter2 + 0x80);
        localValue_204 = localValue_d8[2] * *(float *)(parameter2 + 0x7c) +
                    localValue_b8 * *(float *)(parameter2 + 0x84) + localValue_c4 * *(float *)(parameter2 + 0x80);
        localValue_200 = localValue_d8[3] * *(float *)(parameter2 + 0x8c) +
                    localValue_d8[0] * *(float *)(parameter2 + 0x88) + localValue_c0 * *(float *)(parameter2 + 0x90)
        ;
        localValue_1f4 = *(int32_t *)(parameter2 + 0x94) + 1;
        localValue_1fc = localValue_c8 * *(float *)(parameter2 + 0x8c) +
                    localValue_d8[1] * *(float *)(parameter2 + 0x88) + localValue_bc * *(float *)(parameter2 + 0x90)
        ;
        localValue_1f8 = localValue_c4 * *(float *)(parameter2 + 0x8c) +
                    localValue_d8[2] * *(float *)(parameter2 + 0x88) + localValue_b8 * *(float *)(parameter2 + 0x90)
        ;
        floatPointer10 = localValue_218;
        floatPointer13 = localValue_100;
        for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
          *floatPointer13 = *floatPointer10;
          floatPointer10 = floatPointer10 + 1;
          floatPointer13 = floatPointer13 + 1;
        }
        if (1000 < localValue_1f4) {
          localValue_1a0[1] = localValue_218[1];
          localValue_1a0[0] = localValue_218[0];
          localValue_1a0[2] = localValue_218[2];
          if (((localValue_218[0] != 0.0) || (localValue_218[1] != 0.0)) || (localValue_218[2] != 0.0)) {
            floatValue1 = 1.0 / SQRT(localValue_218[2] * localValue_218[2] +
                               localValue_218[1] * localValue_218[1] + localValue_218[0] * localValue_218[0]);
            localValue_1a0[0] = localValue_218[0] * floatValue1;
            localValue_1a0[1] = localValue_218[1] * floatValue1;
            localValue_1a0[2] = localValue_218[2] * floatValue1;
          }
          localValue_1a0[3] = localValue_1fc * localValue_218[2] - localValue_1f8 * localValue_218[1];
          localValue_190 = -(localValue_200 * localValue_218[2] - localValue_1f8 * localValue_218[0]);
          localValue_18c = localValue_200 * localValue_218[1] - localValue_1fc * localValue_218[0];
          localValue_188 = localValue_18c * localValue_1a0[1] - localValue_190 * localValue_1a0[2];
          localValue_184 = -(localValue_18c * localValue_1a0[0] - localValue_1a0[3] * localValue_1a0[2]);
          localValue_180 = localValue_190 * localValue_1a0[0] - localValue_1a0[3] * localValue_1a0[1];
          if (((localValue_1a0[3] != 0.0) || (localValue_190 != 0.0)) || (localValue_18c != 0.0)) {
            floatValue1 = 1.0 / SQRT(localValue_1a0[3] * localValue_1a0[3] +
                               localValue_190 * localValue_190 + localValue_18c * localValue_18c);
            localValue_1a0[3] = localValue_1a0[3] * floatValue1;
            localValue_190 = localValue_190 * floatValue1;
            localValue_18c = localValue_18c * floatValue1;
          }
          if (((localValue_188 != 0.0) || (localValue_184 != 0.0)) || (localValue_180 != 0.0)) {
            floatValue1 = 1.0 / SQRT(localValue_180 * localValue_180 + localValue_184 * localValue_184 + localValue_188 * localValue_188
                              );
            localValue_188 = localValue_188 * floatValue1;
            localValue_184 = localValue_184 * floatValue1;
            localValue_180 = localValue_180 * floatValue1;
          }
          floatPointer10 = localValue_1a0;
          floatPointer13 = localValue_218;
          for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
            *floatPointer13 = *floatPointer10;
            floatPointer10 = floatPointer10 + 1;
            floatPointer13 = floatPointer13 + 1;
          }
          localValue_1f4 = 0;
        }
        localValue_1c8[0] = localValue_100[0];
        localValue_1c8[2] = localValue_100[2];
        localValue_1c8[1] = localValue_100[1];
        if (((localValue_100[0] != 0.0) || (localValue_100[1] != 0.0)) || (localValue_100[2] != 0.0)) {
          floatValue1 = 1.0 / SQRT(localValue_100[2] * localValue_100[2] +
                             localValue_100[1] * localValue_100[1] + localValue_100[0] * localValue_100[0]);
          localValue_1c8[0] = localValue_100[0] * floatValue1;
          localValue_1c8[1] = localValue_100[1] * floatValue1;
          localValue_1c8[2] = localValue_100[2] * floatValue1;
        }
        localValue_1c8[3] = localValue_100[2] * localValue_e4 - localValue_100[1] * localValue_e0;
        localValue_1b8 = -(localValue_e8 * localValue_100[2] - localValue_100[0] * localValue_e0);
        localValue_1b4 = localValue_e8 * localValue_100[1] - localValue_100[0] * localValue_e4;
        localValue_1b0 = localValue_1b4 * localValue_1c8[1] - localValue_1b8 * localValue_1c8[2];
        localValue_1ac = -(localValue_1b4 * localValue_1c8[0] - localValue_1c8[3] * localValue_1c8[2]);
        localValue_1a8 = localValue_1b8 * localValue_1c8[0] - localValue_1c8[3] * localValue_1c8[1];
        if (((localValue_1c8[3] != 0.0) || (localValue_1b8 != 0.0)) || (localValue_1b4 != 0.0)) {
          floatValue1 = 1.0 / SQRT(localValue_1c8[3] * localValue_1c8[3] +
                             localValue_1b8 * localValue_1b8 + localValue_1b4 * localValue_1b4);
          localValue_1c8[3] = localValue_1c8[3] * floatValue1;
          localValue_1b8 = localValue_1b8 * floatValue1;
          localValue_1b4 = localValue_1b4 * floatValue1;
        }
        if (((localValue_1b0 != 0.0) || (localValue_1ac != 0.0)) || (localValue_1a8 != 0.0)) {
          floatValue1 = 1.0 / SQRT(localValue_1a8 * localValue_1a8 + localValue_1ac * localValue_1ac + localValue_1b0 * localValue_1b0);
          localValue_1b0 = localValue_1b0 * floatValue1;
          localValue_1ac = localValue_1ac * floatValue1;
          localValue_1a8 = localValue_1a8 * floatValue1;
        }
        floatPointer10 = localValue_1c8;
        floatPointer13 = localValue_100;
        for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
          *floatPointer13 = *floatPointer10;
          floatPointer10 = floatPointer10 + 1;
          floatPointer13 = floatPointer13 + 1;
        }
        localValue_dc = 0;
        localValue_178 = 0;
        if (globalData_00a4433c < 1) {
label_004c56b7:
          Error_Show(string_Magic_object_type_s_not_defin_00547fc0,bytePointer5,
                     *(int32_t *)(parameter2 + 0x6c) + 0x14);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        bytePointer14 = &globalData_00b97e00;
        bytePointer6 = (uint8_t *)0x0;
        do {
          if (bytePointer6 != (uint8_t *)0x0) goto label_004c55ef;
          bytePointer6 = bytePointer5;
          bytePointer11 = bytePointer14;
          do {
            byteValue4 = *bytePointer6;
            byteValue15 = byteValue4 < *bytePointer11;
            if (byteValue4 != *bytePointer11) {
label_004c55b0:
              integerValue8 = (1 - (uint32_t)byteValue15) - (uint32_t)(byteValue15 != 0);
              goto label_004c55b5;
            }
            if (byteValue4 == 0) break;
            byteValue4 = bytePointer6[1];
            byteValue15 = byteValue4 < bytePointer11[1];
            if (byteValue4 != bytePointer11[1]) goto label_004c55b0;
            bytePointer6 = bytePointer6 + 2;
            bytePointer11 = bytePointer11 + 2;
          } while (byteValue4 != 0);
          integerValue8 = 0;
label_004c55b5:
          if (integerValue8 == 0) {
            localValue_174 = bytePointer14;
          }
          localValue_178 = localValue_178 + 1;
          bytePointer14 = bytePointer14 + 0x28;
          bytePointer6 = localValue_174;
        } while (localValue_178 < globalData_00a4433c);
        if (localValue_174 == (uint8_t *)0x0) goto label_004c56b7;
label_004c55ef:
        localValue_ac = *(uint32_t *)(bytePointer6 + 0x24);
        localValue_134 = *(uint32_t *)(parameter2 + 0x68);
        localValue_b0 = parameter3;
        localValue_138 = bytePointer6 + 0x10;
        integerValue8 = Object_Create(parameter1,((uint32_t)(((uint64_t)((int16_t)((uint32_t)localValue_134 >> 0x10)) << 16) | ((uint64_t)(*(uint16_t *)(bytePointer6 + 0x20)) & 0xFFFFULL))),&localValue_138);
        localValue_4 = *(uint32_t *)(bytePointer6 + 0x24);
        localValue_8c = *(uint32_t *)(parameter2 + 0x68);
        localValue_8 = parameter3;
        localValue_90 = bytePointer6 + 0x10;
        unsignedValue7 = RigidDynCubeObj_GetEvent3();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c)])
                    (integerValue8,&localValue_90);
        }
        localValue_21c = localValue_21c + 1;
      } while (localValue_21c < localValue_13c);
    }
  }
  return;
}
