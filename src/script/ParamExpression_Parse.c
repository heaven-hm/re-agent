/*
 * Project I.G.I. (2000) - decompiled function 004F0460
 *
 * Name      : ParamExpression_Parse
 * Module    : script
 * Signature : uint32_t ParamExpression_Parse(uint32_t *arg1, int32_t *arg2)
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

uint32_t ParamExpression_Parse(uint32_t *arg1, int32_t *arg2)
{
  char cVal1;
  uint32_t uVal2;
  char * cPtr3;

  ParamCursor_Need(arg2,1);
  uVal2 = 0xffffffff;
  cPtr3 = (char *)*arg1;
  do {
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cVal1 = *cPtr3;
    cPtr3 = cPtr3 + 1;
  } while (cVal1 != '\0');
  Script_GetArgString(arg2[1],*arg2,(char *)*arg1,~uVal2 - 1);
  *arg2 = *arg2 + 1;
  return;
}
