/*
 * Project I.G.I. (2000) - decompiled function 004017C0
 *
 * Name      : QTask_UnableToAllocateEven
 * Module    : qtask
 * Signature : void QTask_UnableToAllocateEven(uint16_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QTask_UnableToAllocateEven(uint16_t parameter1)
{
  int32_t integerValue1;
  char *codePointer2;

  integerValue1 = 0x20;
  codePointer2 = &globalData_0054f9f2;
  do {
    if (*codePointer2 == '\0') {
      integerValue1 = integerValue1 * 6;
      (&globalData_0054f932)[integerValue1] = 1;
      *(uint16_t *)(&globalData_0054f930 + integerValue1) = parameter1;
      (&globalData_0054f933)[integerValue1] = 1;
      return;
    }
    codePointer2 = codePointer2 + 6;
    integerValue1 = integerValue1 + 1;
  } while ((int32_t)codePointer2 < 0x54ff26);
  Error_Show(string_Unable_to_allocate_event_005361a8);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
