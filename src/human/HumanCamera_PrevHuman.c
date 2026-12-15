/*
 * Project I.G.I. (2000) - decompiled function 004829A0
 *
 * Name      : HumanCamera_PrevHuman
 * Module    : human
 * Signature : uint32_t HumanCamera_PrevHuman(int32_t arg1)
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

uint32_t HumanCamera_PrevHuman(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;

  iVal1 = *(int32_t *)(arg1 + 0x118);
  iVal3 = iVal1 + -1;
  iVal7 = 0;
  *(int32_t *)(arg1 + 0x118) = iVal3;
  iVal8 = iVal1 + 0x7f;
  iVal5 = iVal3 * 8;
  while( true ) {
    iVal4 = iVal5;
    iVal6 = iVal3;
    if (iVal3 < 0) {
      iVal4 = iVal5 + 0x400;
      iVal6 = iVal8;
    }
    if ((&globalData_005c118d)[iVal4] != '\0') break;
    iVal7 = iVal7 + 1;
    iVal5 = iVal5 + -8;
    iVal3 = iVal3 + -1;
    iVal8 = iVal8 + -1;
    if (0x7f < iVal7) {
      *(int32_t *)(arg1 + 0x118) = iVal1;
      return;
    }
  }
  ptrVal2 = *(int32_t **)((int32_t)&globalData_005c1188 + iVal4);
  if (*ptrVal2 != 0) {
    *(int32_t *)(arg1 + 0x118) = iVal6;
    *(int32_t **)(arg1 + 0x68) = ptrVal2;
    return;
  }
  Error_Show(string_ERROR_IN_HUMANCAMERA_HUMANLIST_005409a0);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
