/*
 * Project I.G.I. (2000) - decompiled function 00497410
 *
 * Name      : Sound_HashName
 * Module    : sound
 * Signature : int32_t Sound_HashName(char *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

int32_t Sound_HashName(char *arg1)
{
  char * cPtr1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;

  iVal3 = 0;
  uVal4 = 1;
  cVal2 = *arg1;
  while (cVal2 != '\0') {
    if (('`' < cVal2) && (cVal2 < '{')) {
      *arg1 = cVal2 + -0x20;
    }
    iVal3 = iVal3 + (int32_t)*arg1 * uVal4;
    cPtr1 = arg1 + 1;
    arg1 = arg1 + 1;
    uVal4 = uVal4 + 0x13d & 0xffff;
    cVal2 = *cPtr1;
  }
  return iVal3;
}
