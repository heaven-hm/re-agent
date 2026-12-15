/*
 * Project I.G.I. (2000) - decompiled function 004829A0
 *
 * Name      : HumanCamera_PrevHuman
 * Module    : human
 * Signature : void HumanCamera_PrevHuman(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_PrevHuman(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;

  integerValue1 = *(int32_t *)(parameter1 + 0x118);
  integerValue3 = integerValue1 + -1;
  integerValue7 = 0;
  *(int32_t *)(parameter1 + 0x118) = integerValue3;
  integerValue8 = integerValue1 + 0x7f;
  integerValue5 = integerValue3 * 8;
  while( true ) {
    integerValue4 = integerValue5;
    integerValue6 = integerValue3;
    if (integerValue3 < 0) {
      integerValue4 = integerValue5 + 0x400;
      integerValue6 = integerValue8;
    }
    if ((&globalData_005c118d)[integerValue4] != '\0') break;
    integerValue7 = integerValue7 + 1;
    integerValue5 = integerValue5 + -8;
    integerValue3 = integerValue3 + -1;
    integerValue8 = integerValue8 + -1;
    if (0x7f < integerValue7) {
      *(int32_t *)(parameter1 + 0x118) = integerValue1;
      return;
    }
  }
  pointerValue2 = *(int32_t **)((int32_t)&globalData_005c1188 + integerValue4);
  if (*pointerValue2 != 0) {
    *(int32_t *)(parameter1 + 0x118) = integerValue6;
    *(int32_t **)(parameter1 + 0x68) = pointerValue2;
    return;
  }
  Error_Show(string_ERROR_IN_HUMANCAMERA_HUMANLIST_005409a0);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
