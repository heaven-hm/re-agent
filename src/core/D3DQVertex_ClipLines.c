/*
 * Project I.G.I. (2000) - decompiled function 0050E1E0
 *
 * Name      : D3DQVertex_ClipLines
 * Module    : core
 * Signature : uint32_t D3DQVertex_ClipLines(uint32_t *arg1)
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

uint32_t D3DQVertex_ClipLines(uint32_t *arg1)
{
  int32_t iVal1;
  float * fPtr2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  float * fPtr6;
  float ** fPtrPtr7;
  float * fPtr8;
  float afStack_148 [10];
  float afStack_120 [10];
  float afStack_f8 [10];
  uint32_t stackU_d0;
  CodePointer * stackCPtr_cc;
  float ** ppfStack_c8;
  int32_t local_b4;
  int32_t local_b0;
  float local_ac [4];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  uint32_t local_88;
  float local_84 [4];
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  uint32_t local_60;
  float * local_5c [5];
  float local_48 [9];
  float local_24 [9];

  uPtr5 = arg1;
  fPtrPtr7 = local_5c;
  for (iVal1 = 5; iVal1 != 0; iVal1 = iVal1 + -1) {
    *fPtrPtr7 = (float *)*uPtr5;
    uPtr5 = uPtr5 + 1;
    fPtrPtr7 = fPtrPtr7 + 1;
  }
  local_5c[4] = local_48;
  local_5c[3] = (float *)0x2;
  local_b0 = 0;
  if (0 < (int32_t)arg1[3]) {
    local_b4 = 0;
    uVal3 = 0;
    do {
      fPtr2 = (float *)(arg1[4] + local_b4);
      uVal4 = (((uint32_t)(globalData_00bcabdc + 1.0 < fPtr2[1]) * 2 | (uint32_t)(globalData_00bcabd8 + 1.0 < *fPtr2))
               << 1 | (uint32_t)(fPtr2[1] < globalData_00bcabd4)) << 1 | (uint32_t)(*fPtr2 < globalData_00bcabd0);
      if (0 < local_b4) {
        if (uVal4 == 0 && uVal3 == 0) {
          fPtr6 = fPtr2 + -9;
          fPtr8 = local_48;
          for (iVal1 = 9; iVal1 != 0; iVal1 = iVal1 + -1) {
            *fPtr8 = *fPtr6;
            fPtr6 = fPtr6 + 1;
            fPtr8 = fPtr8 + 1;
          }
          fPtr6 = local_24;
          for (iVal1 = 9; iVal1 != 0; iVal1 = iVal1 + -1) {
            *fPtr6 = *fPtr2;
            fPtr2 = fPtr2 + 1;
            fPtr6 = fPtr6 + 1;
          }
          ppfStack_c8 = local_5c;
          local_5c[0] = (float *)0x1;
          stackCPtr_cc = (CodePointer *)(uintptr_t)(int64_t)(0x50e418);
          D3DQVertex_Emit();
        }
        else if ((uVal3 & uVal4) == 0) {
          local_ac[2] = 1.0 / fPtr2[-7];
          local_ac[0] = fPtr2[-9];
          local_ac[1] = fPtr2[-8];
          local_84[0] = *fPtr2;
          local_84[1] = fPtr2[1];
          local_88 = uVal3;
          local_60 = uVal4;
          local_ac[3] = local_ac[2] * fPtr2[-6];
          local_9c = local_ac[2] * fPtr2[-5];
          local_98 = local_ac[2] * fPtr2[-4];
          local_94 = local_ac[2] * fPtr2[-3];
          local_90 = local_ac[2] * fPtr2[-2];
          local_8c = local_ac[2] * fPtr2[-1];
          local_84[2] = 1.0 / fPtr2[2];
          local_84[3] = local_84[2] * fPtr2[3];
          local_74 = local_84[2] * fPtr2[4];
          local_70 = local_84[2] * fPtr2[5];
          local_6c = local_84[2] * fPtr2[6];
          local_68 = local_84[2] * fPtr2[7];
          ppfStack_c8 = local_5c;
          local_5c[0] = (float *)0x0;
          stackCPtr_cc = D3DQVertex_EmitLine;
          stackU_d0 = globalData_00bcadc0;
          local_64 = local_84[2] * fPtr2[8];
          fPtr2 = local_ac;
          fPtr6 = afStack_f8;
          for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
            *fPtr6 = *fPtr2;
            fPtr2 = fPtr2 + 1;
            fPtr6 = fPtr6 + 1;
          }
          fPtr2 = local_84;
          fPtr6 = afStack_120;
          for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
            *fPtr6 = *fPtr2;
            fPtr2 = fPtr2 + 1;
            fPtr6 = fPtr6 + 1;
          }
          fPtr2 = local_ac;
          fPtr6 = afStack_148;
          for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
            *fPtr6 = *fPtr2;
            fPtr2 = fPtr2 + 1;
            fPtr6 = fPtr6 + 1;
          }
          QVertex_ClipTriangle();
        }
      }
      local_b4 = local_b4 + 0x24;
      local_b0 = local_b0 + 1;
      uVal3 = uVal4;
    } while (local_b0 < (int32_t)arg1[3]);
  }
  return;
}
