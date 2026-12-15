/*
 * Project I.G.I. (2000) - decompiled function 004EFC10
 *
 * Name      : ParamReal32x9_Format
 * Module    : script
 * Signature : uint32_t ParamReal32x9_Format(float *arg1, int32_t arg2)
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

uint32_t ParamReal32x9_Format(float *arg1, int32_t arg2)
{
  char * cPtr1;
  char cVal2;
  char * cPtr3;

  cPtr3 = *(char **)(arg2 + 4);
  cVal2 = *cPtr3;
  while (cVal2 != '\0') {
    cPtr1 = cPtr3 + 1;
    cPtr3 = cPtr3 + 1;
    cVal2 = *cPtr1;
  }
  Game_DataSymbolLoad(cPtr3,string_f_f_f_f_f_f_f_f_0054e018,(double)*arg1,
                      (double)arg1[1],(double)arg1[2],(double)arg1[3],(double)arg1[4],
                      (double)arg1[5],(double)arg1[6],(double)arg1[7],(double)arg1[8]);
  return;
}
