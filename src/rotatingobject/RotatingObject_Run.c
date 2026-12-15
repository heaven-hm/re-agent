/*
 * Project I.G.I. (2000) - decompiled function 00439090
 *
 * Name      : RotatingObject_Run
 * Module    : rotatingobject
 * Signature : uint32_t RotatingObject_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

uint32_t RotatingObject_Run(int32_t arg1)
{
  int32_t iVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  char cVal5;
  int32_t iVal6;
  float * fPtr7;
  float * fPtr8;
  long double fVal9;
  char stackC_58;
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

  cVal5 = VarString_HasExpr(arg1 + 0x1ac);
  if (cVal5 == '\0') {
label_004390c5:
    if (*(char *)(arg1 + 0x1a8) == '\0') goto label_004390df;
  }
  else {
    fVal9 = (long double)VarString_EvalReal(arg1 + 0x1ac,arg1);
    stackC_58 = (char)(int64_t)ROUND(fVal9);
    if (stackC_58 != '\0') goto label_004390c5;
  }
  *(uint32_t *)(arg1 + 0x13c) = 0;
  *(uint32_t *)(arg1 + 0x140) = 0;
  *(uint32_t *)(arg1 + 0x144) = 0;
label_004390df:
  if (*(float *)(arg1 + 0x148) != *(float *)(arg1 + 0x13c)) {
    if (*(float *)(arg1 + 0x13c) <= *(float *)(arg1 + 0x148)) {
      if ((*(float *)(arg1 + 0x13c) < *(float *)(arg1 + 0x148)) &&
         (fVal2 = *(float *)(arg1 + 0x148) - *(float *)(arg1 + 300) * 0.033333335,
         *(float *)(arg1 + 0x148) = fVal2, fVal2 < *(float *)(arg1 + 0x13c))) {
        *(uint32_t *)(arg1 + 0x148) = *(uint32_t *)(arg1 + 0x13c);
      }
    }
    else {
      fVal2 = *(float *)(arg1 + 300) * 0.033333335 + *(float *)(arg1 + 0x148);
      *(float *)(arg1 + 0x148) = fVal2;
      if (*(float *)(arg1 + 0x13c) < fVal2) {
        *(uint32_t *)(arg1 + 0x148) = *(uint32_t *)(arg1 + 0x13c);
      }
    }
  }
  if (*(float *)(arg1 + 0x14c) != *(float *)(arg1 + 0x140)) {
    if (*(float *)(arg1 + 0x140) <= *(float *)(arg1 + 0x14c)) {
      if ((*(float *)(arg1 + 0x140) < *(float *)(arg1 + 0x14c)) &&
         (fVal2 = *(float *)(arg1 + 0x14c) - *(float *)(arg1 + 0x130) * 0.033333335,
         *(float *)(arg1 + 0x14c) = fVal2, fVal2 < *(float *)(arg1 + 0x140))) {
        *(uint32_t *)(arg1 + 0x14c) = *(uint32_t *)(arg1 + 0x140);
      }
    }
    else {
      fVal2 = *(float *)(arg1 + 0x130) * 0.033333335 + *(float *)(arg1 + 0x14c);
      *(float *)(arg1 + 0x14c) = fVal2;
      if (*(float *)(arg1 + 0x140) < fVal2) {
        *(uint32_t *)(arg1 + 0x14c) = *(uint32_t *)(arg1 + 0x140);
      }
    }
  }
  if (*(float *)(arg1 + 0x150) != *(float *)(arg1 + 0x144)) {
    if (*(float *)(arg1 + 0x144) <= *(float *)(arg1 + 0x150)) {
      if ((*(float *)(arg1 + 0x144) < *(float *)(arg1 + 0x150)) &&
         (fVal2 = *(float *)(arg1 + 0x150) - *(float *)(arg1 + 0x134) * 0.033333335,
         *(float *)(arg1 + 0x150) = fVal2, fVal2 < *(float *)(arg1 + 0x144))) {
        *(uint32_t *)(arg1 + 0x150) = *(uint32_t *)(arg1 + 0x144);
      }
    }
    else {
      fVal2 = *(float *)(arg1 + 0x134) * 0.033333335 + *(float *)(arg1 + 0x150);
      *(float *)(arg1 + 0x150) = fVal2;
      if (*(float *)(arg1 + 0x144) < fVal2) {
        *(uint32_t *)(arg1 + 0x150) = *(uint32_t *)(arg1 + 0x144);
      }
    }
  }
  fVal2 = *(float *)(arg1 + 0x148) * 0.033333335 + *(float *)(arg1 + 0x154);
  *(float *)(arg1 + 0x154) = fVal2;
  fVal3 = *(float *)(arg1 + 0x14c) * 0.033333335 + *(float *)(arg1 + 0x158);
  *(float *)(arg1 + 0x158) = fVal3;
  fVal4 = *(float *)(arg1 + 0x150) * 0.033333335 + *(float *)(arg1 + 0x15c);
  *(float *)(arg1 + 0x15c) = fVal4;
  while (360.0 <= fVal2) {
    fVal2 = *(float *)(arg1 + 0x154) - 360.0;
    *(float *)(arg1 + 0x154) = fVal2;
  }
  while (360.0 <= fVal3) {
    fVal3 = *(float *)(arg1 + 0x158) - 360.0;
    *(float *)(arg1 + 0x158) = fVal3;
  }
  while (360.0 <= fVal4) {
    fVal4 = *(float *)(arg1 + 0x15c) - 360.0;
    *(float *)(arg1 + 0x15c) = fVal4;
  }
  Matrix_SetEuler
            (&stackF_50,*(float *)(arg1 + 0x154) * 0.017453292,
             *(float *)(arg1 + 0x158) * 0.017453292,*(float *)(arg1 + 0x15c) * 0.017453292);
  afStack_28[0] =
       stackF_50 * *(float *)(arg1 + 0x160) +
       stackF_38 * *(float *)(arg1 + 0x168) + stackF_44 * *(float *)(arg1 + 0x164);
  afStack_28[1] =
       stackF_4c * *(float *)(arg1 + 0x160) +
       stackF_34 * *(float *)(arg1 + 0x168) + stackF_40 * *(float *)(arg1 + 0x164);
  afStack_28[2] =
       stackF_48 * *(float *)(arg1 + 0x160) +
       stackF_30 * *(float *)(arg1 + 0x168) + stackF_3c * *(float *)(arg1 + 0x164);
  afStack_28[3] =
       stackF_44 * *(float *)(arg1 + 0x170) +
       stackF_50 * *(float *)(arg1 + 0x16c) + stackF_38 * *(float *)(arg1 + 0x174);
  stackF_18 = stackF_40 * *(float *)(arg1 + 0x170) +
              stackF_4c * *(float *)(arg1 + 0x16c) + stackF_34 * *(float *)(arg1 + 0x174);
  stackF_14 = stackF_3c * *(float *)(arg1 + 0x170) +
              stackF_48 * *(float *)(arg1 + 0x16c) + stackF_30 * *(float *)(arg1 + 0x174);
  stackI_4 = *(int32_t *)(arg1 + 0x184) + 1 + stackI_2c;
  iVal1 = *(int32_t *)(arg1 + 0x1a4);
  stackF_10 = stackF_50 * *(float *)(arg1 + 0x178) +
              stackF_38 * *(float *)(arg1 + 0x180) + stackF_44 * *(float *)(arg1 + 0x17c);
  stackF_c = stackF_4c * *(float *)(arg1 + 0x178) +
             stackF_34 * *(float *)(arg1 + 0x180) + stackF_40 * *(float *)(arg1 + 0x17c);
  stackF_8 = stackF_48 * *(float *)(arg1 + 0x178) +
             stackF_30 * *(float *)(arg1 + 0x180) + stackF_3c * *(float *)(arg1 + 0x17c);
  fPtr7 = afStack_28;
  fPtr8 = (float *)(arg1 + 0x70);
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *fPtr8 = *fPtr7;
    fPtr7 = fPtr7 + 1;
    fPtr8 = fPtr8 + 1;
  }
  if (iVal1 != 0) {
    *(float *)(iVal1 + 4) =
         *(float *)(arg1 + 0x14c) / *(float *)(arg1 + 0x124) +
         *(float *)(arg1 + 0x148) / *(float *)(arg1 + 0x120) +
         *(float *)(arg1 + 0x150) / *(float *)(arg1 + 0x128);
    iVal1 = *(int32_t *)(arg1 + 0x1a4);
    if (*(float *)(iVal1 + 4) < 0.0) {
      *(uint32_t *)(iVal1 + 4) = 0;
      return;
    }
    if (1.0 < *(float *)(iVal1 + 4)) {
      *(uint32_t *)(iVal1 + 4) = 0x3f800000;
    }
  }
  return;
}
