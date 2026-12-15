/*
 * Project I.G.I. (2000) - decompiled function 004B0690
 *
 * Name      : Regex_Push
 * Module    : script
 * Signature : void Regex_Push(int32_t parameter1,int32_t *parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Regex_Push(int32_t parameter1,int32_t *parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  integerValue2 = *parameter2;
  if ((((integerValue2 != 0) &&
       (integerValue3 = parameter1 + integerValue2 * 0x14, *(int32_t *)(parameter1 + -8 + integerValue2 * 0x14) == parameter3)) &&
      (*(int32_t *)(integerValue3 + -0xc) == parameter4 + -1)) && (*(int32_t *)(integerValue3 + -0x14) == parameter6)) {
    *(int32_t *)(integerValue3 + -4) = *(int32_t *)(integerValue3 + -4) + 1;
    *(int32_t *)(integerValue3 + -0xc) = *(int32_t *)(integerValue3 + -0xc) + 1;
    return;
  }
  integerValue3 = integerValue2 + 1;
  pointerValue1 = (int32_t *)(parameter1 + integerValue2 * 0x14);
  pointerValue1[4] = 0;
  pointerValue1[3] = parameter3;
  pointerValue1[2] = parameter4;
  pointerValue1[1] = parameter5;
  *pointerValue1 = parameter6;
  if (globalData_0093aad8 <= integerValue3) {
    globalData_0093aad8 = integerValue3;
  }
  *parameter2 = integerValue3;
  return;
}
