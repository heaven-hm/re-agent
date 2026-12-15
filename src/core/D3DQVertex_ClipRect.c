/*
 * Project I.G.I. (2000) - decompiled function 0050E7F0
 *
 * Name      : D3DQVertex_ClipRect
 * Module    : core
 * Signature : void D3DQVertex_ClipRect(uint32_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_ClipRect(uint32_t *parameter1)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  float *floatPointer5;
  uint8_t **unsignedPointerPointer6;
  float *floatPointer7;
  float afStack_1c0 [10];
  float afStack_198 [10];
  float afStack_170 [10];
  uint32_t stackUnsignedValue_148;
  CodePointer *stackCodePointer_144;
  uint8_t **stackPointerPointer_140;
  float localValue_120 [4];
  float localValue_110;
  float localValue_10c;
  float localValue_108;
  float localValue_104;
  float localValue_100;
  uint32_t localValue_fc;
  float localValue_f8 [4];
  float localValue_e8;
  float localValue_e4;
  float localValue_e0;
  float localValue_dc;
  float localValue_d8;
  uint32_t localValue_d4;
  float localValue_d0 [4];
  float localValue_c0;
  float localValue_bc;
  float localValue_b8;
  float localValue_b4;
  float localValue_b0;
  uint32_t localValue_ac;
  float localValue_a8 [4];
  float localValue_98;
  float localValue_94;
  float localValue_90;
  float localValue_8c;
  float localValue_88;
  uint32_t localValue_84;
  uint8_t *localValue_80 [5];
  uint8_t localValue_6c [108];

  unsignedPointer4 = parameter1;
  unsignedPointerPointer6 = localValue_80;
  for (integerValue3 = 5; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointerPointer6 = (uint8_t *)*unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointerPointer6 = unsignedPointerPointer6 + 1;
  }
  localValue_80[3] = (uint8_t *)0x3;
  localValue_80[4] = localValue_6c;
  floatPointer5 = (float *)parameter1[4];
  floatValue1 = globalData_00bcabd8 + 1.0;
  floatValue2 = globalData_00bcabdc + 1.0;
  localValue_fc = (((uint32_t)(floatValue2 < floatPointer5[1]) * 2 | (uint32_t)(floatValue1 < *floatPointer5)) << 1 |
             (uint32_t)(floatPointer5[1] < globalData_00bcabd4)) << 1 | (uint32_t)(*floatPointer5 < globalData_00bcabd0);
  localValue_d4 = (((uint32_t)(floatValue2 < floatPointer5[1]) * 2 | (uint32_t)(floatValue1 < floatPointer5[9])) << 1 |
             (uint32_t)(floatPointer5[1] < globalData_00bcabd4)) << 1 | (uint32_t)(floatPointer5[9] < globalData_00bcabd0);
  localValue_ac = (((uint32_t)(floatValue2 < floatPointer5[10]) * 2 | (uint32_t)(floatValue1 < *floatPointer5)) << 1 |
             (uint32_t)(floatPointer5[10] < globalData_00bcabd4)) << 1 | (uint32_t)(*floatPointer5 < globalData_00bcabd0);
  localValue_120[2] = 1.0 / floatPointer5[2];
  localValue_120[0] = *floatPointer5;
  localValue_f8[0] = floatPointer5[9];
  localValue_84 = (((uint32_t)(floatValue2 < floatPointer5[10]) * 2 | (uint32_t)(floatValue1 < floatPointer5[9])) << 1 |
             (uint32_t)(floatPointer5[10] < globalData_00bcabd4)) << 1 | (uint32_t)(floatPointer5[9] < globalData_00bcabd0);
  localValue_120[1] = floatPointer5[1];
  localValue_f8[1] = floatPointer5[1];
  localValue_120[3] = localValue_120[2] * floatPointer5[3];
  localValue_110 = localValue_120[2] * floatPointer5[4];
  localValue_10c = localValue_120[2] * floatPointer5[5];
  localValue_108 = localValue_120[2] * floatPointer5[6];
  localValue_e4 = localValue_10c;
  localValue_104 = localValue_120[2] * floatPointer5[7];
  localValue_e0 = localValue_108;
  localValue_100 = localValue_120[2] * floatPointer5[8];
  localValue_dc = localValue_104;
  localValue_d0[0] = *floatPointer5;
  localValue_bc = localValue_10c;
  localValue_f8[2] = localValue_120[2];
  localValue_d8 = localValue_100;
  localValue_b4 = localValue_104;
  localValue_d0[1] = floatPointer5[10];
  localValue_f8[3] = localValue_120[2] * floatPointer5[0xc];
  localValue_a8[0] = floatPointer5[9];
  localValue_e8 = localValue_120[2] * floatPointer5[4];
  localValue_b8 = localValue_108;
  localValue_d0[2] = localValue_120[2];
  localValue_b0 = localValue_100;
  localValue_d0[3] = localValue_120[2] * floatPointer5[3];
  localValue_a8[1] = floatPointer5[10];
  localValue_a8[3] = localValue_120[2] * floatPointer5[0xc];
  localValue_c0 = localValue_120[2] * floatPointer5[0xd];
  localValue_a8[2] = localValue_120[2];
  localValue_98 = localValue_120[2] * floatPointer5[0xd];
  localValue_90 = localValue_108;
  stackPointerPointer_140 = localValue_80;
  localValue_8c = localValue_104;
  stackCodePointer_144 = D3DQVertex_EmitTriangle;
  stackUnsignedValue_148 = globalData_00bcadc0;
  localValue_94 = localValue_10c;
  localValue_88 = localValue_100;
  floatPointer5 = localValue_d0;
  floatPointer7 = afStack_170;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer7 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer7 = floatPointer7 + 1;
  }
  floatPointer5 = localValue_f8;
  floatPointer7 = afStack_198;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer7 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer7 = floatPointer7 + 1;
  }
  floatPointer5 = localValue_120;
  floatPointer7 = afStack_1c0;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer7 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer7 = floatPointer7 + 1;
  }
  QVertex_ClipTriangle();
  stackPointerPointer_140 = localValue_80;
  stackCodePointer_144 = D3DQVertex_EmitTriangle;
  stackUnsignedValue_148 = globalData_00bcadc0;
  floatPointer5 = localValue_a8;
  floatPointer7 = afStack_170;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer7 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer7 = floatPointer7 + 1;
  }
  floatPointer5 = localValue_d0;
  floatPointer7 = afStack_198;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer7 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer7 = floatPointer7 + 1;
  }
  floatPointer5 = localValue_f8;
  floatPointer7 = afStack_1c0;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer7 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer7 = floatPointer7 + 1;
  }
  QVertex_ClipTriangle();
  return;
}
