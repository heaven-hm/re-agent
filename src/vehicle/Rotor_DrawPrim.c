/*
 * Project I.G.I. (2000) - decompiled function 0042C630
 *
 * Name      : Rotor_DrawPrim
 * Module    : vehicle
 * Signature : uint32_t Rotor_DrawPrim(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Rotor_DrawPrim(int32_t arg1)
{
  uint32_t * uPtr1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  float * fPtr7;
  float * fPtr8;
  uint32_t * uPtr9;
  float * fPtr10;
  float stackF_238;
  float stackF_21c;
  float afStack_200 [4];
  float stackF_1f0;
  float stackF_1ec;
  float stackF_1e8;
  float stackF_1e4;
  float stackF_1e0;
  int32_t stackI_1dc;
  float afStack_1d8 [4];
  float stackF_1c8;
  float stackF_1c4;
  float stackF_1c0;
  float stackF_1bc;
  float stackF_1b8;
  int32_t stackI_1b4;
  float afStack_1b0 [4];
  float stackF_1a0;
  float stackF_19c;
  float stackF_198;
  float stackF_194;
  float stackF_190;
  float afStack_188 [4];
  float stackF_178;
  float stackF_174;
  float stackF_170;
  float stackF_16c;
  float stackF_168;
  int32_t stackI_160;
  int32_t stackI_15c;
  float stackF_158;
  float stackF_154;
  float stackF_150;
  float stackF_14c;
  float stackF_148;
  float stackF_144;
  float stackF_140;
  float stackF_13c;
  float stackF_138;
  int32_t stackI_134;
  float afStack_130 [4];
  float stackF_120;
  float stackF_11c;
  float stackF_118;
  float stackF_114;
  float stackF_110;
  float stackF_108;
  uint32_t * stackUPtr_104;
  uint32_t stackU_100;
  uint32_t stackU_fc;
  uint32_t stackU_f8;
  uint32_t stackU_f4;
  uint32_t stackArr_f0 [27];
  int32_t stackI_84;
  float afStack_80 [4];
  float stackF_70;
  float stackF_6c;
  float stackF_68;
  float stackF_64;
  float stackF_60;
  int32_t stackI_5c;

  uPtr1 = *(uint32_t **)(arg1 + 0xc);
  uPtr6 = uPtr1;
  uPtr9 = stackArr_f0;
  for (iVal4 = 0x3c; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr9 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr9 = uPtr9 + 1;
  }
  stackI_160 = *(int32_t *)(uPtr1[0x4f] + 0x2d4);
  iVal4 = uPtr1[0x4c];
  fPtr8 = *(float **)(*(int32_t *)(iVal4 + 0x1b4) + 0x2d4);
  fPtr7 = afStack_80;
  fPtr10 = afStack_130;
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *fPtr10 = *fPtr7;
    fPtr7 = fPtr7 + 1;
    fPtr10 = fPtr10 + 1;
  }
  if (stackI_84 != 0) {
    stackF_108 = *(float *)(stackI_160 + 8) * *(float *)(iVal4 + 0x720);
    fVal2 = *(float *)(stackI_160 + 4);
    fVal3 = 1.0 - *(float *)(iVal4 + 0x720);
    if (-0.1 <= fVal3) {
      if (1.0 < fVal3) {
        fVal3 = 1.0;
      }
    }
    else {
      fVal3 = -0.1;
    }
    stackF_21c = -(fVal3 * fVal2) -
                 ((*(float *)(iVal4 + 0x78) * *(float *)(iVal4 + 0x108) +
                  *(float *)(iVal4 + 0x84) * *(float *)(iVal4 + 0x10c) +
                  *(float *)(iVal4 + 0x90) * *(float *)(iVal4 + 0x110)) * 0.026367188 * fVal2) /
                 (*fPtr8 * 0.4);
    if (-fVal2 <= stackF_21c) {
      if (fVal2 < stackF_21c) {
        stackF_21c = fVal2;
      }
    }
    else {
      stackF_21c = -fVal2;
    }
    stackF_238 = (float)uPtr1[0x4e] * 21.362831;
    stackI_15c = 0;
    if (0 < *(int32_t *)(stackI_160 + 0xc)) {
      iVal4 = stackI_5c + 1;
      do {
        Matrix_SetRotZ(&stackF_158,stackF_21c);
        Matrix_SetRotX(afStack_80,stackF_238);
        afStack_200[0] =
             afStack_80[0] * afStack_130[0] +
             afStack_80[3] * afStack_130[1] + stackF_68 * afStack_130[2];
        afStack_200[1] =
             afStack_80[1] * afStack_130[0] +
             stackF_70 * afStack_130[1] + stackF_64 * afStack_130[2];
        afStack_200[2] =
             afStack_80[2] * afStack_130[0] +
             stackF_6c * afStack_130[1] + stackF_60 * afStack_130[2];
        afStack_200[3] =
             afStack_130[3] * afStack_80[0] + stackF_120 * afStack_80[3] + stackF_11c * stackF_68;
        stackF_1f0 = afStack_130[3] * afStack_80[1] +
                     stackF_120 * stackF_70 + stackF_11c * stackF_64;
        stackF_1ec = afStack_130[3] * afStack_80[2] +
                     stackF_120 * stackF_6c + stackF_11c * stackF_60;
        stackF_1e8 = stackF_118 * afStack_80[0] +
                     stackF_114 * afStack_80[3] + stackF_110 * stackF_68;
        stackI_1dc = stackI_5c + iVal4;
        stackF_1e4 = stackF_118 * afStack_80[1] + stackF_114 * stackF_70 + stackF_110 * stackF_64;
        stackF_1e0 = stackF_118 * afStack_80[2] + stackF_114 * stackF_6c + stackF_110 * stackF_60;
        fPtr8 = afStack_200;
        fPtr7 = afStack_80;
        for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
          *fPtr7 = *fPtr8;
          fPtr8 = fPtr8 + 1;
          fPtr7 = fPtr7 + 1;
        }
        if (1000 < stackI_1dc) {
          afStack_1b0[2] = afStack_200[2];
          afStack_1b0[0] = afStack_200[0];
          afStack_1b0[1] = afStack_200[1];
          if (((afStack_200[0] != 0.0) || (afStack_200[1] != 0.0)) || (afStack_200[2] != 0.0)) {
            fVal2 = 1.0 / SQRT(afStack_200[2] * afStack_200[2] +
                               afStack_200[1] * afStack_200[1] + afStack_200[0] * afStack_200[0]);
            afStack_1b0[0] = afStack_200[0] * fVal2;
            afStack_1b0[1] = afStack_200[1] * fVal2;
            afStack_1b0[2] = afStack_200[2] * fVal2;
          }
          afStack_1b0[3] = stackF_1e4 * afStack_200[2] - stackF_1e0 * afStack_200[1];
          stackF_1a0 = -(stackF_1e8 * afStack_200[2] - stackF_1e0 * afStack_200[0]);
          stackF_19c = stackF_1e8 * afStack_200[1] - stackF_1e4 * afStack_200[0];
          stackF_198 = stackF_19c * afStack_1b0[1] - stackF_1a0 * afStack_1b0[2];
          stackF_194 = -(stackF_19c * afStack_1b0[0] - afStack_1b0[3] * afStack_1b0[2]);
          stackF_190 = stackF_1a0 * afStack_1b0[0] - afStack_1b0[3] * afStack_1b0[1];
          if (((afStack_1b0[3] != 0.0) || (stackF_1a0 != 0.0)) || (stackF_19c != 0.0)) {
            fVal2 = 1.0 / SQRT(afStack_1b0[3] * afStack_1b0[3] +
                               stackF_1a0 * stackF_1a0 + stackF_19c * stackF_19c);
            afStack_1b0[3] = afStack_1b0[3] * fVal2;
            stackF_1a0 = stackF_1a0 * fVal2;
            stackF_19c = stackF_19c * fVal2;
          }
          if (((stackF_198 != 0.0) || (stackF_194 != 0.0)) || (stackF_190 != 0.0)) {
            fVal2 = 1.0 / SQRT(stackF_198 * stackF_198 +
                               stackF_190 * stackF_190 + stackF_194 * stackF_194);
            stackF_198 = stackF_198 * fVal2;
            stackF_194 = stackF_194 * fVal2;
            stackF_190 = stackF_190 * fVal2;
          }
          fPtr8 = afStack_1b0;
          fPtr7 = afStack_200;
          for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
            *fPtr7 = *fPtr8;
            fPtr8 = fPtr8 + 1;
            fPtr7 = fPtr7 + 1;
          }
          stackI_1dc = 0;
        }
        afStack_1d8[0] =
             stackF_158 * afStack_80[0] + stackF_14c * afStack_80[1] + stackF_140 * afStack_80[2];
        afStack_1d8[1] =
             stackF_154 * afStack_80[0] + stackF_148 * afStack_80[1] + stackF_13c * afStack_80[2];
        afStack_1d8[2] =
             stackF_150 * afStack_80[0] + stackF_144 * afStack_80[1] + stackF_138 * afStack_80[2];
        afStack_1d8[3] =
             stackF_158 * afStack_80[3] + stackF_14c * stackF_70 + stackF_140 * stackF_6c;
        stackF_1c8 = stackF_154 * afStack_80[3] + stackF_148 * stackF_70 + stackF_13c * stackF_6c;
        stackF_1c4 = stackF_150 * afStack_80[3] + stackF_144 * stackF_70 + stackF_138 * stackF_6c;
        stackF_1c0 = stackF_158 * stackF_68 + stackF_14c * stackF_64 + stackF_140 * stackF_60;
        stackF_1bc = stackF_154 * stackF_68 + stackF_148 * stackF_64 + stackF_13c * stackF_60;
        stackI_1b4 = stackI_134 + 1 + stackI_5c;
        stackF_1b8 = stackF_150 * stackF_68 + stackF_144 * stackF_64 + stackF_138 * stackF_60;
        fPtr8 = afStack_1d8;
        fPtr7 = afStack_80;
        for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
          *fPtr7 = *fPtr8;
          fPtr8 = fPtr8 + 1;
          fPtr7 = fPtr7 + 1;
        }
        if (1000 < stackI_1b4) {
          afStack_188[0] = afStack_1d8[0];
          afStack_188[1] = afStack_1d8[1];
          afStack_188[2] = afStack_1d8[2];
          if (((afStack_1d8[0] != 0.0) || (afStack_1d8[1] != 0.0)) || (afStack_1d8[2] != 0.0)) {
            fVal2 = 1.0 / SQRT(afStack_1d8[2] * afStack_1d8[2] +
                               afStack_1d8[1] * afStack_1d8[1] + afStack_1d8[0] * afStack_1d8[0]);
            afStack_188[0] = afStack_1d8[0] * fVal2;
            afStack_188[1] = afStack_1d8[1] * fVal2;
            afStack_188[2] = afStack_1d8[2] * fVal2;
          }
          afStack_188[3] = stackF_1bc * afStack_1d8[2] - stackF_1b8 * afStack_1d8[1];
          stackF_178 = -(stackF_1c0 * afStack_1d8[2] - stackF_1b8 * afStack_1d8[0]);
          stackF_174 = stackF_1c0 * afStack_1d8[1] - stackF_1bc * afStack_1d8[0];
          stackF_170 = stackF_174 * afStack_188[1] - stackF_178 * afStack_188[2];
          stackF_16c = -(stackF_174 * afStack_188[0] - afStack_188[3] * afStack_188[2]);
          stackF_168 = stackF_178 * afStack_188[0] - afStack_188[3] * afStack_188[1];
          if (((afStack_188[3] != 0.0) || (stackF_178 != 0.0)) || (stackF_174 != 0.0)) {
            fVal2 = 1.0 / SQRT(afStack_188[3] * afStack_188[3] +
                               stackF_178 * stackF_178 + stackF_174 * stackF_174);
            afStack_188[3] = afStack_188[3] * fVal2;
            stackF_178 = stackF_178 * fVal2;
            stackF_174 = stackF_174 * fVal2;
          }
          if (((stackF_170 != 0.0) || (stackF_16c != 0.0)) || (stackF_168 != 0.0)) {
            fVal2 = 1.0 / SQRT(stackF_168 * stackF_168 +
                               stackF_16c * stackF_16c + stackF_170 * stackF_170);
            stackF_170 = stackF_170 * fVal2;
            stackF_16c = stackF_16c * fVal2;
            stackF_168 = stackF_168 * fVal2;
          }
          fPtr8 = afStack_188;
          fPtr7 = afStack_1d8;
          for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
            *fPtr7 = *fPtr8;
            fPtr8 = fPtr8 + 1;
            fPtr7 = fPtr7 + 1;
          }
          stackI_1b4 = 0;
        }
        stackU_100 = *(uint32_t *)(arg1 + 0x14);
        stackU_fc = *(uint32_t *)(arg1 + 0x18);
        stackUPtr_104 = stackArr_f0;
        stackU_f4 = *(uint32_t *)(arg1 + 0x1c);
        stackU_f8 = *(uint32_t *)(arg1 + 0x20);
        iVal5 = Mesh3D_GetDrawRigidMethod();
        (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal5]))(&stackUPtr_104);
        stackF_238 = stackF_238 + stackF_108;
        stackI_15c = stackI_15c + 1;
      } while (stackI_15c < *(int32_t *)(stackI_160 + 0xc));
    }
  }
  return;
}
