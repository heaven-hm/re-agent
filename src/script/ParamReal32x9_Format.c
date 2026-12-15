/*
 * Project I.G.I. (2000) - decompiled function 004EFC10
 *
 * Name      : ParamReal32x9_Format
 * Module    : script
 * Signature : uint32_t ParamReal32x9_Format(float * matrix, int32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamReal32x9_Format(float * matrix, int32_t task)
{
  char * charPtr1;
  char charValue2;
  char * charPtr3;

  charPtr3 = *(char **)(task + 4);
  charValue2 = *charPtr3;
  while (charValue2 != '\0') {
    charPtr1 = charPtr3 + 1;
    charPtr3 = charPtr3 + 1;
    charValue2 = *charPtr1;
  }
  Game_DataSymbolLoad(charPtr3,string_f_f_f_f_f_f_f_f_0054e018,(double)*matrix,
                      (double)matrix[1],(double)matrix[2],(double)matrix[3],(double)matrix[4],
                      (double)matrix[5],(double)matrix[6],(double)matrix[7],(double)matrix[8]);
  return 0;
}
