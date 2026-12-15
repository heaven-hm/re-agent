/*
 * Project I.G.I. (2000) - decompiled function 00482930
 *
 * Name      : HumanCamera_NextHuman
 * Module    : human
 * Signature : uint32_t HumanCamera_NextHuman(int32_t arg1)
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

uint32_t HumanCamera_NextHuman(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;

  iVal1 = *(int32_t *)(arg1 + 0x118);
  uVal2 = iVal1 + 1;
  iVal4 = 0;
  *(uint32_t *)(arg1 + 0x118) = uVal2;
  while( true ) {
    uVal3 = uVal2 & 0x8000007f;
    if ((int32_t)uVal3 < 0) {
      uVal3 = (uVal3 - 1 | 0xffffff80) + 1;
    }
    if ((&globalData_005c118d)[uVal3 * 8] != '\0') break;
    iVal4 = iVal4 + 1;
    uVal2 = uVal2 + 1;
    if (0x7f < iVal4) {
      *(int32_t *)(arg1 + 0x118) = iVal1;
      return;
    }
  }
  if (*(int32_t *)(&globalData_005c1188)[uVal3 * 2] != 0) {
    *(int32_t **)(arg1 + 0x68) = (int32_t *)(&globalData_005c1188)[uVal3 * 2];
    *(uint32_t *)(arg1 + 0x118) = uVal3;
    return;
  }
  Error_Show(string_ERROR_IN_HUMANCAMERA_HUMANLIST_005409a0);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
