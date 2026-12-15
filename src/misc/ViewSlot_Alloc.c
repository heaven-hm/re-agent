/*
 * Project I.G.I. (2000) - decompiled function 005181F0
 *
 * Name      : ViewSlot_Alloc
 * Module    : misc
 * Signature : void ViewSlot_Alloc(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void ViewSlot_Alloc(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = 0;
  if (globalData_00a800c0 == '\0') {
    globalData_00a800c0 = 1;
    *parameter1 = 0;
    return;
  }
  do {
    integerValue2 = integerValue1;
    integerValue1 = integerValue2 + 1;
  } while ((&globalData_00a800c1)[integerValue2] != '\0');
  (&globalData_00a800c1)[integerValue2] = 1;
  *parameter1 = integerValue2 + 1;
  return;
}
