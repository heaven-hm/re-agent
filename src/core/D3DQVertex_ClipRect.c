/*
 * Project I.G.I. (2000) - decompiled function 0050E7F0
 *
 * Name      : D3DQVertex_ClipRect
 * Module    : core
 * Signature : uint32_t D3DQVertex_ClipRect(uint32_t *arg1)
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

uint32_t D3DQVertex_ClipRect(uint32_t *arg1)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  float * fPtr5;
  uint8_t ** uPtrPtr6;
  float * fPtr7;
  float afStack_1c0 [10];
  float afStack_198 [10];
  float afStack_170 [10];
  uint32_t stackU_148;
  CodePointer * stackCPtr_144;
  uint8_t ** stackUPtrPtr_140;
  float local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  uint32_t local_fc;
  float local_f8 [4];
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  uint32_t local_d4;
  float local_d0 [4];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  uint32_t local_ac;
  float local_a8 [4];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  uint32_t local_84;
  uint8_t * local_80 [5];
  uint8_t local_6c [108];

  uPtr4 = arg1;
  uPtrPtr6 = local_80;
  for (iVal3 = 5; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtrPtr6 = (uint8_t *)*uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtrPtr6 = uPtrPtr6 + 1;
  }
  local_80[3] = (uint8_t *)0x3;
  local_80[4] = local_6c;
  fPtr5 = (float *)arg1[4];
  fVal1 = globalData_00bcabd8 + 1.0;
  fVal2 = globalData_00bcabdc + 1.0;
  local_fc = (((uint32_t)(fVal2 < fPtr5[1]) * 2 | (uint32_t)(fVal1 < *fPtr5)) << 1 |
             (uint32_t)(fPtr5[1] < globalData_00bcabd4)) << 1 | (uint32_t)(*fPtr5 < globalData_00bcabd0);
  local_d4 = (((uint32_t)(fVal2 < fPtr5[1]) * 2 | (uint32_t)(fVal1 < fPtr5[9])) << 1 |
             (uint32_t)(fPtr5[1] < globalData_00bcabd4)) << 1 | (uint32_t)(fPtr5[9] < globalData_00bcabd0);
  local_ac = (((uint32_t)(fVal2 < fPtr5[10]) * 2 | (uint32_t)(fVal1 < *fPtr5)) << 1 |
             (uint32_t)(fPtr5[10] < globalData_00bcabd4)) << 1 | (uint32_t)(*fPtr5 < globalData_00bcabd0);
  local_120[2] = 1.0 / fPtr5[2];
  local_120[0] = *fPtr5;
  local_f8[0] = fPtr5[9];
  local_84 = (((uint32_t)(fVal2 < fPtr5[10]) * 2 | (uint32_t)(fVal1 < fPtr5[9])) << 1 |
             (uint32_t)(fPtr5[10] < globalData_00bcabd4)) << 1 | (uint32_t)(fPtr5[9] < globalData_00bcabd0);
  local_120[1] = fPtr5[1];
  local_f8[1] = fPtr5[1];
  local_120[3] = local_120[2] * fPtr5[3];
  local_110 = local_120[2] * fPtr5[4];
  local_10c = local_120[2] * fPtr5[5];
  local_108 = local_120[2] * fPtr5[6];
  local_e4 = local_10c;
  local_104 = local_120[2] * fPtr5[7];
  local_e0 = local_108;
  local_100 = local_120[2] * fPtr5[8];
  local_dc = local_104;
  local_d0[0] = *fPtr5;
  local_bc = local_10c;
  local_f8[2] = local_120[2];
  local_d8 = local_100;
  local_b4 = local_104;
  local_d0[1] = fPtr5[10];
  local_f8[3] = local_120[2] * fPtr5[0xc];
  local_a8[0] = fPtr5[9];
  local_e8 = local_120[2] * fPtr5[4];
  local_b8 = local_108;
  local_d0[2] = local_120[2];
  local_b0 = local_100;
  local_d0[3] = local_120[2] * fPtr5[3];
  local_a8[1] = fPtr5[10];
  local_a8[3] = local_120[2] * fPtr5[0xc];
  local_c0 = local_120[2] * fPtr5[0xd];
  local_a8[2] = local_120[2];
  local_98 = local_120[2] * fPtr5[0xd];
  local_90 = local_108;
  stackUPtrPtr_140 = local_80;
  local_8c = local_104;
  stackCPtr_144 = D3DQVertex_EmitTriangle;
  stackU_148 = globalData_00bcadc0;
  local_94 = local_10c;
  local_88 = local_100;
  fPtr5 = local_d0;
  fPtr7 = afStack_170;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr7 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr7 = fPtr7 + 1;
  }
  fPtr5 = local_f8;
  fPtr7 = afStack_198;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr7 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr7 = fPtr7 + 1;
  }
  fPtr5 = local_120;
  fPtr7 = afStack_1c0;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr7 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr7 = fPtr7 + 1;
  }
  QVertex_ClipTriangle();
  stackUPtrPtr_140 = local_80;
  stackCPtr_144 = D3DQVertex_EmitTriangle;
  stackU_148 = globalData_00bcadc0;
  fPtr5 = local_a8;
  fPtr7 = afStack_170;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr7 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr7 = fPtr7 + 1;
  }
  fPtr5 = local_d0;
  fPtr7 = afStack_198;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr7 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr7 = fPtr7 + 1;
  }
  fPtr5 = local_f8;
  fPtr7 = afStack_1c0;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr7 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr7 = fPtr7 + 1;
  }
  QVertex_ClipTriangle();
  return;
}
