/*
 * Project I.G.I. (2000) - decompiled function 004EFBA0
 *
 * Name      : ParamReal32x9_Parse
 * Module    : script
 * Signature : void ParamReal32x9_Parse(uint32_t parameter1,int32_t *parameter2)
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

void ParamReal32x9_Parse(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  long double floatValue2;
  long double floatValue3;
  long double floatValue4;

  integerValue1 = *parameter2;
  Script_TooFewParametersInLi(parameter2,3);
  floatValue2 = (long double)Profile_ValueSet(parameter2[1],integerValue1);
  floatValue3 = (long double)Profile_ValueSet(parameter2[1],integerValue1 + 1);
  floatValue4 = (long double)Profile_ValueSet(parameter2[1],integerValue1 + 2);
  Mat33_FromEulerAngles(parameter1,(float)floatValue2,(float)floatValue3,(float)floatValue4);
  *parameter2 = *parameter2 + 3;
  return;
}
