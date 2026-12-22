/*
 * Project I.G.I. (2000) - decompiled function 004C4950
 *
 * Name      : RigidDynCubeObj_CreateMagicObjs
 * Module    : anim
 * Signature : uint32_t RigidDynCubeObj_CreateMagicObjs(uint32_t parent, int32_t object, uint32_t owner)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t RigidDynCubeObj_CreateMagicObjs(uint32_t parent, int32_t object, uint32_t owner)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint8_t byteValue4;
  uint8_t * attach;
  uint8_t * bytePtr6;
  uint32_t event3;
  int32_t intValue8;
  double * doublePtr9;
  float * floatPtr10;
  uint8_t * bytePtr11;
  double * doublePtr12;
  float * floatPtr13;
  uint8_t * bytePtr14;
  bool byteValue15;
  int32_t localVar_21c;
  float localVar_218 [4];
  float localVar_208;
  float localVar_204;
  float localVar_200;
  float localVar_1fc;
  float localVar_1f8;
  int32_t localVar_1f4;
  float localVar_1f0 [4];
  float localVar_1e0;
  float localVar_1dc;
  float localVar_1d8;
  float localVar_1d4;
  float localVar_1d0;
  float localVar_1c8 [4];
  float localVar_1b8;
  float localVar_1b4;
  float localVar_1b0;
  float localVar_1ac;
  float localVar_1a8;
  float localVar_1a0 [4];
  float localVar_190;
  float localVar_18c;
  float localVar_188;
  float localVar_184;
  float localVar_180;
  int32_t localVar_178;
  uint8_t * localVar_174;
  float localVar_170;
  float localVar_16c;
  float localVar_168;
  float localVar_148;
  float localVar_144;
  int32_t attachCount;
  uint8_t * localVar_138;
  uint32_t localVar_134;
  double localVar_130;
  double localVar_128;
  double localVar_120;
  double localVar_118;
  double localVar_110;
  double localVar_108;
  float localVar_100 [6];
  float localVar_e8;
  float localVar_e4;
  float localVar_e0;
  uint32_t localVar_dc;
  float localVar_d8 [4];
  float localVar_c8;
  float localVar_c4;
  float localVar_c0;
  float localVar_bc;
  float localVar_b8;
  uint32_t localVar_b4;
  uint32_t localVar_b0;
  uint32_t localVar_ac;
  double localVar_a8;
  double localVar_a0;
  double localVar_98;
  uint8_t * localVar_90;
  uint32_t localVar_8c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  if (*(uint32_t **)(object + 0x6c) != (uint32_t *)0x0) {
    attachCount = ModelLod_GetAttachCount((ModelLod *)(uintptr_t)(**(uint32_t **)(object + 0x6c)));
    localVar_21c = 0;
    if (0 < attachCount) {
      do {
        localVar_174 = (uint8_t *)0x0;
        attach = (uint8_t *)ModelLod_GetAttach((ModelLod *)(uintptr_t)(**(uint32_t **)(object + 0x6c)), (int)(localVar_21c));
        localVar_118 = (double)*(float *)(attach + 0x10);
        localVar_110 = (double)*(float *)(attach + 0x14);
        localVar_108 = (double)*(float *)(attach + 0x18);
        floatValue1 = *(float *)(attach + 0x10);
        localVar_130 = (double)floatValue1;
        floatValue2 = *(float *)(attach + 0x14);
        localVar_128 = (double)floatValue2;
        floatValue3 = *(float *)(attach + 0x18);
        localVar_120 = (double)floatValue3;
        localVar_a8 = (double)(*(float *)(object + 0x70) * floatValue1 +
                           *(float *)(object + 0x78) * floatValue3 + *(float *)(object + 0x74) * floatValue2);
        localVar_a0 = (double)(*(float *)(object + 0x7c) * floatValue1 +
                           *(float *)(object + 0x84) * floatValue3 + *(float *)(object + 0x80) * floatValue2);
        localVar_98 = (double)(*(float *)(object + 0x8c) * floatValue2 +
                           *(float *)(object + 0x88) * floatValue1 + *(float *)(object + 0x90) * floatValue3);
        doublePtr9 = &localVar_a8;
        doublePtr12 = &localVar_130;
        for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
          *(uint32_t *)doublePtr12 = *(uint32_t *)doublePtr9;
          doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
          doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
        }
        localVar_130 = localVar_a8 + *(double *)(object + 0x20);
        localVar_128 = localVar_128 + *(double *)(object + 0x28);
        localVar_120 = localVar_120 + *(double *)(object + 0x30);
        localVar_16c = *(float *)(attach + 0x28);
        localVar_170 = *(float *)(attach + 0x1c);
        localVar_168 = *(float *)(attach + 0x34);
        localVar_148 = *(float *)(attach + 0x38) * localVar_16c - *(float *)(attach + 0x2c) * localVar_168;
        localVar_1f0[0] = localVar_170;
        localVar_1f0[2] = localVar_168;
        localVar_1f0[1] = localVar_16c;
        localVar_144 = -(*(float *)(attach + 0x38) * localVar_170 - *(float *)(attach + 0x20) * localVar_168)
        ;
        floatValue1 = *(float *)(attach + 0x2c) * localVar_170 - *(float *)(attach + 0x20) * localVar_16c;
        if (((localVar_170 != 0.0) || (localVar_16c != 0.0)) || (localVar_168 != 0.0)) {
          floatValue2 = 1.0 / SQRT(localVar_168 * localVar_168 + localVar_16c * localVar_16c + localVar_170 * localVar_170);
          localVar_1f0[0] = localVar_170 * floatValue2;
          localVar_1f0[1] = localVar_16c * floatValue2;
          localVar_1f0[2] = localVar_168 * floatValue2;
        }
        localVar_1f0[3] = localVar_144 * localVar_168 - floatValue1 * localVar_16c;
        localVar_1e0 = -(localVar_148 * localVar_168 - floatValue1 * localVar_170);
        localVar_1dc = localVar_148 * localVar_16c - localVar_144 * localVar_170;
        localVar_1d8 = localVar_1dc * localVar_1f0[1] - localVar_1e0 * localVar_1f0[2];
        localVar_1d4 = -(localVar_1dc * localVar_1f0[0] - localVar_1f0[3] * localVar_1f0[2]);
        localVar_1d0 = localVar_1e0 * localVar_1f0[0] - localVar_1f0[3] * localVar_1f0[1];
        if (((localVar_1f0[3] != 0.0) || (localVar_1e0 != 0.0)) || (localVar_1dc != 0.0)) {
          floatValue1 = 1.0 / SQRT(localVar_1e0 * localVar_1e0 +
                             localVar_1dc * localVar_1dc + localVar_1f0[3] * localVar_1f0[3]);
          localVar_1f0[3] = localVar_1f0[3] * floatValue1;
          localVar_1e0 = localVar_1e0 * floatValue1;
          localVar_1dc = localVar_1dc * floatValue1;
        }
        if (((localVar_1d8 != 0.0) || (localVar_1d4 != 0.0)) || (localVar_1d0 != 0.0)) {
          floatValue1 = 1.0 / SQRT(localVar_1d0 * localVar_1d0 + localVar_1d4 * localVar_1d4 + localVar_1d8 * localVar_1d8);
          localVar_1d8 = localVar_1d8 * floatValue1;
          localVar_1d4 = localVar_1d4 * floatValue1;
          localVar_1d0 = localVar_1d0 * floatValue1;
        }
        floatPtr10 = localVar_1f0;
        floatPtr13 = localVar_d8;
        for (intValue8 = 10; intValue8 != 0; intValue8 = intValue8 + -1) {
          *floatPtr13 = *floatPtr10;
          floatPtr10 = floatPtr10 + 1;
          floatPtr13 = floatPtr13 + 1;
        }
        localVar_218[0] = localVar_d8[0] * *(float *)(object + 0x70) +
                       localVar_c0 * *(float *)(object + 0x78) +
                       localVar_d8[3] * *(float *)(object + 0x74);
        localVar_b4 = 0;
        localVar_218[1] = localVar_d8[1] * *(float *)(object + 0x70) +
                       localVar_bc * *(float *)(object + 0x78) + localVar_c8 * *(float *)(object + 0x74)
        ;
        localVar_218[2] = localVar_d8[2] * *(float *)(object + 0x70) +
                       localVar_b8 * *(float *)(object + 0x78) + localVar_c4 * *(float *)(object + 0x74)
        ;
        localVar_218[3] = localVar_d8[0] * *(float *)(object + 0x7c) +
                       localVar_c0 * *(float *)(object + 0x84) +
                       localVar_d8[3] * *(float *)(object + 0x80);
        localVar_208 = localVar_d8[1] * *(float *)(object + 0x7c) +
                    localVar_bc * *(float *)(object + 0x84) + localVar_c8 * *(float *)(object + 0x80);
        localVar_204 = localVar_d8[2] * *(float *)(object + 0x7c) +
                    localVar_b8 * *(float *)(object + 0x84) + localVar_c4 * *(float *)(object + 0x80);
        localVar_200 = localVar_d8[3] * *(float *)(object + 0x8c) +
                    localVar_d8[0] * *(float *)(object + 0x88) + localVar_c0 * *(float *)(object + 0x90)
        ;
        localVar_1f4 = *(int32_t *)(object + 0x94) + 1;
        localVar_1fc = localVar_c8 * *(float *)(object + 0x8c) +
                    localVar_d8[1] * *(float *)(object + 0x88) + localVar_bc * *(float *)(object + 0x90)
        ;
        localVar_1f8 = localVar_c4 * *(float *)(object + 0x8c) +
                    localVar_d8[2] * *(float *)(object + 0x88) + localVar_b8 * *(float *)(object + 0x90)
        ;
        floatPtr10 = localVar_218;
        floatPtr13 = localVar_100;
        for (intValue8 = 10; intValue8 != 0; intValue8 = intValue8 + -1) {
          *floatPtr13 = *floatPtr10;
          floatPtr10 = floatPtr10 + 1;
          floatPtr13 = floatPtr13 + 1;
        }
        if (1000 < localVar_1f4) {
          localVar_1a0[1] = localVar_218[1];
          localVar_1a0[0] = localVar_218[0];
          localVar_1a0[2] = localVar_218[2];
          if (((localVar_218[0] != 0.0) || (localVar_218[1] != 0.0)) || (localVar_218[2] != 0.0)) {
            floatValue1 = 1.0 / SQRT(localVar_218[2] * localVar_218[2] +
                               localVar_218[1] * localVar_218[1] + localVar_218[0] * localVar_218[0]);
            localVar_1a0[0] = localVar_218[0] * floatValue1;
            localVar_1a0[1] = localVar_218[1] * floatValue1;
            localVar_1a0[2] = localVar_218[2] * floatValue1;
          }
          localVar_1a0[3] = localVar_1fc * localVar_218[2] - localVar_1f8 * localVar_218[1];
          localVar_190 = -(localVar_200 * localVar_218[2] - localVar_1f8 * localVar_218[0]);
          localVar_18c = localVar_200 * localVar_218[1] - localVar_1fc * localVar_218[0];
          localVar_188 = localVar_18c * localVar_1a0[1] - localVar_190 * localVar_1a0[2];
          localVar_184 = -(localVar_18c * localVar_1a0[0] - localVar_1a0[3] * localVar_1a0[2]);
          localVar_180 = localVar_190 * localVar_1a0[0] - localVar_1a0[3] * localVar_1a0[1];
          if (((localVar_1a0[3] != 0.0) || (localVar_190 != 0.0)) || (localVar_18c != 0.0)) {
            floatValue1 = 1.0 / SQRT(localVar_1a0[3] * localVar_1a0[3] +
                               localVar_190 * localVar_190 + localVar_18c * localVar_18c);
            localVar_1a0[3] = localVar_1a0[3] * floatValue1;
            localVar_190 = localVar_190 * floatValue1;
            localVar_18c = localVar_18c * floatValue1;
          }
          if (((localVar_188 != 0.0) || (localVar_184 != 0.0)) || (localVar_180 != 0.0)) {
            floatValue1 = 1.0 / SQRT(localVar_180 * localVar_180 + localVar_184 * localVar_184 + localVar_188 * localVar_188
                              );
            localVar_188 = localVar_188 * floatValue1;
            localVar_184 = localVar_184 * floatValue1;
            localVar_180 = localVar_180 * floatValue1;
          }
          floatPtr10 = localVar_1a0;
          floatPtr13 = localVar_218;
          for (intValue8 = 10; intValue8 != 0; intValue8 = intValue8 + -1) {
            *floatPtr13 = *floatPtr10;
            floatPtr10 = floatPtr10 + 1;
            floatPtr13 = floatPtr13 + 1;
          }
          localVar_1f4 = 0;
        }
        localVar_1c8[0] = localVar_100[0];
        localVar_1c8[2] = localVar_100[2];
        localVar_1c8[1] = localVar_100[1];
        if (((localVar_100[0] != 0.0) || (localVar_100[1] != 0.0)) || (localVar_100[2] != 0.0)) {
          floatValue1 = 1.0 / SQRT(localVar_100[2] * localVar_100[2] +
                             localVar_100[1] * localVar_100[1] + localVar_100[0] * localVar_100[0]);
          localVar_1c8[0] = localVar_100[0] * floatValue1;
          localVar_1c8[1] = localVar_100[1] * floatValue1;
          localVar_1c8[2] = localVar_100[2] * floatValue1;
        }
        localVar_1c8[3] = localVar_100[2] * localVar_e4 - localVar_100[1] * localVar_e0;
        localVar_1b8 = -(localVar_e8 * localVar_100[2] - localVar_100[0] * localVar_e0);
        localVar_1b4 = localVar_e8 * localVar_100[1] - localVar_100[0] * localVar_e4;
        localVar_1b0 = localVar_1b4 * localVar_1c8[1] - localVar_1b8 * localVar_1c8[2];
        localVar_1ac = -(localVar_1b4 * localVar_1c8[0] - localVar_1c8[3] * localVar_1c8[2]);
        localVar_1a8 = localVar_1b8 * localVar_1c8[0] - localVar_1c8[3] * localVar_1c8[1];
        if (((localVar_1c8[3] != 0.0) || (localVar_1b8 != 0.0)) || (localVar_1b4 != 0.0)) {
          floatValue1 = 1.0 / SQRT(localVar_1c8[3] * localVar_1c8[3] +
                             localVar_1b8 * localVar_1b8 + localVar_1b4 * localVar_1b4);
          localVar_1c8[3] = localVar_1c8[3] * floatValue1;
          localVar_1b8 = localVar_1b8 * floatValue1;
          localVar_1b4 = localVar_1b4 * floatValue1;
        }
        if (((localVar_1b0 != 0.0) || (localVar_1ac != 0.0)) || (localVar_1a8 != 0.0)) {
          floatValue1 = 1.0 / SQRT(localVar_1a8 * localVar_1a8 + localVar_1ac * localVar_1ac + localVar_1b0 * localVar_1b0);
          localVar_1b0 = localVar_1b0 * floatValue1;
          localVar_1ac = localVar_1ac * floatValue1;
          localVar_1a8 = localVar_1a8 * floatValue1;
        }
        floatPtr10 = localVar_1c8;
        floatPtr13 = localVar_100;
        for (intValue8 = 10; intValue8 != 0; intValue8 = intValue8 + -1) {
          *floatPtr13 = *floatPtr10;
          floatPtr10 = floatPtr10 + 1;
          floatPtr13 = floatPtr13 + 1;
        }
        localVar_dc = 0;
        localVar_178 = 0;
        if (globalData_00a4433c < 1) {
label_004c56b7:
          Error_Show((const char *)(uintptr_t)(string_Magic_object_type_s_not_defin_00547fc0), attach, *(int32_t *)(object + 0x6c) + 0x14);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        bytePtr14 = &globalData_00b97e00;
        bytePtr6 = (uint8_t *)0x0;
        do {
          if (bytePtr6 != (uint8_t *)0x0) goto label_004c55ef;
          bytePtr6 = attach;
          bytePtr11 = bytePtr14;
          do {
            byteValue4 = *bytePtr6;
            byteValue15 = byteValue4 < *bytePtr11;
            if (byteValue4 != *bytePtr11) {
label_004c55b0:
              intValue8 = (1 - (uint32_t)byteValue15) - (uint32_t)(byteValue15 != 0);
              goto label_004c55b5;
            }
            if (byteValue4 == 0) break;
            byteValue4 = bytePtr6[1];
            byteValue15 = byteValue4 < bytePtr11[1];
            if (byteValue4 != bytePtr11[1]) goto label_004c55b0;
            bytePtr6 = bytePtr6 + 2;
            bytePtr11 = bytePtr11 + 2;
          } while (byteValue4 != 0);
          intValue8 = 0;
label_004c55b5:
          if (intValue8 == 0) {
            localVar_174 = bytePtr14;
          }
          localVar_178 = localVar_178 + 1;
          bytePtr14 = bytePtr14 + 0x28;
          bytePtr6 = localVar_174;
        } while (localVar_178 < globalData_00a4433c);
        if (localVar_174 == (uint8_t *)0x0) goto label_004c56b7;
label_004c55ef:
        localVar_ac = *(uint32_t *)(bytePtr6 + 0x24);
        localVar_134 = *(uint32_t *)(object + 0x68);
        localVar_b0 = owner;
        localVar_138 = bytePtr6 + 0x10;
        intValue8 = Task_New(parent,((uint32_t)(((uint64_t)((int16_t)((uint32_t)localVar_134 >> 0x10)) << 16) | ((uint64_t)(*(uint16_t *)(bytePtr6 + 0x20)) & 0xFFFFULL))),&localVar_138);
        localVar_4 = *(uint32_t *)(bytePtr6 + 0x24);
        localVar_8c = *(uint32_t *)(object + 0x68);
        localVar_8 = owner;
        localVar_90 = bytePtr6 + 0x10;
        event3 = RigidDynCubeObj_GetEvent3();
        if ((CodePointer *)(&globalData_00a96ae0)[(event3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue8 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(event3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue8 + 0x1c)])
                    (intValue8,&localVar_90);
        }
        localVar_21c = localVar_21c + 1;
      } while (localVar_21c < attachCount);
    }
  }
  return 0;
}
