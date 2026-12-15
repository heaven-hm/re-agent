/*
 * Project I.G.I. (2000) - decompiled function 0051B540
 *
 * Name      : EditorMagicObj_Move
 * Module    : editormagicobj
 * Signature : uint32_t EditorMagicObj_Move(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editormagicobj.h"

uint32_t EditorMagicObj_Move(int32_t arg1, int32_t arg2)
{
  float fVal1;
  float fVal2;
  uint32_t uVal3;
  int32_t iVal4;
  float * fPtr5;
  float * fPtr6;
  int32_t stackI_7c;
  float afStack_78 [4];
  float stackF_68;
  float stackF_64;
  float stackF_60;
  float stackF_5c;
  float stackF_58;
  int32_t stackI_54;
  float afStack_50 [4];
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

  fPtr5 = *(float **)(arg1 + 0x138);
  stackI_7c = 0;
  iVal4 = (int32_t)fPtr5[2] - (int32_t)fPtr5[1];
  if (iVal4 != 0) {
    stackI_7c = (int32_t)(0 % (int64_t)iVal4) + (int32_t)fPtr5[1];
  }
  Matrix_SetRotZ(afStack_50,(float)stackI_7c * *fPtr5);
  afStack_78[0] =
       afStack_50[3] * *(float *)(arg1 + 0x10c) +
       afStack_50[0] * *(float *)(arg1 + 0x108) + stackF_38 * *(float *)(arg1 + 0x110);
  afStack_78[1] =
       stackF_40 * *(float *)(arg1 + 0x10c) +
       afStack_50[1] * *(float *)(arg1 + 0x108) + stackF_34 * *(float *)(arg1 + 0x110);
  afStack_78[2] =
       stackF_3c * *(float *)(arg1 + 0x10c) +
       afStack_50[2] * *(float *)(arg1 + 0x108) + stackF_30 * *(float *)(arg1 + 0x110);
  afStack_78[3] =
       afStack_50[3] * *(float *)(arg1 + 0x118) +
       afStack_50[0] * *(float *)(arg1 + 0x114) + stackF_38 * *(float *)(arg1 + 0x11c);
  stackF_68 = stackF_40 * *(float *)(arg1 + 0x118) +
              afStack_50[1] * *(float *)(arg1 + 0x114) + stackF_34 * *(float *)(arg1 + 0x11c);
  stackF_64 = stackF_3c * *(float *)(arg1 + 0x118) +
              afStack_50[2] * *(float *)(arg1 + 0x114) + stackF_30 * *(float *)(arg1 + 0x11c);
  stackF_60 = afStack_50[3] * *(float *)(arg1 + 0x124) +
              afStack_50[0] * *(float *)(arg1 + 0x120) + stackF_38 * *(float *)(arg1 + 0x128);
  stackF_5c = stackF_40 * *(float *)(arg1 + 0x124) +
              afStack_50[1] * *(float *)(arg1 + 0x120) + stackF_34 * *(float *)(arg1 + 0x128);
  stackI_54 = *(int32_t *)(arg1 + 300) + 1 + stackI_2c;
  stackF_58 = stackF_3c * *(float *)(arg1 + 0x124) +
              afStack_50[2] * *(float *)(arg1 + 0x120) + stackF_30 * *(float *)(arg1 + 0x128);
  fVal1 = *(float *)(arg2 + 0x20);
  fVal2 = *(float *)(arg2 + 0x18);
  fPtr5 = afStack_78;
  fPtr6 = afStack_50;
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr6 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr6 = fPtr6 + 1;
  }
  afStack_28[0] =
       afStack_78[3] * *(float *)(arg2 + 0x1c) + afStack_78[0] * fVal2 + stackF_60 * fVal1;
  afStack_28[1] =
       stackF_68 * *(float *)(arg2 + 0x1c) +
       afStack_78[1] * *(float *)(arg2 + 0x18) + stackF_5c * *(float *)(arg2 + 0x20);
  afStack_28[2] =
       stackF_64 * *(float *)(arg2 + 0x1c) +
       afStack_78[2] * *(float *)(arg2 + 0x18) + stackF_58 * *(float *)(arg2 + 0x20);
  afStack_28[3] =
       afStack_78[0] * *(float *)(arg2 + 0x24) +
       stackF_60 * *(float *)(arg2 + 0x2c) + afStack_78[3] * *(float *)(arg2 + 0x28);
  stackF_18 = afStack_78[1] * *(float *)(arg2 + 0x24) +
              stackF_5c * *(float *)(arg2 + 0x2c) + stackF_68 * *(float *)(arg2 + 0x28);
  stackF_14 = afStack_78[2] * *(float *)(arg2 + 0x24) +
              stackF_58 * *(float *)(arg2 + 0x2c) + stackF_64 * *(float *)(arg2 + 0x28);
  stackF_10 = afStack_78[3] * *(float *)(arg2 + 0x34) +
              afStack_78[0] * *(float *)(arg2 + 0x30) + stackF_60 * *(float *)(arg2 + 0x38);
  stackF_c = stackF_68 * *(float *)(arg2 + 0x34) +
             afStack_78[1] * *(float *)(arg2 + 0x30) + stackF_5c * *(float *)(arg2 + 0x38);
  stackI_4 = *(int32_t *)(arg2 + 0x3c) + 1 + stackI_54;
  stackF_8 = stackF_64 * *(float *)(arg2 + 0x34) +
             afStack_78[2] * *(float *)(arg2 + 0x30) + stackF_58 * *(float *)(arg2 + 0x38);
  fPtr5 = afStack_28;
  fPtr6 = (float *)(arg1 + 0x70);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr6 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr6 = fPtr6 + 1;
  }
  uVal3 = RigidDynCubeObj_GetType();
  (**(CodePointer **)(&globalData_00a982e0 + (uVal3 & 0xffff) * 4))(arg1,0);
  return;
}
