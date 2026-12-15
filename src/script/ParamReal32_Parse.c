/*
 * Project I.G.I. (2000) - decompiled function 004EF9E0
 *
 * Name      : ParamReal32_Parse
 * Module    : script
 * Signature : void ParamReal32_Parse(float *parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamReal32_Parse(float *parameter1,int32_t *parameter2)
{
  long double floatValue1;

  Script_TooFewParametersInLi(parameter2,1);
  floatValue1 = (long double)Profile_ValueSet(parameter2[1],*parameter2);
  *parameter1 = (float)floatValue1;
  *parameter2 = *parameter2 + 1;
  return;
}
