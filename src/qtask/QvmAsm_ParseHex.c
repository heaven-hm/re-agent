/*
 * Project I.G.I. (2000) - decompiled function 004C08C0
 *
 * Name      : QvmAsm_ParseHex
 * Module    : qtask
 * Signature : uint32_t QvmAsm_ParseHex(char *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QvmAsm_ParseHex(char *arg1)
{
  char * cPtr1;
  char cVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;

  uVal3 = 0;
  cVal2 = *arg1;
  while (cVal2 != '\0') {
    iVal4 = (int32_t)cVal2;
    if ((iVal4 < 0x30) || (0x39 < iVal4)) {
      if ((iVal4 < 0x41) || (0x46 < iVal4)) {
        uVal5 = iVal4 - 0x57;
      }
      else {
        uVal5 = iVal4 - 0x37;
      }
    }
    else {
      uVal5 = iVal4 - 0x30;
    }
    uVal3 = uVal3 << 4 | uVal5;
    cPtr1 = arg1 + 1;
    arg1 = arg1 + 1;
    cVal2 = *cPtr1;
  }
  return uVal3;
}
