/*
 * Project I.G.I. (2000) - decompiled function 0048A620
 *
 * Name      : LoadingScreen_Step
 * Module    : misc
 * Signature : void LoadingScreen_Step(int32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void LoadingScreen_Step(int32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  int32_t *pointerValue5;
  int32_t localValue_28 [4];
  int32_t localValue_18;
  int32_t localValue_14;
  int32_t localValue_10;
  int32_t localValue_c;
  int32_t localValue_8;
  uint32_t localValue_4;

  integerValue1 = parameter1[1];
  parameter1[1] = integerValue1 + parameter2;
  integerValue1 = (parameter1[4] * (integerValue1 + parameter2)) / *parameter1;
  integerValue3 = 0;
  if (0 < parameter1[5]) {
    do {
      if (0 < integerValue1) {
        unsignedPointer4 = (uint32_t *)(parameter1[6] + parameter1[4] * integerValue3 * 4);
        for (integerValue2 = integerValue1; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
          *unsignedPointer4 = 0xff00;
          unsignedPointer4 = unsignedPointer4 + 1;
        }
      }
      integerValue3 = integerValue3 + 1;
    } while (integerValue3 < parameter1[5]);
  }
  pointerValue5 = localValue_28;
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *pointerValue5 = 0;
    pointerValue5 = pointerValue5 + 1;
  }
  localValue_28[1] = Display_GetBlitPrim();
  localValue_8 = parameter1[6];
  localValue_10 = parameter1[4];
  localValue_18 = parameter1[2];
  localValue_28[3] = localValue_10 * 4;
  localValue_c = parameter1[5];
  localValue_14 = parameter1[3];
  localValue_4 = 1;
  Display_DrawPrimitive(localValue_28);
  return;
}
