/*
 * Project I.G.I. (2000) - decompiled function 0050E520
 *
 * Name      : D3DQVertex_ClipStrip
 * Module    : core
 * Signature : uint32_t D3DQVertex_ClipStrip(int32_t *arg1)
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

uint32_t D3DQVertex_ClipStrip(int32_t *arg1)
{
  float fVal1;
  int32_t iVal2;
  float * fPtr3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t * ptrVal7;
  int32_t * ptrVal8;
  float * fPtr9;
  float afStack_1a8 [10];
  float afStack_180 [10];
  float afStack_158 [10];
  uint32_t stackU_130;
  CodePointer * stackCPtr_12c;
  int32_t * piStack_128;
  int32_t local_114;
  int32_t local_110;
  int32_t local_10c [9];
  uint8_t * local_e8;
  float afStack_e4 [9];
  uint32_t stackArr_c0 [21];
  uint8_t local_6c [108];

  ptrVal7 = arg1;
  ptrVal8 = local_10c + 5;
  for (iVal2 = 5; iVal2 != 0; iVal2 = iVal2 + -1) {
    *ptrVal8 = *ptrVal7;
    ptrVal7 = ptrVal7 + 1;
    ptrVal8 = ptrVal8 + 1;
  }
  uVal6 = 0;
  local_e8 = local_6c;
  local_10c[8] = 3;
  local_110 = 0;
  if (0 < arg1[3]) {
    local_114 = 0;
    do {
      fPtr3 = (float *)(local_114 + arg1[4]);
      uVal6 = uVal6 & (2 < (int32_t)uVal6) - 1;
      fVal1 = fPtr3[2];
      stackArr_c0[uVal6 * 10] =
           (((uint32_t)(globalData_00bcabdc + 1.0 < fPtr3[1]) * 2 | (uint32_t)(globalData_00bcabd8 + 1.0 < *fPtr3)) << 1
           | (uint32_t)(fPtr3[1] < globalData_00bcabd4)) << 1 |
           (uint32_t)(*(float *)(local_114 + arg1[4]) < globalData_00bcabd0);
      afStack_e4[uVal6 * 10] = *fPtr3;
      afStack_e4[uVal6 * 10 + 1] = fPtr3[1];
      afStack_e4[uVal6 * 10 + 2] = 1.0 / fVal1;
      afStack_e4[uVal6 * 10 + 3] = (1.0 / fVal1) * fPtr3[3];
      afStack_e4[uVal6 * 10 + 4] = fPtr3[4] * afStack_e4[uVal6 * 10 + 2];
      afStack_e4[uVal6 * 10 + 5] = fPtr3[5] * afStack_e4[uVal6 * 10 + 2];
      afStack_e4[uVal6 * 10 + 6] = fPtr3[6] * afStack_e4[uVal6 * 10 + 2];
      afStack_e4[uVal6 * 10 + 7] = fPtr3[7] * afStack_e4[uVal6 * 10 + 2];
      afStack_e4[uVal6 * 10 + 8] = fPtr3[8] * afStack_e4[uVal6 * 10 + 2];
      if (0x24 < local_114) {
        local_10c[1] = 2;
        local_10c[4] = 2;
        piStack_128 = local_10c + 5;
        local_10c[0] = 1;
        local_10c[2] = 0;
        local_10c[3] = 1;
        stackCPtr_12c = D3DQVertex_EmitTriangle;
        stackU_130 = globalData_00bcadc0;
        iVal2 = local_10c[uVal6 + 1];
        fPtr3 = afStack_e4 + local_10c[uVal6 + 2] * 10;
        fPtr9 = afStack_158;
        for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
          *fPtr9 = *fPtr3;
          fPtr3 = fPtr3 + 1;
          fPtr9 = fPtr9 + 1;
        }
        iVal4 = local_10c[uVal6];
        fPtr3 = afStack_e4 + iVal2 * 10;
        fPtr9 = afStack_180;
        for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
          *fPtr9 = *fPtr3;
          fPtr3 = fPtr3 + 1;
          fPtr9 = fPtr9 + 1;
        }
        fPtr3 = afStack_e4 + iVal4 * 10;
        fPtr9 = afStack_1a8;
        for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
          *fPtr9 = *fPtr3;
          fPtr3 = fPtr3 + 1;
          fPtr9 = fPtr9 + 1;
        }
        QVertex_ClipTriangle();
      }
      local_110 = local_110 + 1;
      local_114 = local_114 + 0x24;
      uVal6 = uVal6 + 1;
    } while (local_110 < arg1[3]);
  }
  return;
}
