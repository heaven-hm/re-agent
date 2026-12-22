/*
 * Project I.G.I. (2000) - decompiled function 0042C630
 *
 * Name      : Rotor_DrawPrim
 * Module    : vehicle
 * Signature : void Rotor_DrawPrim(Prim * prim)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Rotor_DrawPrim(Prim * prim)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(prim));
  uint32_t * uintPtr1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  int32_t drawRigidMethod;
  uint32_t * uintPtr6;
  float * floatPtr7;
  float * floatPtr8;
  uint32_t * uintPtr9;
  float * floatPtr10;
  float stackFloat_238;
  float stackFloat_21c;
  float afStack_200 [4];
  float stackFloat_1f0;
  float stackFloat_1ec;
  float stackFloat_1e8;
  float stackFloat_1e4;
  float stackFloat_1e0;
  int32_t stackInt_1dc;
  float afStack_1d8 [4];
  float stackFloat_1c8;
  float stackFloat_1c4;
  float stackFloat_1c0;
  float stackFloat_1bc;
  float stackFloat_1b8;
  int32_t stackInt_1b4;
  float afStack_1b0 [4];
  float stackFloat_1a0;
  float stackFloat_19c;
  float stackFloat_198;
  float stackFloat_194;
  float stackFloat_190;
  float afStack_188 [4];
  float stackFloat_178;
  float stackFloat_174;
  float stackFloat_170;
  float stackFloat_16c;
  float stackFloat_168;
  int32_t stackInt_160;
  int32_t stackInt_15c;
  float stackFloat_158;
  float stackFloat_154;
  float stackFloat_150;
  float stackFloat_14c;
  float stackFloat_148;
  float stackFloat_144;
  float stackFloat_140;
  float stackFloat_13c;
  float stackFloat_138;
  int32_t stackInt_134;
  float afStack_130 [4];
  float stackFloat_120;
  float stackFloat_11c;
  float stackFloat_118;
  float stackFloat_114;
  float stackFloat_110;
  float stackFloat_108;
  uint32_t * stackUintPtr_104;
  uint32_t stackUint_100;
  uint32_t stackUint_fc;
  uint32_t stackUint_f8;
  uint32_t stackUint_f4;
  uint32_t stackBytes_f0 [27];
  int32_t stackInt_84;
  float afStack_80 [4];
  float stackFloat_70;
  float stackFloat_6c;
  float stackFloat_68;
  float stackFloat_64;
  float stackFloat_60;
  int32_t stackInt_5c;

  uintPtr1 = *(uint32_t **)(param + 0xc);
  uintPtr6 = uintPtr1;
  uintPtr9 = stackBytes_f0;
  for (intValue4 = 0x3c; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr9 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr9 = uintPtr9 + 1;
  }
  stackInt_160 = *(int32_t *)(uintPtr1[0x4f] + 0x2d4);
  intValue4 = uintPtr1[0x4c];
  floatPtr8 = *(float **)(*(int32_t *)(intValue4 + 0x1b4) + 0x2d4);
  floatPtr7 = afStack_80;
  floatPtr10 = afStack_130;
  for (drawRigidMethod = 10; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
    *floatPtr10 = *floatPtr7;
    floatPtr7 = floatPtr7 + 1;
    floatPtr10 = floatPtr10 + 1;
  }
  if (stackInt_84 != 0) {
    stackFloat_108 = *(float *)(stackInt_160 + 8) * *(float *)(intValue4 + 0x720);
    floatValue2 = *(float *)(stackInt_160 + 4);
    floatValue3 = 1.0 - *(float *)(intValue4 + 0x720);
    if (-0.1 <= floatValue3) {
      if (1.0 < floatValue3) {
        floatValue3 = 1.0;
      }
    }
    else {
      floatValue3 = -0.1;
    }
    stackFloat_21c = -(floatValue3 * floatValue2) -
                 ((*(float *)(intValue4 + 0x78) * *(float *)(intValue4 + 0x108) +
                  *(float *)(intValue4 + 0x84) * *(float *)(intValue4 + 0x10c) +
                  *(float *)(intValue4 + 0x90) * *(float *)(intValue4 + 0x110)) * 0.026367188 * floatValue2) /
                 (*floatPtr8 * 0.4);
    if (-floatValue2 <= stackFloat_21c) {
      if (floatValue2 < stackFloat_21c) {
        stackFloat_21c = floatValue2;
      }
    }
    else {
      stackFloat_21c = -floatValue2;
    }
    stackFloat_238 = (float)uintPtr1[0x4e] * 21.362831;
    stackInt_15c = 0;
    if (0 < *(int32_t *)(stackInt_160 + 0xc)) {
      intValue4 = stackInt_5c + 1;
      do {
        Matrix_SetRotZ((Matrix *)(uintptr_t)(&stackFloat_158), (float)(stackFloat_21c));
        Matrix_SetRotX((Matrix *)(uintptr_t)(afStack_80), (float)(stackFloat_238));
        afStack_200[0] =
             afStack_80[0] * afStack_130[0] +
             afStack_80[3] * afStack_130[1] + stackFloat_68 * afStack_130[2];
        afStack_200[1] =
             afStack_80[1] * afStack_130[0] +
             stackFloat_70 * afStack_130[1] + stackFloat_64 * afStack_130[2];
        afStack_200[2] =
             afStack_80[2] * afStack_130[0] +
             stackFloat_6c * afStack_130[1] + stackFloat_60 * afStack_130[2];
        afStack_200[3] =
             afStack_130[3] * afStack_80[0] + stackFloat_120 * afStack_80[3] + stackFloat_11c * stackFloat_68;
        stackFloat_1f0 = afStack_130[3] * afStack_80[1] +
                     stackFloat_120 * stackFloat_70 + stackFloat_11c * stackFloat_64;
        stackFloat_1ec = afStack_130[3] * afStack_80[2] +
                     stackFloat_120 * stackFloat_6c + stackFloat_11c * stackFloat_60;
        stackFloat_1e8 = stackFloat_118 * afStack_80[0] +
                     stackFloat_114 * afStack_80[3] + stackFloat_110 * stackFloat_68;
        stackInt_1dc = stackInt_5c + intValue4;
        stackFloat_1e4 = stackFloat_118 * afStack_80[1] + stackFloat_114 * stackFloat_70 + stackFloat_110 * stackFloat_64;
        stackFloat_1e0 = stackFloat_118 * afStack_80[2] + stackFloat_114 * stackFloat_6c + stackFloat_110 * stackFloat_60;
        floatPtr8 = afStack_200;
        floatPtr7 = afStack_80;
        for (drawRigidMethod = 10; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
          *floatPtr7 = *floatPtr8;
          floatPtr8 = floatPtr8 + 1;
          floatPtr7 = floatPtr7 + 1;
        }
        if (1000 < stackInt_1dc) {
          afStack_1b0[2] = afStack_200[2];
          afStack_1b0[0] = afStack_200[0];
          afStack_1b0[1] = afStack_200[1];
          if (((afStack_200[0] != 0.0) || (afStack_200[1] != 0.0)) || (afStack_200[2] != 0.0)) {
            floatValue2 = 1.0 / SQRT(afStack_200[2] * afStack_200[2] +
                               afStack_200[1] * afStack_200[1] + afStack_200[0] * afStack_200[0]);
            afStack_1b0[0] = afStack_200[0] * floatValue2;
            afStack_1b0[1] = afStack_200[1] * floatValue2;
            afStack_1b0[2] = afStack_200[2] * floatValue2;
          }
          afStack_1b0[3] = stackFloat_1e4 * afStack_200[2] - stackFloat_1e0 * afStack_200[1];
          stackFloat_1a0 = -(stackFloat_1e8 * afStack_200[2] - stackFloat_1e0 * afStack_200[0]);
          stackFloat_19c = stackFloat_1e8 * afStack_200[1] - stackFloat_1e4 * afStack_200[0];
          stackFloat_198 = stackFloat_19c * afStack_1b0[1] - stackFloat_1a0 * afStack_1b0[2];
          stackFloat_194 = -(stackFloat_19c * afStack_1b0[0] - afStack_1b0[3] * afStack_1b0[2]);
          stackFloat_190 = stackFloat_1a0 * afStack_1b0[0] - afStack_1b0[3] * afStack_1b0[1];
          if (((afStack_1b0[3] != 0.0) || (stackFloat_1a0 != 0.0)) || (stackFloat_19c != 0.0)) {
            floatValue2 = 1.0 / SQRT(afStack_1b0[3] * afStack_1b0[3] +
                               stackFloat_1a0 * stackFloat_1a0 + stackFloat_19c * stackFloat_19c);
            afStack_1b0[3] = afStack_1b0[3] * floatValue2;
            stackFloat_1a0 = stackFloat_1a0 * floatValue2;
            stackFloat_19c = stackFloat_19c * floatValue2;
          }
          if (((stackFloat_198 != 0.0) || (stackFloat_194 != 0.0)) || (stackFloat_190 != 0.0)) {
            floatValue2 = 1.0 / SQRT(stackFloat_198 * stackFloat_198 +
                               stackFloat_190 * stackFloat_190 + stackFloat_194 * stackFloat_194);
            stackFloat_198 = stackFloat_198 * floatValue2;
            stackFloat_194 = stackFloat_194 * floatValue2;
            stackFloat_190 = stackFloat_190 * floatValue2;
          }
          floatPtr8 = afStack_1b0;
          floatPtr7 = afStack_200;
          for (drawRigidMethod = 10; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
            *floatPtr7 = *floatPtr8;
            floatPtr8 = floatPtr8 + 1;
            floatPtr7 = floatPtr7 + 1;
          }
          stackInt_1dc = 0;
        }
        afStack_1d8[0] =
             stackFloat_158 * afStack_80[0] + stackFloat_14c * afStack_80[1] + stackFloat_140 * afStack_80[2];
        afStack_1d8[1] =
             stackFloat_154 * afStack_80[0] + stackFloat_148 * afStack_80[1] + stackFloat_13c * afStack_80[2];
        afStack_1d8[2] =
             stackFloat_150 * afStack_80[0] + stackFloat_144 * afStack_80[1] + stackFloat_138 * afStack_80[2];
        afStack_1d8[3] =
             stackFloat_158 * afStack_80[3] + stackFloat_14c * stackFloat_70 + stackFloat_140 * stackFloat_6c;
        stackFloat_1c8 = stackFloat_154 * afStack_80[3] + stackFloat_148 * stackFloat_70 + stackFloat_13c * stackFloat_6c;
        stackFloat_1c4 = stackFloat_150 * afStack_80[3] + stackFloat_144 * stackFloat_70 + stackFloat_138 * stackFloat_6c;
        stackFloat_1c0 = stackFloat_158 * stackFloat_68 + stackFloat_14c * stackFloat_64 + stackFloat_140 * stackFloat_60;
        stackFloat_1bc = stackFloat_154 * stackFloat_68 + stackFloat_148 * stackFloat_64 + stackFloat_13c * stackFloat_60;
        stackInt_1b4 = stackInt_134 + 1 + stackInt_5c;
        stackFloat_1b8 = stackFloat_150 * stackFloat_68 + stackFloat_144 * stackFloat_64 + stackFloat_138 * stackFloat_60;
        floatPtr8 = afStack_1d8;
        floatPtr7 = afStack_80;
        for (drawRigidMethod = 10; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
          *floatPtr7 = *floatPtr8;
          floatPtr8 = floatPtr8 + 1;
          floatPtr7 = floatPtr7 + 1;
        }
        if (1000 < stackInt_1b4) {
          afStack_188[0] = afStack_1d8[0];
          afStack_188[1] = afStack_1d8[1];
          afStack_188[2] = afStack_1d8[2];
          if (((afStack_1d8[0] != 0.0) || (afStack_1d8[1] != 0.0)) || (afStack_1d8[2] != 0.0)) {
            floatValue2 = 1.0 / SQRT(afStack_1d8[2] * afStack_1d8[2] +
                               afStack_1d8[1] * afStack_1d8[1] + afStack_1d8[0] * afStack_1d8[0]);
            afStack_188[0] = afStack_1d8[0] * floatValue2;
            afStack_188[1] = afStack_1d8[1] * floatValue2;
            afStack_188[2] = afStack_1d8[2] * floatValue2;
          }
          afStack_188[3] = stackFloat_1bc * afStack_1d8[2] - stackFloat_1b8 * afStack_1d8[1];
          stackFloat_178 = -(stackFloat_1c0 * afStack_1d8[2] - stackFloat_1b8 * afStack_1d8[0]);
          stackFloat_174 = stackFloat_1c0 * afStack_1d8[1] - stackFloat_1bc * afStack_1d8[0];
          stackFloat_170 = stackFloat_174 * afStack_188[1] - stackFloat_178 * afStack_188[2];
          stackFloat_16c = -(stackFloat_174 * afStack_188[0] - afStack_188[3] * afStack_188[2]);
          stackFloat_168 = stackFloat_178 * afStack_188[0] - afStack_188[3] * afStack_188[1];
          if (((afStack_188[3] != 0.0) || (stackFloat_178 != 0.0)) || (stackFloat_174 != 0.0)) {
            floatValue2 = 1.0 / SQRT(afStack_188[3] * afStack_188[3] +
                               stackFloat_178 * stackFloat_178 + stackFloat_174 * stackFloat_174);
            afStack_188[3] = afStack_188[3] * floatValue2;
            stackFloat_178 = stackFloat_178 * floatValue2;
            stackFloat_174 = stackFloat_174 * floatValue2;
          }
          if (((stackFloat_170 != 0.0) || (stackFloat_16c != 0.0)) || (stackFloat_168 != 0.0)) {
            floatValue2 = 1.0 / SQRT(stackFloat_168 * stackFloat_168 +
                               stackFloat_16c * stackFloat_16c + stackFloat_170 * stackFloat_170);
            stackFloat_170 = stackFloat_170 * floatValue2;
            stackFloat_16c = stackFloat_16c * floatValue2;
            stackFloat_168 = stackFloat_168 * floatValue2;
          }
          floatPtr8 = afStack_188;
          floatPtr7 = afStack_1d8;
          for (drawRigidMethod = 10; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
            *floatPtr7 = *floatPtr8;
            floatPtr8 = floatPtr8 + 1;
            floatPtr7 = floatPtr7 + 1;
          }
          stackInt_1b4 = 0;
        }
        stackUint_100 = *(uint32_t *)(param + 0x14);
        stackUint_fc = *(uint32_t *)(param + 0x18);
        stackUintPtr_104 = stackBytes_f0;
        stackUint_f4 = *(uint32_t *)(param + 0x1c);
        stackUint_f8 = *(uint32_t *)(param + 0x20);
        drawRigidMethod = Mesh3D_GetDrawRigidMethod();
        (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[drawRigidMethod]))(&stackUintPtr_104);
        stackFloat_238 = stackFloat_238 + stackFloat_108;
        stackInt_15c = stackInt_15c + 1;
      } while (stackInt_15c < *(int32_t *)(stackInt_160 + 0xc));
    }
  }
  return;

}
