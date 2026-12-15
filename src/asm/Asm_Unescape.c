/*
 * Project I.G.I. (2000) - decompiled function 004BB110
 *
 * Name      : Asm_Unescape
 * Module    : asm
 * Signature : uint32_t Asm_Unescape(uint8_t *arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

uint32_t Asm_Unescape(uint8_t *arg1, char *arg2)
{
  char cVal1;
  int32_t iVal2;
  char * cPtr3;

  iVal2 = 0;
  if (arg2[1] == '\"') {
    *arg1 = 0;
    return;
  }
  do {
    cPtr3 = arg2 + 1;
    if (*cPtr3 == '\\') {
      cVal1 = arg2[2];
      cPtr3 = arg2 + 2;
      if (cVal1 == 'n') {
        arg1[iVal2] = 10;
      }
      else if (cVal1 == 'r') {
        arg1[iVal2] = 0xd;
      }
      else if (cVal1 == 't') {
        arg1[iVal2] = 9;
      }
      else {
        arg1[iVal2] = cVal1;
      }
    }
    else {
      arg1[iVal2] = *cPtr3;
    }
    iVal2 = iVal2 + 1;
    arg2 = cPtr3;
  } while (cPtr3[1] != '\"');
  arg1[iVal2] = 0;
  return;
}
