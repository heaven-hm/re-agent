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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004ABCAD(void)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t * ptrVal3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;

  intValue4 = -1;
  intValue6 = 0;
  intValue5 = 0;
  ptrVal3 = &globalData_00c32440;
  do {
    uintPtr2 = (uint32_t *)*ptrVal3;
    if (uintPtr2 == (uint32_t *)0x0) {
      uintPtr2 = Crt_MemoryAlloc(0x100);
      if (uintPtr2 != (uint32_t *)0x0) {
        globalData_00c32540 = globalData_00c32540 + 0x20;
        (&globalData_00c32440)[intValue6] = uintPtr2;
        uintPtr1 = uintPtr2;
        for (; uintPtr2 < uintPtr1 + 0x40; uintPtr2 = uintPtr2 + 2) {
          *(uint8_t *)(uintPtr2 + 1) = 0;
          *uintPtr2 = 0xffffffff;
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 5)) = 10;
          uintPtr1 = (uint32_t *)(&globalData_00c32440)[intValue6];
        }
        intValue4 = intValue6 << 5;
      }
      return intValue4;
    }
    uintPtr1 = uintPtr2 + 0x40;
    for (; uintPtr2 < uintPtr1; uintPtr2 = uintPtr2 + 2) {
      if ((*(uint8_t *)(uintPtr2 + 1) & 1) == 0) {
        *uintPtr2 = 0xffffffff;
        intValue4 = ((int32_t)uintPtr2 - *ptrVal3 >> 3) + intValue5;
        if (intValue4 != -1) {
          return intValue4;
        }
        break;
      }
    }
    ptrVal3 = ptrVal3 + 1;
    intValue6 = intValue6 + 1;
    intValue5 = intValue5 + 0x20;
    if (0xc3253f < (int32_t)ptrVal3) {
      return intValue4;
    }
  } while( true );
}
