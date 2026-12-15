/*
 * Project I.G.I. (2000) - decompiled function 004AB49E
 *
 * Name      : Unresolved_004AB49E
 * Module    : unknown
 * Signature : int32_t Unresolved_004AB49E(int32_t arg1)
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

int32_t Unresolved_004AB49E(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  LPVOID ptrVal6;
  int32_t * ptrVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t * lpAddress;

  iVal3 = *(int32_t *)(arg1 + 0x10);
  iVal9 = 0;
  for (iVal4 = *(int32_t *)(arg1 + 8); -1 < iVal4; iVal4 = iVal4 << 1) {
    iVal9 = iVal9 + 1;
  }
  iVal8 = 0x3f;
  iVal4 = iVal9 * 0x204 + 0x144 + iVal3;
  iVal5 = iVal4;
  do {
    *(int32_t *)(iVal5 + 8) = iVal5;
    *(int32_t *)(iVal5 + 4) = iVal5;
    iVal5 = iVal5 + 8;
    iVal8 = iVal8 + -1;
  } while (iVal8 != 0);
  lpAddress = (int32_t *)(iVal9 * 0x8000 + *(int32_t *)(arg1 + 0xc));
  ptrVal6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (ptrVal6 == (LPVOID)0x0) {
    iVal9 = -1;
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
    *(int32_t **)(iVal4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVal4 + 0x1f8;
    *(int32_t **)(iVal4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVal4 + 0x1f8;
    *(uint32_t *)(iVal3 + 0x44 + iVal9 * 4) = 0;
    *(uint32_t *)(iVal3 + 0xc4 + iVal9 * 4) = 1;
    cVal2 = *(char *)(iVal3 + 0x43);
    *(char *)(iVal3 + 0x43) = cVal2 + '\x01';
    if (cVal2 == '\0') {
      *(uint32_t *)(arg1 + 4) = *(uint32_t *)(arg1 + 4) | 1;
    }
    *(uint32_t *)(arg1 + 8) = *(uint32_t *)(arg1 + 8) & ~(0x80000000U >> ((uint8_t)iVal9 & 0x1f));
  }
  return iVal9;
}
