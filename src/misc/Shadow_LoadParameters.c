/*
 * Project I.G.I. (2000) - decompiled function 004E09D0
 *
 * Name      : Shadow_LoadParameters
 * Module    : misc
 * Signature : uint32_t Shadow_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Shadow_LoadParameters(int32_t arg1)
{
  float * fPtr1;
  float fVal2;
  uint32_t uVal3;
  float fVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  float stackF_1c;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;

  if ((**(int32_t **)(arg1 + 0x28) != 0) && (**(int32_t **)(arg1 + 0x2c) != 0)) {
    fVal2 = (1.0 - **(float **)(arg1 + 0x30) / *(float *)(arg1 + 0x38)) * 0.8;
    if (0.3 <= fVal2) {
      if (0.0 <= fVal2) {
        if (1.0 < fVal2) {
          fVal2 = 1.0;
        }
      }
      else {
        fVal2 = 0.0;
      }
    }
    else {
      fVal2 = 0.3;
    }
    fPtr1 = (float *)(arg1 + 0x118);
    *fPtr1 = globalData_00548708;
    *(uint32_t *)(arg1 + 0x11c) = globalData_0054870c;
    *(uint32_t *)(arg1 + 0x120) = globalData_00548710;
    *fPtr1 = fVal2 * *fPtr1;
    *(float *)(arg1 + 0x11c) = fVal2 * *(float *)(arg1 + 0x11c);
    *(float *)(arg1 + 0x120) = fVal2 * *(float *)(arg1 + 0x120);
    Matrix_SetDirection(&stackF_28,*(uint32_t *)(arg1 + 0x34));
    fVal4 = -*(float *)(arg1 + 0x3c);
    *(float *)(arg1 + 0x4c) = fVal4;
    *(float *)(arg1 + 0x5c) = fVal4;
    *(float *)(arg1 + 100) = fVal4;
    fVal2 = *(float *)(arg1 + 0x3c);
    uVal3 = *(uint32_t *)(arg1 + 0x3c);
    *(float *)(arg1 + 0x68) = fVal4;
    stackF_10 = stackF_10 * 10.0;
    *(uint32_t *)(arg1 + 0x44) = uVal3;
    *(uint32_t *)(arg1 + 0x48) = 0x41200000;
    *(uint32_t *)(arg1 + 0x54) = 0x41200000;
    *(uint32_t *)(arg1 + 0x60) = 0x41200000;
    *(uint32_t *)(arg1 + 0x6c) = 0x41200000;
    *(uint32_t *)(arg1 + 0x40) = uVal3;
    *(uint32_t *)(arg1 + 0x50) = uVal3;
    *(uint32_t *)(arg1 + 0x58) = uVal3;
    stackF_c = stackF_c * 10.0;
    *(float *)(arg1 + 0x40) = fVal2 * stackF_28 + fVal2 * stackF_1c + stackF_10;
    stackF_8 = stackF_8 * 10.0;
    *(float *)(arg1 + 0x44) = fVal2 * stackF_24 + fVal2 * stackF_18 + stackF_c;
    *(float *)(arg1 + 0x48) = fVal2 * stackF_20 + fVal2 * stackF_14 + stackF_8;
    *(float *)(arg1 + 0x4c) = fVal4 * stackF_28 + fVal2 * stackF_1c + stackF_10;
    *(float *)(arg1 + 0x50) = fVal4 * stackF_24 + fVal2 * stackF_18 + stackF_c;
    *(float *)(arg1 + 0x54) = fVal4 * stackF_20 + fVal2 * stackF_14 + stackF_8;
    *(float *)(arg1 + 0x58) = fVal2 * stackF_28 + fVal4 * stackF_1c + stackF_10;
    *(float *)(arg1 + 0x5c) = fVal2 * stackF_24 + fVal4 * stackF_18 + stackF_c;
    *(float *)(arg1 + 0x60) = fVal2 * stackF_20 + fVal4 * stackF_14 + stackF_8;
    *(float *)(arg1 + 100) = fVal4 * stackF_28 + fVal4 * stackF_1c + stackF_10;
    *(float *)(arg1 + 0x68) = fVal4 * stackF_24 + fVal4 * stackF_18 + stackF_c;
    *(float *)(arg1 + 0x6c) = fVal4 * stackF_20 + fVal4 * stackF_14 + stackF_8;
    uPtr6 = *(uint32_t **)(arg1 + 0x24);
    uPtr7 = (uint32_t *)(*(int32_t *)(arg1 + 0x74) + 0x20);
    for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
      *uPtr7 = *uPtr6;
      uPtr6 = uPtr6 + 1;
      uPtr7 = uPtr7 + 1;
    }
    *(uint32_t *)(arg1 + 0xc0) = *(uint32_t *)(arg1 + 0x70);
    *(uint32_t *)(arg1 + 0x110) = *(uint32_t *)(arg1 + 0x70);
    (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(arg1 + 0x74) + 0x1c) * 4))
              (*(int32_t *)(arg1 + 0x74),0);
  }
  return;
}
