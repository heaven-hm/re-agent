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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t QCube_InitTables(void)
{
  uint32_t uintValue1;
  int32_t intValue2;
  uint8_t byteValue3;
  int32_t intValue4;
  uint8_t * bytePtr5;
  uint32_t * uintPtr6;
  int32_t intValue7;

  globalData_00b015c8 = TaskEvent_Alloc(0);
  intValue4 = 0;
  uintPtr6 = &globalData_00a5e464;
  for (intValue2 = 0x60; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr6 = 0;
    uintPtr6 = uintPtr6 + 1;
  }
  intValue2 = 0;
  do {
    uintValue1 = 0;
    do {
      (&globalData_00b017e0)[uintValue1 + intValue4] = 0;
      intValue7 = 0;
      do {
        if ((uintValue1 & 1 << ((uint8_t)intValue7 & 0x1f)) != 0) {
          (&globalData_00b017e0)[uintValue1 + intValue4] =
               (&globalData_00b017e0)[uintValue1 + intValue4] | '\x01' << ((&globalData_005487a8)[intValue2 + intValue7] & 0x1f);
        }
        intValue7 = intValue7 + 1;
      } while (intValue7 < 6);
      (&globalData_00b015e0)[uintValue1 + intValue4] = 0;
      intValue7 = 0;
      do {
        if ((uintValue1 & 1 << ((uint8_t)intValue7 & 0x1f)) != 0) {
          (&globalData_00b015e0)[uintValue1 + intValue4] =
               (&globalData_00b015e0)[uintValue1 + intValue4] | '\x01' << ((&globalData_005487d8)[intValue2 + intValue7] & 0x1f);
        }
        intValue7 = intValue7 + 1;
      } while (intValue7 < 6);
      uintValue1 = uintValue1 + 1;
    } while ((int32_t)uintValue1 < 0x40);
    intValue4 = intValue4 + 0x40;
    intValue2 = intValue2 + 6;
  } while (intValue4 < 0x200);
  uintValue1 = 0;
  do {
    (&globalData_00a5e424)[uintValue1] = 0;
    byteValue3 = 0;
    bytePtr5 = &globalData_00548791;
    do {
      if ((uintValue1 & 1 << (byteValue3 & 0x1f)) != 0) {
        (&globalData_00a5e424)[uintValue1] =
             (&globalData_00a5e424)[uintValue1] |
             '\x01' << (bytePtr5[2] & 0x1f) | '\x01' << (bytePtr5[-1] & 0x1f) |
             '\x01' << (bytePtr5[1] & 0x1f) | '\x01' << (*bytePtr5 & 0x1f);
      }
      bytePtr5 = bytePtr5 + 4;
      byteValue3 = byteValue3 + 1;
    } while ((int32_t)bytePtr5 < 0x5487a9);
    uintValue1 = uintValue1 + 1;
  } while ((int32_t)uintValue1 < 0x40);
  return 0;
}
