/*
 * Project I.G.I. (2000) - decompiled function 00517510
 *
 * Name      : Str_ToInt
 * Module    : misc
 * Signature : int32_t Str_ToInt(char *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t Str_ToInt(char *parameter1)
{
  uint8_t byteValue1;
  int32_t integerValue2;

  if (*parameter1 != '$') {
    if ((*parameter1 != '0') || ((parameter1[1] != 'x' && (parameter1[1] != 'X')))) {
      integerValue2 = Unresolved_004A5490(parameter1);
      return integerValue2;
    }
    parameter1 = parameter1 + 1;
  }
  integerValue2 = 0;
  byteValue1 = parameter1[1];
  while (byteValue1 != 0) {
    if ((char)byteValue1 < ':') {
      integerValue2 = integerValue2 * 0x10 + (byteValue1 & 0xf);
    }
    else {
      integerValue2 = integerValue2 * 0x10 + 9 + (byteValue1 & 0xf);
    }
    byteValue1 = parameter1[2];
    parameter1 = parameter1 + 1;
  }
  return integerValue2;
}
