/*
 * Project I.G.I. (2000) - decompiled function 00482930
 *
 * Name      : HumanCamera_NextHuman
 * Module    : human
 * Signature : void HumanCamera_NextHuman(int32_t parameter1)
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

void HumanCamera_NextHuman(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;

  integerValue1 = *(int32_t *)(parameter1 + 0x118);
  unsignedValue2 = integerValue1 + 1;
  integerValue4 = 0;
  *(uint32_t *)(parameter1 + 0x118) = unsignedValue2;
  while( true ) {
    unsignedValue3 = unsignedValue2 & 0x8000007f;
    if ((int32_t)unsignedValue3 < 0) {
      unsignedValue3 = (unsignedValue3 - 1 | 0xffffff80) + 1;
    }
    if ((&globalData_005c118d)[unsignedValue3 * 8] != '\0') break;
    integerValue4 = integerValue4 + 1;
    unsignedValue2 = unsignedValue2 + 1;
    if (0x7f < integerValue4) {
      *(int32_t *)(parameter1 + 0x118) = integerValue1;
      return;
    }
  }
  if (*(int32_t *)(&globalData_005c1188)[unsignedValue3 * 2] != 0) {
    *(int32_t **)(parameter1 + 0x68) = (int32_t *)(&globalData_005c1188)[unsignedValue3 * 2];
    *(uint32_t *)(parameter1 + 0x118) = unsignedValue3;
    return;
  }
  Error_Show(string_ERROR_IN_HUMANCAMERA_HUMANLIST_005409a0);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
