/*
 * Project I.G.I. (2000) - decompiled function 00439090
 *
 * Name      : RotatingObject_Run
 * Module    : rotatingobject
 * Signature : void RotatingObject_Run(int32_t parameter1)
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

void RotatingObject_Run(int32_t parameter1)
{
  int32_t integerValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  char characterValue5;
  int32_t integerValue6;
  float *floatPointer7;
  float *floatPointer8;
  long double floatValue9;
  char stackCharacterValue_58;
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

  characterValue5 = VarString_HasExpr(parameter1 + 0x1ac);
  if (characterValue5 == '\0') {
label_004390c5:
    if (*(char *)(parameter1 + 0x1a8) == '\0') goto label_004390df;
  }
  else {
    floatValue9 = (long double)VarString_EvalReal(parameter1 + 0x1ac,parameter1);
    stackCharacterValue_58 = (char)(int64_t)ROUND(floatValue9);
    if (stackCharacterValue_58 != '\0') goto label_004390c5;
  }
  *(uint32_t *)(parameter1 + 0x13c) = 0;
  *(uint32_t *)(parameter1 + 0x140) = 0;
  *(uint32_t *)(parameter1 + 0x144) = 0;
label_004390df:
  if (*(float *)(parameter1 + 0x148) != *(float *)(parameter1 + 0x13c)) {
    if (*(float *)(parameter1 + 0x13c) <= *(float *)(parameter1 + 0x148)) {
      if ((*(float *)(parameter1 + 0x13c) < *(float *)(parameter1 + 0x148)) &&
         (floatValue2 = *(float *)(parameter1 + 0x148) - *(float *)(parameter1 + 300) * 0.033333335,
         *(float *)(parameter1 + 0x148) = floatValue2, floatValue2 < *(float *)(parameter1 + 0x13c))) {
        *(uint32_t *)(parameter1 + 0x148) = *(uint32_t *)(parameter1 + 0x13c);
      }
    }
    else {
      floatValue2 = *(float *)(parameter1 + 300) * 0.033333335 + *(float *)(parameter1 + 0x148);
      *(float *)(parameter1 + 0x148) = floatValue2;
      if (*(float *)(parameter1 + 0x13c) < floatValue2) {
        *(uint32_t *)(parameter1 + 0x148) = *(uint32_t *)(parameter1 + 0x13c);
      }
    }
  }
  if (*(float *)(parameter1 + 0x14c) != *(float *)(parameter1 + 0x140)) {
    if (*(float *)(parameter1 + 0x140) <= *(float *)(parameter1 + 0x14c)) {
      if ((*(float *)(parameter1 + 0x140) < *(float *)(parameter1 + 0x14c)) &&
         (floatValue2 = *(float *)(parameter1 + 0x14c) - *(float *)(parameter1 + 0x130) * 0.033333335,
         *(float *)(parameter1 + 0x14c) = floatValue2, floatValue2 < *(float *)(parameter1 + 0x140))) {
        *(uint32_t *)(parameter1 + 0x14c) = *(uint32_t *)(parameter1 + 0x140);
      }
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x130) * 0.033333335 + *(float *)(parameter1 + 0x14c);
      *(float *)(parameter1 + 0x14c) = floatValue2;
      if (*(float *)(parameter1 + 0x140) < floatValue2) {
        *(uint32_t *)(parameter1 + 0x14c) = *(uint32_t *)(parameter1 + 0x140);
      }
    }
  }
  if (*(float *)(parameter1 + 0x150) != *(float *)(parameter1 + 0x144)) {
    if (*(float *)(parameter1 + 0x144) <= *(float *)(parameter1 + 0x150)) {
      if ((*(float *)(parameter1 + 0x144) < *(float *)(parameter1 + 0x150)) &&
         (floatValue2 = *(float *)(parameter1 + 0x150) - *(float *)(parameter1 + 0x134) * 0.033333335,
         *(float *)(parameter1 + 0x150) = floatValue2, floatValue2 < *(float *)(parameter1 + 0x144))) {
        *(uint32_t *)(parameter1 + 0x150) = *(uint32_t *)(parameter1 + 0x144);
      }
    }
    else {
      floatValue2 = *(float *)(parameter1 + 0x134) * 0.033333335 + *(float *)(parameter1 + 0x150);
      *(float *)(parameter1 + 0x150) = floatValue2;
      if (*(float *)(parameter1 + 0x144) < floatValue2) {
        *(uint32_t *)(parameter1 + 0x150) = *(uint32_t *)(parameter1 + 0x144);
      }
    }
  }
  floatValue2 = *(float *)(parameter1 + 0x148) * 0.033333335 + *(float *)(parameter1 + 0x154);
  *(float *)(parameter1 + 0x154) = floatValue2;
  floatValue3 = *(float *)(parameter1 + 0x14c) * 0.033333335 + *(float *)(parameter1 + 0x158);
  *(float *)(parameter1 + 0x158) = floatValue3;
  floatValue4 = *(float *)(parameter1 + 0x150) * 0.033333335 + *(float *)(parameter1 + 0x15c);
  *(float *)(parameter1 + 0x15c) = floatValue4;
  while (360.0 <= floatValue2) {
    floatValue2 = *(float *)(parameter1 + 0x154) - 360.0;
    *(float *)(parameter1 + 0x154) = floatValue2;
  }
  while (360.0 <= floatValue3) {
    floatValue3 = *(float *)(parameter1 + 0x158) - 360.0;
    *(float *)(parameter1 + 0x158) = floatValue3;
  }
  while (360.0 <= floatValue4) {
    floatValue4 = *(float *)(parameter1 + 0x15c) - 360.0;
    *(float *)(parameter1 + 0x15c) = floatValue4;
  }
  Mat33_FromEulerAngles
            (&stackFloatValue_50,*(float *)(parameter1 + 0x154) * 0.017453292,
             *(float *)(parameter1 + 0x158) * 0.017453292,*(float *)(parameter1 + 0x15c) * 0.017453292);
  afStack_28[0] =
       stackFloatValue_50 * *(float *)(parameter1 + 0x160) +
       stackFloatValue_38 * *(float *)(parameter1 + 0x168) + stackFloatValue_44 * *(float *)(parameter1 + 0x164);
  afStack_28[1] =
       stackFloatValue_4c * *(float *)(parameter1 + 0x160) +
       stackFloatValue_34 * *(float *)(parameter1 + 0x168) + stackFloatValue_40 * *(float *)(parameter1 + 0x164);
  afStack_28[2] =
       stackFloatValue_48 * *(float *)(parameter1 + 0x160) +
       stackFloatValue_30 * *(float *)(parameter1 + 0x168) + stackFloatValue_3c * *(float *)(parameter1 + 0x164);
  afStack_28[3] =
       stackFloatValue_44 * *(float *)(parameter1 + 0x170) +
       stackFloatValue_50 * *(float *)(parameter1 + 0x16c) + stackFloatValue_38 * *(float *)(parameter1 + 0x174);
  stackFloatValue_18 = stackFloatValue_40 * *(float *)(parameter1 + 0x170) +
              stackFloatValue_4c * *(float *)(parameter1 + 0x16c) + stackFloatValue_34 * *(float *)(parameter1 + 0x174);
  stackFloatValue_14 = stackFloatValue_3c * *(float *)(parameter1 + 0x170) +
              stackFloatValue_48 * *(float *)(parameter1 + 0x16c) + stackFloatValue_30 * *(float *)(parameter1 + 0x174);
  stackIntegerValue_4 = *(int32_t *)(parameter1 + 0x184) + 1 + stackIntegerValue_2c;
  integerValue1 = *(int32_t *)(parameter1 + 0x1a4);
  stackFloatValue_10 = stackFloatValue_50 * *(float *)(parameter1 + 0x178) +
              stackFloatValue_38 * *(float *)(parameter1 + 0x180) + stackFloatValue_44 * *(float *)(parameter1 + 0x17c);
  stackFloatValue_c = stackFloatValue_4c * *(float *)(parameter1 + 0x178) +
             stackFloatValue_34 * *(float *)(parameter1 + 0x180) + stackFloatValue_40 * *(float *)(parameter1 + 0x17c);
  stackFloatValue_8 = stackFloatValue_48 * *(float *)(parameter1 + 0x178) +
             stackFloatValue_30 * *(float *)(parameter1 + 0x180) + stackFloatValue_3c * *(float *)(parameter1 + 0x17c);
  floatPointer7 = afStack_28;
  floatPointer8 = (float *)(parameter1 + 0x70);
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *floatPointer8 = *floatPointer7;
    floatPointer7 = floatPointer7 + 1;
    floatPointer8 = floatPointer8 + 1;
  }
  if (integerValue1 != 0) {
    *(float *)(integerValue1 + 4) =
         *(float *)(parameter1 + 0x14c) / *(float *)(parameter1 + 0x124) +
         *(float *)(parameter1 + 0x148) / *(float *)(parameter1 + 0x120) +
         *(float *)(parameter1 + 0x150) / *(float *)(parameter1 + 0x128);
    integerValue1 = *(int32_t *)(parameter1 + 0x1a4);
    if (*(float *)(integerValue1 + 4) < 0.0) {
      *(uint32_t *)(integerValue1 + 4) = 0;
      return;
    }
    if (1.0 < *(float *)(integerValue1 + 4)) {
      *(uint32_t *)(integerValue1 + 4) = 0x3f800000;
    }
  }
  return;
}
