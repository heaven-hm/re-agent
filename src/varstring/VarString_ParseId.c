/*
 * Project I.G.I. (2000) - decompiled function 004F17D0
 *
 * Name      : VarString_ParseId
 * Module    : varstring
 * Signature : int32_t VarString_ParseId(char *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

int32_t VarString_ParseId(char *arg1)
{
  bool bVal1;
  char cVal2;
  int32_t iVal3;
  char * cPtr4;
  int32_t iVal5;

  iVal5 = 0;
  bVal1 = false;
  cVal2 = *arg1;
  iVal3 = 1;
  cPtr4 = arg1;
  if (cVal2 != '.') {
    do {
      if (cVal2 == '\0') break;
      cVal2 = cPtr4[1];
      cPtr4 = cPtr4 + 1;
    } while (cVal2 != '.');
    if (cPtr4 < arg1) {
      return -1;
    }
    bVal1 = false;
  }
  while( true ) {
    cVal2 = cPtr4[-1];
    cPtr4 = cPtr4 + -1;
    if ((cVal2 < '0') || ('9' < cVal2)) break;
    bVal1 = true;
    iVal5 = iVal5 + (cVal2 + -0x30) * iVal3;
    iVal3 = iVal3 * 10;
    if (cPtr4 < arg1) {
      return -1;
    }
  }
  if (bVal1) {
    return iVal5;
  }
  return -1;
}
