/*
 * Project I.G.I. (2000) - decompiled function 004C0170
 *
 * Name      : Lexer_IsNumber
 * Module    : script
 * Signature : uint32_t Lexer_IsNumber(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Lexer_IsNumber(int32_t arg1)
{
  char cVal1;
  char cVal2;
  char * cPtr3;

  cPtr3 = *(char **)(arg1 + 0x14);
  cVal1 = *cPtr3;
  if (('/' < cVal1) && (cVal1 < ':')) {
    return 1;
  }
  if ((cVal1 == '$') &&
     ((((cVal2 = cPtr3[1], '/' < cVal2 && (cVal2 < ':')) || (('`' < cVal2 && (cVal2 < 'g')))) ||
      (('@' < cVal2 && (cVal2 < 'G')))))) {
    return 1;
  }
  if (((cVal1 == '0') && (cPtr3[1] == 'x')) || (cPtr3[1] == 'X')) {
    return 1;
  }
  return 0;
}
