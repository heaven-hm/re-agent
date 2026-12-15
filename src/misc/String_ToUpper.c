/*
 * Project I.G.I. (2000) - decompiled function 004B5AF0
 *
 * Name      : String_ToUpper
 * Module    : misc
 * Signature : uint32_t String_ToUpper(uint8_t *arg1, char *arg2)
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

uint32_t String_ToUpper(uint8_t *arg1, char *arg2)
{
  char cVal1;
  uint8_t uVal2;

  cVal1 = *arg2;
  if (cVal1 == '\0') {
    *arg1 = 0;
    return;
  }
  do {
    uVal2 = Unresolved_004AD73D((int32_t)cVal1);
    *arg1 = uVal2;
    cVal1 = arg2[1];
    arg1 = arg1 + 1;
    arg2 = arg2 + 1;
  } while (cVal1 != '\0');
  *arg1 = 0;
  return;
}
