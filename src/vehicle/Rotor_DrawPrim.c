/*
 * Project I.G.I. (2000) - decompiled function 0042C630
 *
 * Name      : Rotor_DrawPrim
 * Module    : vehicle
 * Signature : void Rotor_DrawPrim(int32_t parameter1)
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

void Rotor_DrawPrim(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  float *floatPointer7;
  float *floatPointer8;
  uint32_t *unsignedPointer9;
  float *floatPointer10;
  float stackFloatValue_238;
  float stackFloatValue_21c;
  float afStack_200 [4];
  float stackFloatValue_1f0;
  float stackFloatValue_1ec;
  float stackFloatValue_1e8;
  float stackFloatValue_1e4;
  float stackFloatValue_1e0;
  int32_t stackIntegerValue_1dc;
  float afStack_1d8 [4];
  float stackFloatValue_1c8;
  float stackFloatValue_1c4;
  float stackFloatValue_1c0;
  float stackFloatValue_1bc;
  float stackFloatValue_1b8;
  int32_t stackIntegerValue_1b4;
  float afStack_1b0 [4];
  float stackFloatValue_1a0;
  float stackFloatValue_19c;
  float stackFloatValue_198;
  float stackFloatValue_194;
  float stackFloatValue_190;
  float afStack_188 [4];
  float stackFloatValue_178;
  float stackFloatValue_174;
  float stackFloatValue_170;
  float stackFloatValue_16c;
  float stackFloatValue_168;
  int32_t stackIntegerValue_160;
  int32_t stackIntegerValue_15c;
  float stackFloatValue_158;
  float stackFloatValue_154;
  float stackFloatValue_150;
  float stackFloatValue_14c;
  float stackFloatValue_148;
  float stackFloatValue_144;
  float stackFloatValue_140;
  float stackFloatValue_13c;
  float stackFloatValue_138;
  int32_t stackIntegerValue_134;
  float afStack_130 [4];
  float stackFloatValue_120;
  float stackFloatValue_11c;
  float stackFloatValue_118;
  float stackFloatValue_114;
  float stackFloatValue_110;
  float stackFloatValue_108;
  uint32_t *stackUnsignedPointer_104;
  uint32_t stackUnsignedValue_100;
  uint32_t stackUnsignedValue_fc;
  uint32_t stackUnsignedValue_f8;
  uint32_t stackUnsignedValue_f4;
  uint32_t stackArray_f0 [27];
  int32_t stackIntegerValue_84;
  float afStack_80 [4];
  float stackFloatValue_70;
  float stackFloatValue_6c;
  float stackFloatValue_68;
  float stackFloatValue_64;
  float stackFloatValue_60;
  int32_t stackIntegerValue_5c;

  unsignedPointer1 = *(uint32_t **)(parameter1 + 0xc);
  unsignedPointer6 = unsignedPointer1;
  unsignedPointer9 = stackArray_f0;
  for (integerValue4 = 0x3c; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer9 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  stackIntegerValue_160 = *(int32_t *)(unsignedPointer1[0x4f] + 0x2d4);
  integerValue4 = unsignedPointer1[0x4c];
  floatPointer8 = *(float **)(*(int32_t *)(integerValue4 + 0x1b4) + 0x2d4);
  floatPointer7 = afStack_80;
  floatPointer10 = afStack_130;
  for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *floatPointer10 = *floatPointer7;
    floatPointer7 = floatPointer7 + 1;
    floatPointer10 = floatPointer10 + 1;
  }
  if (stackIntegerValue_84 != 0) {
    stackFloatValue_108 = *(float *)(stackIntegerValue_160 + 8) * *(float *)(integerValue4 + 0x720);
    floatValue2 = *(float *)(stackIntegerValue_160 + 4);
    floatValue3 = 1.0 - *(float *)(integerValue4 + 0x720);
    if (-0.1 <= floatValue3) {
      if (1.0 < floatValue3) {
        floatValue3 = 1.0;
      }
    }
    else {
      floatValue3 = -0.1;
    }
    stackFloatValue_21c = -(floatValue3 * floatValue2) -
                 ((*(float *)(integerValue4 + 0x78) * *(float *)(integerValue4 + 0x108) +
                  *(float *)(integerValue4 + 0x84) * *(float *)(integerValue4 + 0x10c) +
                  *(float *)(integerValue4 + 0x90) * *(float *)(integerValue4 + 0x110)) * 0.026367188 * floatValue2) /
                 (*floatPointer8 * 0.4);
    if (-floatValue2 <= stackFloatValue_21c) {
      if (floatValue2 < stackFloatValue_21c) {
        stackFloatValue_21c = floatValue2;
      }
    }
    else {
      stackFloatValue_21c = -floatValue2;
    }
    stackFloatValue_238 = (float)unsignedPointer1[0x4e] * 21.362831;
    stackIntegerValue_15c = 0;
    if (0 < *(int32_t *)(stackIntegerValue_160 + 0xc)) {
      integerValue4 = stackIntegerValue_5c + 1;
      do {
        Matrix_SetRotZ(&stackFloatValue_158,stackFloatValue_21c);
        Matrix_SetRotX(afStack_80,stackFloatValue_238);
        afStack_200[0] =
             afStack_80[0] * afStack_130[0] +
             afStack_80[3] * afStack_130[1] + stackFloatValue_68 * afStack_130[2];
        afStack_200[1] =
             afStack_80[1] * afStack_130[0] +
             stackFloatValue_70 * afStack_130[1] + stackFloatValue_64 * afStack_130[2];
        afStack_200[2] =
             afStack_80[2] * afStack_130[0] +
             stackFloatValue_6c * afStack_130[1] + stackFloatValue_60 * afStack_130[2];
        afStack_200[3] =
             afStack_130[3] * afStack_80[0] + stackFloatValue_120 * afStack_80[3] + stackFloatValue_11c * stackFloatValue_68;
        stackFloatValue_1f0 = afStack_130[3] * afStack_80[1] +
                     stackFloatValue_120 * stackFloatValue_70 + stackFloatValue_11c * stackFloatValue_64;
        stackFloatValue_1ec = afStack_130[3] * afStack_80[2] +
                     stackFloatValue_120 * stackFloatValue_6c + stackFloatValue_11c * stackFloatValue_60;
        stackFloatValue_1e8 = stackFloatValue_118 * afStack_80[0] +
                     stackFloatValue_114 * afStack_80[3] + stackFloatValue_110 * stackFloatValue_68;
        stackIntegerValue_1dc = stackIntegerValue_5c + integerValue4;
        stackFloatValue_1e4 = stackFloatValue_118 * afStack_80[1] + stackFloatValue_114 * stackFloatValue_70 + stackFloatValue_110 * stackFloatValue_64;
        stackFloatValue_1e0 = stackFloatValue_118 * afStack_80[2] + stackFloatValue_114 * stackFloatValue_6c + stackFloatValue_110 * stackFloatValue_60;
        floatPointer8 = afStack_200;
        floatPointer7 = afStack_80;
        for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *floatPointer7 = *floatPointer8;
          floatPointer8 = floatPointer8 + 1;
          floatPointer7 = floatPointer7 + 1;
        }
        if (1000 < stackIntegerValue_1dc) {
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
          afStack_1b0[3] = stackFloatValue_1e4 * afStack_200[2] - stackFloatValue_1e0 * afStack_200[1];
          stackFloatValue_1a0 = -(stackFloatValue_1e8 * afStack_200[2] - stackFloatValue_1e0 * afStack_200[0]);
          stackFloatValue_19c = stackFloatValue_1e8 * afStack_200[1] - stackFloatValue_1e4 * afStack_200[0];
          stackFloatValue_198 = stackFloatValue_19c * afStack_1b0[1] - stackFloatValue_1a0 * afStack_1b0[2];
          stackFloatValue_194 = -(stackFloatValue_19c * afStack_1b0[0] - afStack_1b0[3] * afStack_1b0[2]);
          stackFloatValue_190 = stackFloatValue_1a0 * afStack_1b0[0] - afStack_1b0[3] * afStack_1b0[1];
          if (((afStack_1b0[3] != 0.0) || (stackFloatValue_1a0 != 0.0)) || (stackFloatValue_19c != 0.0)) {
            floatValue2 = 1.0 / SQRT(afStack_1b0[3] * afStack_1b0[3] +
                               stackFloatValue_1a0 * stackFloatValue_1a0 + stackFloatValue_19c * stackFloatValue_19c);
            afStack_1b0[3] = afStack_1b0[3] * floatValue2;
            stackFloatValue_1a0 = stackFloatValue_1a0 * floatValue2;
            stackFloatValue_19c = stackFloatValue_19c * floatValue2;
          }
          if (((stackFloatValue_198 != 0.0) || (stackFloatValue_194 != 0.0)) || (stackFloatValue_190 != 0.0)) {
            floatValue2 = 1.0 / SQRT(stackFloatValue_198 * stackFloatValue_198 +
                               stackFloatValue_190 * stackFloatValue_190 + stackFloatValue_194 * stackFloatValue_194);
            stackFloatValue_198 = stackFloatValue_198 * floatValue2;
            stackFloatValue_194 = stackFloatValue_194 * floatValue2;
            stackFloatValue_190 = stackFloatValue_190 * floatValue2;
          }
          floatPointer8 = afStack_1b0;
          floatPointer7 = afStack_200;
          for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
            *floatPointer7 = *floatPointer8;
            floatPointer8 = floatPointer8 + 1;
            floatPointer7 = floatPointer7 + 1;
          }
          stackIntegerValue_1dc = 0;
        }
        afStack_1d8[0] =
             stackFloatValue_158 * afStack_80[0] + stackFloatValue_14c * afStack_80[1] + stackFloatValue_140 * afStack_80[2];
        afStack_1d8[1] =
             stackFloatValue_154 * afStack_80[0] + stackFloatValue_148 * afStack_80[1] + stackFloatValue_13c * afStack_80[2];
        afStack_1d8[2] =
             stackFloatValue_150 * afStack_80[0] + stackFloatValue_144 * afStack_80[1] + stackFloatValue_138 * afStack_80[2];
        afStack_1d8[3] =
             stackFloatValue_158 * afStack_80[3] + stackFloatValue_14c * stackFloatValue_70 + stackFloatValue_140 * stackFloatValue_6c;
        stackFloatValue_1c8 = stackFloatValue_154 * afStack_80[3] + stackFloatValue_148 * stackFloatValue_70 + stackFloatValue_13c * stackFloatValue_6c;
        stackFloatValue_1c4 = stackFloatValue_150 * afStack_80[3] + stackFloatValue_144 * stackFloatValue_70 + stackFloatValue_138 * stackFloatValue_6c;
        stackFloatValue_1c0 = stackFloatValue_158 * stackFloatValue_68 + stackFloatValue_14c * stackFloatValue_64 + stackFloatValue_140 * stackFloatValue_60;
        stackFloatValue_1bc = stackFloatValue_154 * stackFloatValue_68 + stackFloatValue_148 * stackFloatValue_64 + stackFloatValue_13c * stackFloatValue_60;
        stackIntegerValue_1b4 = stackIntegerValue_134 + 1 + stackIntegerValue_5c;
        stackFloatValue_1b8 = stackFloatValue_150 * stackFloatValue_68 + stackFloatValue_144 * stackFloatValue_64 + stackFloatValue_138 * stackFloatValue_60;
        floatPointer8 = afStack_1d8;
        floatPointer7 = afStack_80;
        for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *floatPointer7 = *floatPointer8;
          floatPointer8 = floatPointer8 + 1;
          floatPointer7 = floatPointer7 + 1;
        }
        if (1000 < stackIntegerValue_1b4) {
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
          afStack_188[3] = stackFloatValue_1bc * afStack_1d8[2] - stackFloatValue_1b8 * afStack_1d8[1];
          stackFloatValue_178 = -(stackFloatValue_1c0 * afStack_1d8[2] - stackFloatValue_1b8 * afStack_1d8[0]);
          stackFloatValue_174 = stackFloatValue_1c0 * afStack_1d8[1] - stackFloatValue_1bc * afStack_1d8[0];
          stackFloatValue_170 = stackFloatValue_174 * afStack_188[1] - stackFloatValue_178 * afStack_188[2];
          stackFloatValue_16c = -(stackFloatValue_174 * afStack_188[0] - afStack_188[3] * afStack_188[2]);
          stackFloatValue_168 = stackFloatValue_178 * afStack_188[0] - afStack_188[3] * afStack_188[1];
          if (((afStack_188[3] != 0.0) || (stackFloatValue_178 != 0.0)) || (stackFloatValue_174 != 0.0)) {
            floatValue2 = 1.0 / SQRT(afStack_188[3] * afStack_188[3] +
                               stackFloatValue_178 * stackFloatValue_178 + stackFloatValue_174 * stackFloatValue_174);
            afStack_188[3] = afStack_188[3] * floatValue2;
            stackFloatValue_178 = stackFloatValue_178 * floatValue2;
            stackFloatValue_174 = stackFloatValue_174 * floatValue2;
          }
          if (((stackFloatValue_170 != 0.0) || (stackFloatValue_16c != 0.0)) || (stackFloatValue_168 != 0.0)) {
            floatValue2 = 1.0 / SQRT(stackFloatValue_168 * stackFloatValue_168 +
                               stackFloatValue_16c * stackFloatValue_16c + stackFloatValue_170 * stackFloatValue_170);
            stackFloatValue_170 = stackFloatValue_170 * floatValue2;
            stackFloatValue_16c = stackFloatValue_16c * floatValue2;
            stackFloatValue_168 = stackFloatValue_168 * floatValue2;
          }
          floatPointer8 = afStack_188;
          floatPointer7 = afStack_1d8;
          for (integerValue5 = 10; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
            *floatPointer7 = *floatPointer8;
            floatPointer8 = floatPointer8 + 1;
            floatPointer7 = floatPointer7 + 1;
          }
          stackIntegerValue_1b4 = 0;
        }
        stackUnsignedValue_100 = *(uint32_t *)(parameter1 + 0x14);
        stackUnsignedValue_fc = *(uint32_t *)(parameter1 + 0x18);
        stackUnsignedPointer_104 = stackArray_f0;
        stackUnsignedValue_f4 = *(uint32_t *)(parameter1 + 0x1c);
        stackUnsignedValue_f8 = *(uint32_t *)(parameter1 + 0x20);
        integerValue5 = Mesh3D_GetDrawRigidMethod();
        (*(CodePointer *)(&globalData_00a94e84)[integerValue5])(&stackUnsignedPointer_104);
        stackFloatValue_238 = stackFloatValue_238 + stackFloatValue_108;
        stackIntegerValue_15c = stackIntegerValue_15c + 1;
      } while (stackIntegerValue_15c < *(int32_t *)(stackIntegerValue_160 + 0xc));
    }
  }
  return;
}
