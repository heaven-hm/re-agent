/*
 * Project I.G.I. (2000) - decompiled function 00473790
 *
 * Name      : M16A2_ReadArgs
 * Module    : core
 * Signature : void M16A2_ReadArgs(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M16A2_ReadArgs(uint32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  float *floatPointer2;
  long double floatValue3;

  integerValue1 = parameter2[2];
  floatPointer2 = (float *)*parameter2;
  floatValue3 = (long double)Script_GetArgReal(parameter2[1],integerValue1);
  *floatPointer2 = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 1);
  floatPointer2[1] = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter2[1],integerValue1 + 2);
  floatPointer2[2] = (float)floatValue3;
  parameter2[2] = integerValue1 + 3;
  return;
}
