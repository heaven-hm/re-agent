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
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;

  integerValue4 = -1;
  integerValue6 = 0;
  integerValue5 = 0;
  pointerValue3 = &globalData_00c32440;
  do {
    unsignedPointer2 = (uint32_t *)*pointerValue3;
    if (unsignedPointer2 == (uint32_t *)0x0) {
      unsignedPointer2 = Unresolved_004AA670(0x100);
      if (unsignedPointer2 != (uint32_t *)0x0) {
        globalData_00c32540 = globalData_00c32540 + 0x20;
        (&globalData_00c32440)[integerValue6] = unsignedPointer2;
        unsignedPointer1 = unsignedPointer2;
        for (; unsignedPointer2 < unsignedPointer1 + 0x40; unsignedPointer2 = unsignedPointer2 + 2) {
          *(uint8_t *)(unsignedPointer2 + 1) = 0;
          *unsignedPointer2 = 0xffffffff;
          *(uint8_t *)((int32_t)unsignedPointer2 + 5) = 10;
          unsignedPointer1 = (uint32_t *)(&globalData_00c32440)[integerValue6];
        }
        integerValue4 = integerValue6 << 5;
      }
      return integerValue4;
    }
    unsignedPointer1 = unsignedPointer2 + 0x40;
    for (; unsignedPointer2 < unsignedPointer1; unsignedPointer2 = unsignedPointer2 + 2) {
      if ((*(uint8_t *)(unsignedPointer2 + 1) & 1) == 0) {
        *unsignedPointer2 = 0xffffffff;
        integerValue4 = ((int32_t)unsignedPointer2 - *pointerValue3 >> 3) + integerValue5;
        if (integerValue4 != -1) {
          return integerValue4;
        }
        break;
      }
    }
    pointerValue3 = pointerValue3 + 1;
    integerValue6 = integerValue6 + 1;
    integerValue5 = integerValue5 + 0x20;
    if (0xc3253f < (int32_t)pointerValue3) {
      return integerValue4;
    }
  } while( true );
}
