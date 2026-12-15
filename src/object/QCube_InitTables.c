/*
 * Project I.G.I. (2000) - decompiled function 004E5D90
 *
 * Name      : QCube_InitTables
 * Module    : object
 * Signature : uint32_t QCube_InitTables(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t QCube_InitTables(void)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint8_t bVal3;
  int32_t iVal4;
  uint8_t * bPtr5;
  uint32_t * uPtr6;
  int32_t iVal7;

  globalData_00b015c8 = QTask_UnableToAllocateEven(0);
  iVal4 = 0;
  uPtr6 = &globalData_00a5e464;
  for (iVal2 = 0x60; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr6 = 0;
    uPtr6 = uPtr6 + 1;
  }
  iVal2 = 0;
  do {
    uVal1 = 0;
    do {
      (&globalData_00b017e0)[uVal1 + iVal4] = 0;
      iVal7 = 0;
      do {
        if ((uVal1 & 1 << ((uint8_t)iVal7 & 0x1f)) != 0) {
          (&globalData_00b017e0)[uVal1 + iVal4] =
               (&globalData_00b017e0)[uVal1 + iVal4] | '\x01' << ((&globalData_005487a8)[iVal2 + iVal7] & 0x1f);
        }
        iVal7 = iVal7 + 1;
      } while (iVal7 < 6);
      (&globalData_00b015e0)[uVal1 + iVal4] = 0;
      iVal7 = 0;
      do {
        if ((uVal1 & 1 << ((uint8_t)iVal7 & 0x1f)) != 0) {
          (&globalData_00b015e0)[uVal1 + iVal4] =
               (&globalData_00b015e0)[uVal1 + iVal4] | '\x01' << ((&globalData_005487d8)[iVal2 + iVal7] & 0x1f);
        }
        iVal7 = iVal7 + 1;
      } while (iVal7 < 6);
      uVal1 = uVal1 + 1;
    } while ((int32_t)uVal1 < 0x40);
    iVal4 = iVal4 + 0x40;
    iVal2 = iVal2 + 6;
  } while (iVal4 < 0x200);
  uVal1 = 0;
  do {
    (&globalData_00a5e424)[uVal1] = 0;
    bVal3 = 0;
    bPtr5 = &globalData_00548791;
    do {
      if ((uVal1 & 1 << (bVal3 & 0x1f)) != 0) {
        (&globalData_00a5e424)[uVal1] =
             (&globalData_00a5e424)[uVal1] |
             '\x01' << (bPtr5[2] & 0x1f) | '\x01' << (bPtr5[-1] & 0x1f) |
             '\x01' << (bPtr5[1] & 0x1f) | '\x01' << (*bPtr5 & 0x1f);
      }
      bPtr5 = bPtr5 + 4;
      bVal3 = bVal3 + 1;
    } while ((int32_t)bPtr5 < 0x5487a9);
    uVal1 = uVal1 + 1;
  } while ((int32_t)uVal1 < 0x40);
  return;
}
