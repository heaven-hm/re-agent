/*
 * Project I.G.I. (2000) - decompiled function 004B08F0
 *
 * Name      : Wildcard_ToRegex
 * Module    : misc
 * Signature : uint32_t Wildcard_ToRegex(uint8_t *arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Wildcard_ToRegex(uint8_t *arg1, char *arg2)
{
  char cVal1;
  int32_t iVal2;

  iVal2 = 1;
  *arg1 = 0x5e;
  cVal1 = *arg2;
  do {
    if (cVal1 == '\0') {
      arg1[iVal2] = 0x24;
      arg1[iVal2 + 1] = 0;
      return;
    }
    switch(*arg2) {
    case '$':
    case '(':
    case ')':
    case '^':
      arg1[iVal2] = 0x2f;
      arg1[iVal2 + 1] = *arg2;
      iVal2 = iVal2 + 2;
      arg2 = arg2 + 1;
      goto label_004b0953;
    case '*':
      arg1[iVal2] = 0x2e;
      iVal2 = iVal2 + 1;
      arg1[iVal2] = 0x2a;
      break;
    case '.':
      arg1[iVal2] = 0x2f;
      iVal2 = iVal2 + 1;
    case '?':
      arg1[iVal2] = 0x2e;
      break;
    case '/':
    case '\\':
      arg1[iVal2] = *arg2;
      iVal2 = iVal2 + 1;
      arg2 = arg2 + 1;
    default:
      arg1[iVal2] = *arg2;
    }
    iVal2 = iVal2 + 1;
label_004b0953:
    cVal1 = arg2[1];
    arg2 = arg2 + 1;
  } while( true );
}
