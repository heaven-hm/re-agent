/*
 * Project I.G.I. (2000) - decompiled function 004017C0
 *
 * Name      : QTask_UnableToAllocateEven
 * Module    : qtask
 * Signature : uint32_t QTask_UnableToAllocateEven(uint32_t arg1)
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

uint32_t QTask_UnableToAllocateEven(uint32_t arg1)
{
  int32_t iVal1;
  char * cPtr2;

  iVal1 = 0x20;
  cPtr2 = &globalData_0054f9f2;
  do {
    if (*cPtr2 == '\0') {
      iVal1 = iVal1 * 6;
      (&globalData_0054f932)[iVal1] = 1;
      *(uint16_t *)(&globalData_0054f930 + iVal1) = arg1;
      (&globalData_0054f933)[iVal1] = 1;
      return;
    }
    cPtr2 = cPtr2 + 6;
    iVal1 = iVal1 + 1;
  } while ((int32_t)cPtr2 < 0x54ff26);
  Error_Show(string_Unable_to_allocate_event_005361a8);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
