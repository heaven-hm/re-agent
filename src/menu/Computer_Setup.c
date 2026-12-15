/*
 * Project I.G.I. (2000) - decompiled function 0046BD50
 *
 * Name      : Computer_Setup
 * Module    : menu
 * Signature : uint32_t Computer_Setup(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t Computer_Setup(int32_t arg1)
{
  int32_t iVal1;
  float * fPtr2;
  float * fPtr3;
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

  iVal1 = *(int32_t *)(arg1 + 0x14);
  HumanView_GetEye((double *)(arg1 + 0xf0),*(uint32_t *)(iVal1 + 0x4ec));
  fPtr2 = (float *)(arg1 + 0x108);
  HumanView_GetMatrix(fPtr2,*(uint32_t *)(iVal1 + 0x4ec));
  *(double *)(arg1 + 0x20) =
       (double)((*(float *)(arg1 + 0x10c) * 532.48 - *(float *)(arg1 + 0x110) * 40.96) +
               (float)*(double *)(arg1 + 0xf0));
  *(double *)(arg1 + 0x28) =
       (double)((*(float *)(arg1 + 0x118) * 532.48 - *(float *)(arg1 + 0x11c) * 40.96) +
               (float)*(double *)(arg1 + 0xf8));
  *(double *)(arg1 + 0x30) =
       (double)((*(float *)(arg1 + 0x124) * 532.48 - *(float *)(arg1 + 0x128) * 40.96) +
               (float)*(double *)(arg1 + 0x100));
  Matrix_SetRotX(&stackF_50,0x3fc90fdb);
  afStack_28[0] =
       stackF_38 * *(float *)(arg1 + 0x110) +
       stackF_50 * *fPtr2 + stackF_44 * *(float *)(arg1 + 0x10c);
  afStack_28[1] =
       stackF_34 * *(float *)(arg1 + 0x110) +
       stackF_4c * *fPtr2 + stackF_40 * *(float *)(arg1 + 0x10c);
  afStack_28[2] =
       stackF_30 * *(float *)(arg1 + 0x110) +
       stackF_48 * *fPtr2 + stackF_3c * *(float *)(arg1 + 0x10c);
  stackI_4 = *(int32_t *)(arg1 + 300) + 1 + stackI_2c;
  afStack_28[3] =
       stackF_50 * *(float *)(arg1 + 0x114) +
       stackF_38 * *(float *)(arg1 + 0x11c) + stackF_44 * *(float *)(arg1 + 0x118);
  stackF_18 = stackF_4c * *(float *)(arg1 + 0x114) +
              stackF_34 * *(float *)(arg1 + 0x11c) + stackF_40 * *(float *)(arg1 + 0x118);
  stackF_14 = stackF_48 * *(float *)(arg1 + 0x114) +
              stackF_30 * *(float *)(arg1 + 0x11c) + stackF_3c * *(float *)(arg1 + 0x118);
  stackF_10 = stackF_44 * *(float *)(arg1 + 0x124) +
              stackF_50 * *(float *)(arg1 + 0x120) + stackF_38 * *(float *)(arg1 + 0x128);
  stackF_c = stackF_40 * *(float *)(arg1 + 0x124) +
             stackF_4c * *(float *)(arg1 + 0x120) + stackF_34 * *(float *)(arg1 + 0x128);
  stackF_8 = stackF_3c * *(float *)(arg1 + 0x124) +
             stackF_48 * *(float *)(arg1 + 0x120) + stackF_30 * *(float *)(arg1 + 0x128);
  fPtr2 = afStack_28;
  fPtr3 = (float *)(arg1 + 0x70);
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *fPtr3 = *fPtr2;
    fPtr2 = fPtr2 + 1;
    fPtr3 = fPtr3 + 1;
  }
  return;
}
