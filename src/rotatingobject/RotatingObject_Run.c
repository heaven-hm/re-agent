/*
 * Project I.G.I. (2000) - decompiled function 00439090
 *
 * Name      : RotatingObject_Run
 * Module    : rotatingobject
 * Signature : void RotatingObject_Run(RotatingObject * rotatingObject)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

void RotatingObject_Run(RotatingObject * rotatingObject)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(rotatingObject));
  int32_t intValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  char expr;
  int32_t intValue6;
  float * floatPtr7;
  float * floatPtr8;
  long double floatValue9;
  char stackChar_58;
  float stackFloat_50;
  float stackFloat_4c;
  float stackFloat_48;
  float stackFloat_44;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  int32_t stackInt_2c;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(task + 0x1ac));
  if (expr == '\0') {
label_004390c5:
    if (*(char *)(task + 0x1a8) == '\0') goto label_004390df;
  }
  else {
    floatValue9 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(task + 0x1ac), (Task *)(uintptr_t)(task));
    stackChar_58 = (char)(int64_t)ROUND(floatValue9);
    if (stackChar_58 != '\0') goto label_004390c5;
  }
  *(uint32_t *)(task + 0x13c) = 0;
  *(uint32_t *)(task + 0x140) = 0;
  *(uint32_t *)(task + 0x144) = 0;
label_004390df:
  if (*(float *)(task + 0x148) != *(float *)(task + 0x13c)) {
    if (*(float *)(task + 0x13c) <= *(float *)(task + 0x148)) {
      if ((*(float *)(task + 0x13c) < *(float *)(task + 0x148)) &&
         (floatValue2 = *(float *)(task + 0x148) - *(float *)(task + 300) * 0.033333335,
         *(float *)(task + 0x148) = floatValue2, floatValue2 < *(float *)(task + 0x13c))) {
        *(uint32_t *)(task + 0x148) = *(uint32_t *)(task + 0x13c);
      }
    }
    else {
      floatValue2 = *(float *)(task + 300) * 0.033333335 + *(float *)(task + 0x148);
      *(float *)(task + 0x148) = floatValue2;
      if (*(float *)(task + 0x13c) < floatValue2) {
        *(uint32_t *)(task + 0x148) = *(uint32_t *)(task + 0x13c);
      }
    }
  }
  if (*(float *)(task + 0x14c) != *(float *)(task + 0x140)) {
    if (*(float *)(task + 0x140) <= *(float *)(task + 0x14c)) {
      if ((*(float *)(task + 0x140) < *(float *)(task + 0x14c)) &&
         (floatValue2 = *(float *)(task + 0x14c) - *(float *)(task + 0x130) * 0.033333335,
         *(float *)(task + 0x14c) = floatValue2, floatValue2 < *(float *)(task + 0x140))) {
        *(uint32_t *)(task + 0x14c) = *(uint32_t *)(task + 0x140);
      }
    }
    else {
      floatValue2 = *(float *)(task + 0x130) * 0.033333335 + *(float *)(task + 0x14c);
      *(float *)(task + 0x14c) = floatValue2;
      if (*(float *)(task + 0x140) < floatValue2) {
        *(uint32_t *)(task + 0x14c) = *(uint32_t *)(task + 0x140);
      }
    }
  }
  if (*(float *)(task + 0x150) != *(float *)(task + 0x144)) {
    if (*(float *)(task + 0x144) <= *(float *)(task + 0x150)) {
      if ((*(float *)(task + 0x144) < *(float *)(task + 0x150)) &&
         (floatValue2 = *(float *)(task + 0x150) - *(float *)(task + 0x134) * 0.033333335,
         *(float *)(task + 0x150) = floatValue2, floatValue2 < *(float *)(task + 0x144))) {
        *(uint32_t *)(task + 0x150) = *(uint32_t *)(task + 0x144);
      }
    }
    else {
      floatValue2 = *(float *)(task + 0x134) * 0.033333335 + *(float *)(task + 0x150);
      *(float *)(task + 0x150) = floatValue2;
      if (*(float *)(task + 0x144) < floatValue2) {
        *(uint32_t *)(task + 0x150) = *(uint32_t *)(task + 0x144);
      }
    }
  }
  floatValue2 = *(float *)(task + 0x148) * 0.033333335 + *(float *)(task + 0x154);
  *(float *)(task + 0x154) = floatValue2;
  floatValue3 = *(float *)(task + 0x14c) * 0.033333335 + *(float *)(task + 0x158);
  *(float *)(task + 0x158) = floatValue3;
  floatValue4 = *(float *)(task + 0x150) * 0.033333335 + *(float *)(task + 0x15c);
  *(float *)(task + 0x15c) = floatValue4;
  while (360.0 <= floatValue2) {
    floatValue2 = *(float *)(task + 0x154) - 360.0;
    *(float *)(task + 0x154) = floatValue2;
  }
  while (360.0 <= floatValue3) {
    floatValue3 = *(float *)(task + 0x158) - 360.0;
    *(float *)(task + 0x158) = floatValue3;
  }
  while (360.0 <= floatValue4) {
    floatValue4 = *(float *)(task + 0x15c) - 360.0;
    *(float *)(task + 0x15c) = floatValue4;
  }
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)(&stackFloat_50), (float)(*(float *)(task + 0x154) * 0.017453292), (float)(*(float *)(task + 0x158) * 0.017453292), (float)(*(float *)(task + 0x15c) * 0.017453292));
  afStack_28[0] =
       stackFloat_50 * *(float *)(task + 0x160) +
       stackFloat_38 * *(float *)(task + 0x168) + stackFloat_44 * *(float *)(task + 0x164);
  afStack_28[1] =
       stackFloat_4c * *(float *)(task + 0x160) +
       stackFloat_34 * *(float *)(task + 0x168) + stackFloat_40 * *(float *)(task + 0x164);
  afStack_28[2] =
       stackFloat_48 * *(float *)(task + 0x160) +
       stackFloat_30 * *(float *)(task + 0x168) + stackFloat_3c * *(float *)(task + 0x164);
  afStack_28[3] =
       stackFloat_44 * *(float *)(task + 0x170) +
       stackFloat_50 * *(float *)(task + 0x16c) + stackFloat_38 * *(float *)(task + 0x174);
  stackFloat_18 = stackFloat_40 * *(float *)(task + 0x170) +
              stackFloat_4c * *(float *)(task + 0x16c) + stackFloat_34 * *(float *)(task + 0x174);
  stackFloat_14 = stackFloat_3c * *(float *)(task + 0x170) +
              stackFloat_48 * *(float *)(task + 0x16c) + stackFloat_30 * *(float *)(task + 0x174);
  stackInt_4 = *(int32_t *)(task + 0x184) + 1 + stackInt_2c;
  intValue1 = *(int32_t *)(task + 0x1a4);
  stackFloat_10 = stackFloat_50 * *(float *)(task + 0x178) +
              stackFloat_38 * *(float *)(task + 0x180) + stackFloat_44 * *(float *)(task + 0x17c);
  stackFloat_c = stackFloat_4c * *(float *)(task + 0x178) +
             stackFloat_34 * *(float *)(task + 0x180) + stackFloat_40 * *(float *)(task + 0x17c);
  stackFloat_8 = stackFloat_48 * *(float *)(task + 0x178) +
             stackFloat_30 * *(float *)(task + 0x180) + stackFloat_3c * *(float *)(task + 0x17c);
  floatPtr7 = afStack_28;
  floatPtr8 = (float *)(task + 0x70);
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *floatPtr8 = *floatPtr7;
    floatPtr7 = floatPtr7 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  if (intValue1 != 0) {
    *(float *)(intValue1 + 4) =
         *(float *)(task + 0x14c) / *(float *)(task + 0x124) +
         *(float *)(task + 0x148) / *(float *)(task + 0x120) +
         *(float *)(task + 0x150) / *(float *)(task + 0x128);
    intValue1 = *(int32_t *)(task + 0x1a4);
    if (*(float *)(intValue1 + 4) < 0.0) {
      *(uint32_t *)(intValue1 + 4) = 0;
      return;
    }
    if (1.0 < *(float *)(intValue1 + 4)) {
      *(uint32_t *)(intValue1 + 4) = 0x3f800000;
    }
  }
  return;

}
