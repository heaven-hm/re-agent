/*
 * Project I.G.I. (2000) - decompiled function 004E5D90
 *
 * Name      : QCube_InitTables
 * Module    : object
 * Signature : void QCube_InitTables(void)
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

void QCube_InitTables(void)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint8_t byteValue3;
  int32_t integerValue4;
  uint8_t *bytePointer5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;

  globalData_00b015c8 = QTask_UnableToAllocateEven(0);
  integerValue4 = 0;
  unsignedPointer6 = &globalData_00a5e464;
  for (integerValue2 = 0x60; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer6 = 0;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  integerValue2 = 0;
  do {
    unsignedValue1 = 0;
    do {
      (&globalData_00b017e0)[unsignedValue1 + integerValue4] = 0;
      integerValue7 = 0;
      do {
        if ((unsignedValue1 & 1 << ((uint8_t)integerValue7 & 0x1f)) != 0) {
          (&globalData_00b017e0)[unsignedValue1 + integerValue4] =
               (&globalData_00b017e0)[unsignedValue1 + integerValue4] | '\x01' << ((&globalData_005487a8)[integerValue2 + integerValue7] & 0x1f);
        }
        integerValue7 = integerValue7 + 1;
      } while (integerValue7 < 6);
      (&globalData_00b015e0)[unsignedValue1 + integerValue4] = 0;
      integerValue7 = 0;
      do {
        if ((unsignedValue1 & 1 << ((uint8_t)integerValue7 & 0x1f)) != 0) {
          (&globalData_00b015e0)[unsignedValue1 + integerValue4] =
               (&globalData_00b015e0)[unsignedValue1 + integerValue4] | '\x01' << ((&globalData_005487d8)[integerValue2 + integerValue7] & 0x1f);
        }
        integerValue7 = integerValue7 + 1;
      } while (integerValue7 < 6);
      unsignedValue1 = unsignedValue1 + 1;
    } while ((int32_t)unsignedValue1 < 0x40);
    integerValue4 = integerValue4 + 0x40;
    integerValue2 = integerValue2 + 6;
  } while (integerValue4 < 0x200);
  unsignedValue1 = 0;
  do {
    (&globalData_00a5e424)[unsignedValue1] = 0;
    byteValue3 = 0;
    bytePointer5 = &globalData_00548791;
    do {
      if ((unsignedValue1 & 1 << (byteValue3 & 0x1f)) != 0) {
        (&globalData_00a5e424)[unsignedValue1] =
             (&globalData_00a5e424)[unsignedValue1] |
             '\x01' << (bytePointer5[2] & 0x1f) | '\x01' << (bytePointer5[-1] & 0x1f) |
             '\x01' << (bytePointer5[1] & 0x1f) | '\x01' << (*bytePointer5 & 0x1f);
      }
      bytePointer5 = bytePointer5 + 4;
      byteValue3 = byteValue3 + 1;
    } while ((int32_t)bytePointer5 < 0x5487a9);
    unsignedValue1 = unsignedValue1 + 1;
  } while ((int32_t)unsignedValue1 < 0x40);
  return;
}
