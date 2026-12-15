/*
 * Project I.G.I. (2000) - decompiled function 00436090
 *
 * Name      : Hatch_ParseDef
 * Module    : hatch
 * Signature : uint32_t Hatch_ParseDef(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hatch.h"

uint32_t Hatch_ParseDef(uint32_t arg1, uint32_t *arg2)
{
  float * fPtr1;
  long double fVal2;

  fPtr1 = (float *)*arg2;
  fVal2 = (long double)Script_GetArgReal(arg2[1],arg2[2]);
  *fPtr1 = (float)fVal2;
  return;
}
