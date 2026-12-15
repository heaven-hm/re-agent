/*
 * Project I.G.I. (2000) - decompiled function 004F3570
 *
 * Name      : AnimData_Parse
 * Module    : anim
 * Signature : uint32_t AnimData_Parse(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimData_Parse(int32_t arg1, int32_t *arg2)
{
  char cVal1;
  int32_t iVal2;
  float * fPtr3;
  int32_t iVal4;
  int32_t iVal5;
  long double fVal6;
  int32_t stackI_8;

  iVal5 = *arg2 + 1;
  iVal2 = Script_GetArgInt(arg2[1],*arg2);
  iVal4 = 0;
  *(int32_t *)(arg1 + 0x20150) = iVal2;
  if (0 < iVal2) {
    fPtr3 = (float *)(arg1 + 0xf8);
    do {
      cVal1 = Script_GetArgInt(arg2[1],iVal5);
      *(char *)(fPtr3 + -1) = cVal1;
      if (cVal1 == ' ') {
        fVal6 = (long double)Script_GetArgReal(arg2[1],iVal5 + 1);
        stackI_8 = (int32_t)(int64_t)ROUND(fVal6);
        fVal6 = (long double)stackI_8;
      }
      else {
        fVal6 = (long double)Script_GetArgReal(arg2[1],iVal5 + 1);
      }
      iVal5 = iVal5 + 2;
      iVal4 = iVal4 + 1;
      *fPtr3 = (float)fVal6;
      fPtr3 = fPtr3 + 2;
    } while (iVal4 < *(int32_t *)(arg1 + 0x20150));
  }
  *arg2 = iVal5;
  return;
}
