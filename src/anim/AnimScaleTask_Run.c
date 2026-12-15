/*
 * Project I.G.I. (2000) - decompiled function 0052AF10
 *
 * Name      : AnimScaleTask_Run
 * Module    : anim
 * Signature : void AnimScaleTask_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimScaleTask_Run(int32_t parameter1)
{
  float floatValue1;
  char characterValue2;
  int32_t integerValue3;
  long double floatValue4;
  uint8_t stackUnsignedValue_8;

  integerValue3 = 0;
  characterValue2 = VarString_HasExpr(parameter1 + 0x200f8);
  if (characterValue2 != '\0') {
    floatValue4 = (long double)VarString_EvalReal(parameter1 + 0x200f8,parameter1);
    stackUnsignedValue_8 = (uint8_t)(int64_t)ROUND(floatValue4);
    *(uint8_t *)(parameter1 + 0x200f4) = stackUnsignedValue_8;
  }
  if (*(char *)(parameter1 + 0x200f4) != '\0') {
    floatValue1 = *(float *)(parameter1 + 0x20160) + *(float *)(parameter1 + 0x20164);
    *(float *)(parameter1 + 0x20164) = floatValue1;
    while (0.1 <= floatValue1) {
      floatValue1 = *(float *)(parameter1 + 0x20164) - 0.1;
      integerValue3 = integerValue3 + 1;
      *(float *)(parameter1 + 0x20164) = floatValue1;
    }
    AnimTask_Seek(parameter1,*(int32_t *)(parameter1 + 0x20154) + integerValue3);
  }
  return;
}
