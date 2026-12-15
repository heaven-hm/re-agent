/*
 * Project I.G.I. (2000) - decompiled function 004A71D0
 *
 * Name      : Unresolved_004A71D0
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A71D0(char *arg1)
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

uint32_t Unresolved_004A71D0(char *arg1)
{
  char cVal1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;

  iVal3 = Unresolved_004A9FC1((int32_t)*arg1);
  if (iVal3 != 0x65) {
    do {
      arg1 = arg1 + 1;
      if (globalData_0054427c < 2) {
        uVal4 = (uint8_t)globalPointer_globalData_00544070[*arg1 * 2] & 4;
      }
      else {
        uVal4 = Unresolved_004A7F2A((int32_t)*arg1,4);
      }
    } while (uVal4 != 0);
  }
  cVal2 = *arg1;
  *arg1 = globalData_00544280;
  do {
    arg1 = arg1 + 1;
    cVal1 = *arg1;
    *arg1 = cVal2;
    cVal2 = cVal1;
  } while (*arg1 != '\0');
  return;
}
