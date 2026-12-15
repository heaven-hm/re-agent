/*
 * Project I.G.I. (2000) - decompiled function 004AB49E
 *
 * Name      : Unresolved_004AB49E
 * Module    : unknown
 * Signature : int32_t Unresolved_004AB49E(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004AB49E(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  LPVOID pointerValue6;
  int32_t *pointerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t *lpAddress;

  integerValue3 = *(int32_t *)(parameter1 + 0x10);
  integerValue9 = 0;
  for (integerValue4 = *(int32_t *)(parameter1 + 8); -1 < integerValue4; integerValue4 = integerValue4 << 1) {
    integerValue9 = integerValue9 + 1;
  }
  integerValue8 = 0x3f;
  integerValue4 = integerValue9 * 0x204 + 0x144 + integerValue3;
  integerValue5 = integerValue4;
  do {
    *(int32_t *)(integerValue5 + 8) = integerValue5;
    *(int32_t *)(integerValue5 + 4) = integerValue5;
    integerValue5 = integerValue5 + 8;
    integerValue8 = integerValue8 + -1;
  } while (integerValue8 != 0);
  lpAddress = (int32_t *)(integerValue9 * 0x8000 + *(int32_t *)(parameter1 + 0xc));
  pointerValue6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pointerValue6 == (LPVOID)0x0) {
    integerValue9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      pointerValue7 = lpAddress + 4;
      do {
        pointerValue7[-2] = -1;
        pointerValue7[0x3fb] = -1;
        pointerValue7[-1] = 0xff0;
        *pointerValue7 = (int32_t)(pointerValue7 + 0x3ff);
        pointerValue7[1] = (int32_t)(pointerValue7 + -0x401);
        pointerValue7[0x3fa] = 0xff0;
        pointerValue1 = pointerValue7 + 0x3fc;
        pointerValue7 = pointerValue7 + 0x400;
      } while (pointerValue1 <= lpAddress + 0x1c00);
    }
    *(int32_t **)(integerValue4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = integerValue4 + 0x1f8;
    *(int32_t **)(integerValue4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = integerValue4 + 0x1f8;
    *(uint32_t *)(integerValue3 + 0x44 + integerValue9 * 4) = 0;
    *(uint32_t *)(integerValue3 + 0xc4 + integerValue9 * 4) = 1;
    characterValue2 = *(char *)(integerValue3 + 0x43);
    *(char *)(integerValue3 + 0x43) = characterValue2 + '\x01';
    if (characterValue2 == '\0') {
      *(uint32_t *)(parameter1 + 4) = *(uint32_t *)(parameter1 + 4) | 1;
    }
    *(uint32_t *)(parameter1 + 8) = *(uint32_t *)(parameter1 + 8) & ~(0x80000000U >> ((uint8_t)integerValue9 & 0x1f));
  }
  return integerValue9;
}
