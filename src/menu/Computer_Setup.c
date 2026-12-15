/*
 * Project I.G.I. (2000) - decompiled function 0046BD50
 *
 * Name      : Computer_Setup
 * Module    : menu
 * Signature : void Computer_Setup(int32_t parameter1)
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

void Computer_Setup(int32_t parameter1)
{
  int32_t integerValue1;
  float *floatPointer2;
  float *floatPointer3;
  float stackFloatValue_50;
  float stackFloatValue_4c;
  float stackFloatValue_48;
  float stackFloatValue_44;
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  int32_t stackIntegerValue_2c;
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  integerValue1 = *(int32_t *)(parameter1 + 0x14);
  HumanView_GetEye((double *)(parameter1 + 0xf0),*(uint32_t *)(integerValue1 + 0x4ec));
  floatPointer2 = (float *)(parameter1 + 0x108);
  HumanView_GetMatrix(floatPointer2,*(uint32_t *)(integerValue1 + 0x4ec));
  *(double *)(parameter1 + 0x20) =
       (double)((*(float *)(parameter1 + 0x10c) * 532.48 - *(float *)(parameter1 + 0x110) * 40.96) +
               (float)*(double *)(parameter1 + 0xf0));
  *(double *)(parameter1 + 0x28) =
       (double)((*(float *)(parameter1 + 0x118) * 532.48 - *(float *)(parameter1 + 0x11c) * 40.96) +
               (float)*(double *)(parameter1 + 0xf8));
  *(double *)(parameter1 + 0x30) =
       (double)((*(float *)(parameter1 + 0x124) * 532.48 - *(float *)(parameter1 + 0x128) * 40.96) +
               (float)*(double *)(parameter1 + 0x100));
  Matrix_SetRotX(&stackFloatValue_50,0x3fc90fdb);
  afStack_28[0] =
       stackFloatValue_38 * *(float *)(parameter1 + 0x110) +
       stackFloatValue_50 * *floatPointer2 + stackFloatValue_44 * *(float *)(parameter1 + 0x10c);
  afStack_28[1] =
       stackFloatValue_34 * *(float *)(parameter1 + 0x110) +
       stackFloatValue_4c * *floatPointer2 + stackFloatValue_40 * *(float *)(parameter1 + 0x10c);
  afStack_28[2] =
       stackFloatValue_30 * *(float *)(parameter1 + 0x110) +
       stackFloatValue_48 * *floatPointer2 + stackFloatValue_3c * *(float *)(parameter1 + 0x10c);
  stackIntegerValue_4 = *(int32_t *)(parameter1 + 300) + 1 + stackIntegerValue_2c;
  afStack_28[3] =
       stackFloatValue_50 * *(float *)(parameter1 + 0x114) +
       stackFloatValue_38 * *(float *)(parameter1 + 0x11c) + stackFloatValue_44 * *(float *)(parameter1 + 0x118);
  stackFloatValue_18 = stackFloatValue_4c * *(float *)(parameter1 + 0x114) +
              stackFloatValue_34 * *(float *)(parameter1 + 0x11c) + stackFloatValue_40 * *(float *)(parameter1 + 0x118);
  stackFloatValue_14 = stackFloatValue_48 * *(float *)(parameter1 + 0x114) +
              stackFloatValue_30 * *(float *)(parameter1 + 0x11c) + stackFloatValue_3c * *(float *)(parameter1 + 0x118);
  stackFloatValue_10 = stackFloatValue_44 * *(float *)(parameter1 + 0x124) +
              stackFloatValue_50 * *(float *)(parameter1 + 0x120) + stackFloatValue_38 * *(float *)(parameter1 + 0x128);
  stackFloatValue_c = stackFloatValue_40 * *(float *)(parameter1 + 0x124) +
             stackFloatValue_4c * *(float *)(parameter1 + 0x120) + stackFloatValue_34 * *(float *)(parameter1 + 0x128);
  stackFloatValue_8 = stackFloatValue_3c * *(float *)(parameter1 + 0x124) +
             stackFloatValue_48 * *(float *)(parameter1 + 0x120) + stackFloatValue_30 * *(float *)(parameter1 + 0x128);
  floatPointer2 = afStack_28;
  floatPointer3 = (float *)(parameter1 + 0x70);
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *floatPointer3 = *floatPointer2;
    floatPointer2 = floatPointer2 + 1;
    floatPointer3 = floatPointer3 + 1;
  }
  return;
}
