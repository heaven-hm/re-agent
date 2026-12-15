/*
 * Project I.G.I. (2000) - decompiled function 004AB49E
 *
 * Name      : Unresolved_004AB49E
 * Module    : unknown
 * Signature : int32_t Unresolved_004AB49E(int32_t param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004AB49E(int32_t param1)
{
  int32_t * ptrVal1;
  char charValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  LPVOID ptrVal6;
  int32_t * ptrVal7;
  int32_t intValue8;
  int32_t intValue9;
  int32_t * lpAddress;

  intValue3 = *(int32_t *)(param1 + 0x10);
  intValue9 = 0;
  for (intValue4 = *(int32_t *)(param1 + 8); -1 < intValue4; intValue4 = intValue4 << 1) {
    intValue9 = intValue9 + 1;
  }
  intValue8 = 0x3f;
  intValue4 = intValue9 * 0x204 + 0x144 + intValue3;
  intValue5 = intValue4;
  do {
    *(int32_t *)(intValue5 + 8) = intValue5;
    *(int32_t *)(intValue5 + 4) = intValue5;
    intValue5 = intValue5 + 8;
    intValue8 = intValue8 + -1;
  } while (intValue8 != 0);
  lpAddress = (int32_t *)(intValue9 * 0x8000 + *(int32_t *)(param1 + 0xc));
  ptrVal6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (ptrVal6 == (LPVOID)0x0) {
    intValue9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      ptrVal7 = lpAddress + 4;
      do {
        ptrVal7[-2] = -1;
        ptrVal7[0x3fb] = -1;
        ptrVal7[-1] = 0xff0;
        *ptrVal7 = (int32_t)(ptrVal7 + 0x3ff);
        ptrVal7[1] = (int32_t)(ptrVal7 + -0x401);
        ptrVal7[0x3fa] = 0xff0;
        ptrVal1 = ptrVal7 + 0x3fc;
        ptrVal7 = ptrVal7 + 0x400;
      } while (ptrVal1 <= lpAddress + 0x1c00);
    }
    *(int32_t **)(intValue4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = intValue4 + 0x1f8;
    *(int32_t **)(intValue4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = intValue4 + 0x1f8;
    *(uint32_t *)(intValue3 + 0x44 + intValue9 * 4) = 0;
    *(uint32_t *)(intValue3 + 0xc4 + intValue9 * 4) = 1;
    charValue2 = *(char *)(intValue3 + 0x43);
    *(char *)(intValue3 + 0x43) = charValue2 + '\x01';
    if (charValue2 == '\0') {
      *(uint32_t *)(param1 + 4) = *(uint32_t *)(param1 + 4) | 1;
    }
    *(uint32_t *)(param1 + 8) = *(uint32_t *)(param1 + 8) & ~(0x80000000U >> ((uint8_t)intValue9 & 0x1f));
  }
  return intValue9;
}
