/*
 * Project I.G.I. (2000) - decompiled function 004EFC10
 *
 * Name      : ParamReal32x9_Format
 * Module    : script
 * Signature : void ParamReal32x9_Format(float *parameter1,int32_t parameter2)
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

void ParamReal32x9_Format(float *parameter1,int32_t parameter2)
{
  char *codePointer1;
  char characterValue2;
  char *codePointer3;

  codePointer3 = *(char **)(parameter2 + 4);
  characterValue2 = *codePointer3;
  while (characterValue2 != '\0') {
    codePointer1 = codePointer3 + 1;
    codePointer3 = codePointer3 + 1;
    characterValue2 = *codePointer1;
  }
  Game_DataSymbolLoad(codePointer3,string_f_f_f_f_f_f_f_f_0054e018,(double)*parameter1,
                      (double)parameter1[1],(double)parameter1[2],(double)parameter1[3],(double)parameter1[4],
                      (double)parameter1[5],(double)parameter1[6],(double)parameter1[7],(double)parameter1[8]);
  return;
}
