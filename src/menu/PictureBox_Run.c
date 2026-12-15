/*
 * Project I.G.I. (2000) - decompiled function 0041B590
 *
 * Name      : PictureBox_Run
 * Module    : menu
 * Signature : void PictureBox_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void PictureBox_Run(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  long double floatValue4;
  int32_t stackIntegerValue_8;

  characterValue1 = VarString_HasExpr(parameter1 + 0x9ac);
  if (characterValue1 != '\0') {
    floatValue4 = (long double)VarString_EvalReal(parameter1 + 0x9ac,parameter1);
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue4);
    integerValue2 = 0;
    if (0 < *(int32_t *)(parameter1 + 0x958)) {
      pointerValue3 = (int32_t *)(parameter1 + 0x94);
      while (stackIntegerValue_8 != *pointerValue3) {
        integerValue2 = integerValue2 + 1;
        pointerValue3 = pointerValue3 + 0x12;
        if (*(int32_t *)(parameter1 + 0x958) <= integerValue2) {
          return;
        }
      }
      *(int32_t *)(parameter1 + 0x954) = integerValue2;
    }
  }
  return;
}
