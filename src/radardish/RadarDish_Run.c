/*
 * Project I.G.I. (2000) - decompiled function 00448E30
 *
 * Name      : RadarDish_Run
 * Module    : radardish
 * Signature : uint32_t RadarDish_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

uint32_t RadarDish_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  float fVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  int32_t iVal6;
  float * fPtr7;
  float * fPtr8;
  float stackF_50;
  float stackF_4c;
  float stackF_48;
  float stackF_44;
  float stackF_40;
  float stackF_3c;
  float stackF_38;
  float stackF_34;
  float stackF_30;
  int32_t stackI_2c;
  float afStack_28 [4];
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  int32_t stackI_4;

  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4))(uPtr5);
      }
      uPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr5 != (uint32_t *)0x0);
  }
  if (*(float *)(arg1 + 0x140) != *(float *)(arg1 + 0x13c)) {
    if (*(float *)(arg1 + 0x13c) <= *(float *)(arg1 + 0x140)) {
      if ((*(float *)(arg1 + 0x13c) < *(float *)(arg1 + 0x140)) &&
         (fVal3 = *(float *)(arg1 + 0x140) -
                  *(float *)(*(int32_t *)(arg1 + 0x138) + 0x24) * 0.033333335,
         *(float *)(arg1 + 0x140) = fVal3, fVal3 < *(float *)(arg1 + 0x13c))) {
        *(uint32_t *)(arg1 + 0x140) = *(uint32_t *)(arg1 + 0x13c);
      }
    }
    else {
      fVal3 = *(float *)(*(int32_t *)(arg1 + 0x138) + 0x24) * 0.033333335 +
              *(float *)(arg1 + 0x140);
      *(float *)(arg1 + 0x140) = fVal3;
      if (*(float *)(arg1 + 0x13c) < fVal3) {
        *(uint32_t *)(arg1 + 0x140) = *(uint32_t *)(arg1 + 0x13c);
      }
    }
  }
  fVal3 = *(float *)(arg1 + 0x140) * 0.033333335 + *(float *)(arg1 + 0x144);
  *(float *)(arg1 + 0x144) = fVal3;
  while (360.0 <= fVal3) {
    fVal3 = *(float *)(arg1 + 0x144) - 360.0;
    *(float *)(arg1 + 0x144) = fVal3;
  }
  Matrix_SetRotZ(&stackF_50,*(float *)(arg1 + 0x144) * 0.017453292);
  afStack_28[0] =
       stackF_50 * *(float *)(arg1 + 0x148) +
       stackF_38 * *(float *)(arg1 + 0x150) + stackF_44 * *(float *)(arg1 + 0x14c);
  afStack_28[1] =
       stackF_4c * *(float *)(arg1 + 0x148) +
       stackF_34 * *(float *)(arg1 + 0x150) + stackF_40 * *(float *)(arg1 + 0x14c);
  afStack_28[2] =
       stackF_48 * *(float *)(arg1 + 0x148) +
       stackF_30 * *(float *)(arg1 + 0x150) + stackF_3c * *(float *)(arg1 + 0x14c);
  afStack_28[3] =
       stackF_44 * *(float *)(arg1 + 0x158) +
       stackF_50 * *(float *)(arg1 + 0x154) + stackF_38 * *(float *)(arg1 + 0x15c);
  stackF_18 = stackF_40 * *(float *)(arg1 + 0x158) +
              stackF_4c * *(float *)(arg1 + 0x154) + stackF_34 * *(float *)(arg1 + 0x15c);
  stackF_14 = stackF_3c * *(float *)(arg1 + 0x158) +
              stackF_48 * *(float *)(arg1 + 0x154) + stackF_30 * *(float *)(arg1 + 0x15c);
  stackF_10 = stackF_50 * *(float *)(arg1 + 0x160) +
              stackF_38 * *(float *)(arg1 + 0x168) + stackF_44 * *(float *)(arg1 + 0x164);
  iVal2 = *(int32_t *)(arg1 + 0x178);
  stackI_4 = *(int32_t *)(arg1 + 0x16c) + 1 + stackI_2c;
  stackF_c = stackF_4c * *(float *)(arg1 + 0x160) +
             stackF_34 * *(float *)(arg1 + 0x168) + stackF_40 * *(float *)(arg1 + 0x164);
  stackF_8 = stackF_48 * *(float *)(arg1 + 0x160) +
             stackF_30 * *(float *)(arg1 + 0x168) + stackF_3c * *(float *)(arg1 + 0x164);
  fPtr7 = afStack_28;
  fPtr8 = (float *)(arg1 + 0x70);
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *fPtr8 = *fPtr7;
    fPtr7 = fPtr7 + 1;
    fPtr8 = fPtr8 + 1;
  }
  if (iVal2 != 0) {
    *(float *)(iVal2 + 4) =
         *(float *)(arg1 + 0x140) / *(float *)(*(int32_t *)(arg1 + 0x138) + 0x20);
    iVal2 = *(int32_t *)(arg1 + 0x178);
    if (*(float *)(iVal2 + 4) < 0.0) {
      *(uint32_t *)(iVal2 + 4) = 0;
      return;
    }
    if (1.0 < *(float *)(iVal2 + 4)) {
      *(uint32_t *)(iVal2 + 4) = 0x3f800000;
    }
  }
  return;
}
