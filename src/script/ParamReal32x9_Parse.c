/*
 * Project I.G.I. (2000) - decompiled function 004EFBA0
 *
 * Name      : ParamReal32x9_Parse
 * Module    : script
 * Signature : uint32_t ParamReal32x9_Parse(uint32_t arg1, int32_t *arg2)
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

uint32_t ParamReal32x9_Parse(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  long double fVal2;
  long double fVal3;
  long double fVal4;

  iVal1 = *arg2;
  ParamCursor_Need(arg2,3);
  fVal2 = (long double)Script_GetArgReal(arg2[1],iVal1);
  fVal3 = (long double)Script_GetArgReal(arg2[1],iVal1 + 1);
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 2);
  Matrix_SetEuler(arg1,(float)fVal2,(float)fVal3,(float)fVal4);
  *arg2 = *arg2 + 3;
  return;
}
