/*
 * Project I.G.I. (2000) - decompiled function 004ABCAD
 *
 * Name      : Unresolved_004ABCAD
 * Module    : unknown
 * Signature : int32_t Unresolved_004ABCAD(void)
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

int32_t Unresolved_004ABCAD(void)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t * ptrVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;

  iVal4 = -1;
  iVal6 = 0;
  iVal5 = 0;
  ptrVal3 = &globalData_00c32440;
  do {
    uPtr2 = (uint32_t *)*ptrVal3;
    if (uPtr2 == (uint32_t *)0x0) {
      uPtr2 = Unresolved_004AA670(0x100);
      if (uPtr2 != (uint32_t *)0x0) {
        globalData_00c32540 = globalData_00c32540 + 0x20;
        (&globalData_00c32440)[iVal6] = uPtr2;
        uPtr1 = uPtr2;
        for (; uPtr2 < uPtr1 + 0x40; uPtr2 = uPtr2 + 2) {
          *(uint8_t *)(uPtr2 + 1) = 0;
          *uPtr2 = 0xffffffff;
          *(uint8_t *)((int32_t)uPtr2 + 5) = 10;
          uPtr1 = (uint32_t *)(&globalData_00c32440)[iVal6];
        }
        iVal4 = iVal6 << 5;
      }
      return iVal4;
    }
    uPtr1 = uPtr2 + 0x40;
    for (; uPtr2 < uPtr1; uPtr2 = uPtr2 + 2) {
      if ((*(uint8_t *)(uPtr2 + 1) & 1) == 0) {
        *uPtr2 = 0xffffffff;
        iVal4 = ((int32_t)uPtr2 - *ptrVal3 >> 3) + iVal5;
        if (iVal4 != -1) {
          return iVal4;
        }
        break;
      }
    }
    ptrVal3 = ptrVal3 + 1;
    iVal6 = iVal6 + 1;
    iVal5 = iVal5 + 0x20;
    if (0xc3253f < (int32_t)ptrVal3) {
      return iVal4;
    }
  } while( true );
}
