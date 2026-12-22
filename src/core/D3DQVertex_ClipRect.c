/*
 * Project I.G.I. (2000) - decompiled function 0050E7F0
 *
 * Name      : D3DQVertex_ClipRect
 * Module    : core
 * Signature : void D3DQVertex_ClipRect(QVertexStrip * qVertexStrip)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_ClipRect(QVertexStrip * qVertexStrip)
{
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(qVertexStrip));
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  float * floatPtr5;
  uint8_t ** uintPtrPtr6;
  float * floatPtr7;
  float afStack_1c0 [10];
  float afStack_198 [10];
  float afStack_170 [10];
  uint32_t stackUint_148;
  CodePointer * stackCharPtr_144;
  uint8_t ** stackUintPtrPtr_140;
  float localVar_120 [4];
  float localVar_110;
  float localVar_10c;
  float localVar_108;
  float localVar_104;
  float localVar_100;
  uint32_t localVar_fc;
  float localVar_f8 [4];
  float localVar_e8;
  float localVar_e4;
  float localVar_e0;
  float localVar_dc;
  float localVar_d8;
  uint32_t localVar_d4;
  float localVar_d0 [4];
  float localVar_c0;
  float localVar_bc;
  float localVar_b8;
  float localVar_b4;
  float localVar_b0;
  uint32_t localVar_ac;
  float localVar_a8 [4];
  float localVar_98;
  float localVar_94;
  float localVar_90;
  float localVar_8c;
  float localVar_88;
  uint32_t localVar_84;
  uint8_t * localVar_80 [5];
  uint8_t localVar_6c [108];

  uintPtr4 = text;
  uintPtrPtr6 = localVar_80;
  for (intValue3 = 5; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtrPtr6 = (uint8_t *)*uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtrPtr6 = uintPtrPtr6 + 1;
  }
  localVar_80[3] = (uint8_t *)0x3;
  localVar_80[4] = localVar_6c;
  floatPtr5 = (float *)text[4];
  floatValue1 = globalData_00bcabd8 + 1.0;
  floatValue2 = globalData_00bcabdc + 1.0;
  localVar_fc = (((uint32_t)(floatValue2 < floatPtr5[1]) * 2 | (uint32_t)(floatValue1 < *floatPtr5)) << 1 |
             (uint32_t)(floatPtr5[1] < globalData_00bcabd4)) << 1 | (uint32_t)(*floatPtr5 < globalData_00bcabd0);
  localVar_d4 = (((uint32_t)(floatValue2 < floatPtr5[1]) * 2 | (uint32_t)(floatValue1 < floatPtr5[9])) << 1 |
             (uint32_t)(floatPtr5[1] < globalData_00bcabd4)) << 1 | (uint32_t)(floatPtr5[9] < globalData_00bcabd0);
  localVar_ac = (((uint32_t)(floatValue2 < floatPtr5[10]) * 2 | (uint32_t)(floatValue1 < *floatPtr5)) << 1 |
             (uint32_t)(floatPtr5[10] < globalData_00bcabd4)) << 1 | (uint32_t)(*floatPtr5 < globalData_00bcabd0);
  localVar_120[2] = 1.0 / floatPtr5[2];
  localVar_120[0] = *floatPtr5;
  localVar_f8[0] = floatPtr5[9];
  localVar_84 = (((uint32_t)(floatValue2 < floatPtr5[10]) * 2 | (uint32_t)(floatValue1 < floatPtr5[9])) << 1 |
             (uint32_t)(floatPtr5[10] < globalData_00bcabd4)) << 1 | (uint32_t)(floatPtr5[9] < globalData_00bcabd0);
  localVar_120[1] = floatPtr5[1];
  localVar_f8[1] = floatPtr5[1];
  localVar_120[3] = localVar_120[2] * floatPtr5[3];
  localVar_110 = localVar_120[2] * floatPtr5[4];
  localVar_10c = localVar_120[2] * floatPtr5[5];
  localVar_108 = localVar_120[2] * floatPtr5[6];
  localVar_e4 = localVar_10c;
  localVar_104 = localVar_120[2] * floatPtr5[7];
  localVar_e0 = localVar_108;
  localVar_100 = localVar_120[2] * floatPtr5[8];
  localVar_dc = localVar_104;
  localVar_d0[0] = *floatPtr5;
  localVar_bc = localVar_10c;
  localVar_f8[2] = localVar_120[2];
  localVar_d8 = localVar_100;
  localVar_b4 = localVar_104;
  localVar_d0[1] = floatPtr5[10];
  localVar_f8[3] = localVar_120[2] * floatPtr5[0xc];
  localVar_a8[0] = floatPtr5[9];
  localVar_e8 = localVar_120[2] * floatPtr5[4];
  localVar_b8 = localVar_108;
  localVar_d0[2] = localVar_120[2];
  localVar_b0 = localVar_100;
  localVar_d0[3] = localVar_120[2] * floatPtr5[3];
  localVar_a8[1] = floatPtr5[10];
  localVar_a8[3] = localVar_120[2] * floatPtr5[0xc];
  localVar_c0 = localVar_120[2] * floatPtr5[0xd];
  localVar_a8[2] = localVar_120[2];
  localVar_98 = localVar_120[2] * floatPtr5[0xd];
  localVar_90 = localVar_108;
  stackUintPtrPtr_140 = localVar_80;
  localVar_8c = localVar_104;
  stackCharPtr_144 = D3DQVertex_EmitTriangle;
  stackUint_148 = globalData_00bcadc0;
  localVar_94 = localVar_10c;
  localVar_88 = localVar_100;
  floatPtr5 = localVar_d0;
  floatPtr7 = afStack_170;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr7 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  floatPtr5 = localVar_f8;
  floatPtr7 = afStack_198;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr7 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  floatPtr5 = localVar_120;
  floatPtr7 = afStack_1c0;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr7 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  QVertex_ClipTriangle();
  stackUintPtrPtr_140 = localVar_80;
  stackCharPtr_144 = D3DQVertex_EmitTriangle;
  stackUint_148 = globalData_00bcadc0;
  floatPtr5 = localVar_a8;
  floatPtr7 = afStack_170;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr7 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  floatPtr5 = localVar_d0;
  floatPtr7 = afStack_198;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr7 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  floatPtr5 = localVar_f8;
  floatPtr7 = afStack_1c0;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr7 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  QVertex_ClipTriangle();
  return;

}
