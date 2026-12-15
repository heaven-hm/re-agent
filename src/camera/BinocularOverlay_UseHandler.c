/*
 * Project I.G.I. (2000) - decompiled function 00472440
 *
 * Name      : BinocularOverlay_UseHandler
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_UseHandler(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_UseHandler(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  float * fPtr3;
  uint32_t * uPtr4;
  float * fPtr5;
  float * fPtr6;
  uint32_t * uPtr7;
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

  fPtr6 = (float *)(arg1 + 0x38);
  iVal1 = *(int32_t *)(*(int32_t *)(arg2 + 0x2c) + 0x4ec);
  fPtr3 = (float *)(iVal1 + 0xf8);
  fPtr5 = fPtr6;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *fPtr5 = *fPtr3;
    fPtr3 = fPtr3 + 1;
    fPtr5 = fPtr5 + 1;
  }
  Matrix_SetEuler(&stackF_50,0x4096cbe4,0,0);
  afStack_28[0] =
       stackF_44 * *(float *)(arg1 + 0x3c) +
       stackF_50 * *fPtr6 + stackF_38 * *(float *)(arg1 + 0x40);
  afStack_28[1] =
       stackF_40 * *(float *)(arg1 + 0x3c) +
       stackF_4c * *fPtr6 + stackF_34 * *(float *)(arg1 + 0x40);
  afStack_28[2] =
       stackF_3c * *(float *)(arg1 + 0x3c) +
       stackF_48 * *fPtr6 + stackF_30 * *(float *)(arg1 + 0x40);
  afStack_28[3] =
       stackF_44 * *(float *)(arg1 + 0x48) +
       stackF_50 * *(float *)(arg1 + 0x44) + stackF_38 * *(float *)(arg1 + 0x4c);
  stackF_18 = stackF_40 * *(float *)(arg1 + 0x48) +
              stackF_4c * *(float *)(arg1 + 0x44) + stackF_34 * *(float *)(arg1 + 0x4c);
  stackF_14 = stackF_3c * *(float *)(arg1 + 0x48) +
              stackF_48 * *(float *)(arg1 + 0x44) + stackF_30 * *(float *)(arg1 + 0x4c);
  stackI_4 = *(int32_t *)(arg1 + 0x5c) + 1 + stackI_2c;
  stackF_10 = stackF_44 * *(float *)(arg1 + 0x54) +
              stackF_50 * *(float *)(arg1 + 0x50) + stackF_38 * *(float *)(arg1 + 0x58);
  stackF_c = stackF_40 * *(float *)(arg1 + 0x54) +
             stackF_4c * *(float *)(arg1 + 0x50) + stackF_34 * *(float *)(arg1 + 0x58);
  stackF_8 = stackF_3c * *(float *)(arg1 + 0x54) +
             stackF_48 * *(float *)(arg1 + 0x50) + stackF_30 * *(float *)(arg1 + 0x58);
  fPtr3 = afStack_28;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *fPtr6 = *fPtr3;
    fPtr3 = fPtr3 + 1;
    fPtr6 = fPtr6 + 1;
  }
  uPtr4 = (uint32_t *)(iVal1 + 0xe0);
  uPtr7 = (uint32_t *)(arg1 + 0x60);
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr7 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr7 = uPtr7 + 1;
  }
  *(uint32_t *)(arg1 + 0x78) = *(uint32_t *)(uintptr_t)(int64_t)((iVal1 + 0x1e4));
  return;
}
