/*
 * Project I.G.I. (2000) - decompiled function 004F0460
 *
 * Name      : ParamExpression_Parse
 * Module    : script
 * Signature : void ParamExpression_Parse(uint32_t *parameter1,int32_t *parameter2)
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

void ParamExpression_Parse(uint32_t *parameter1,int32_t *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  char *codePointer3;

  Script_TooFewParametersInLi(parameter2,1);
  unsignedValue2 = 0xffffffff;
  codePointer3 = (char *)*parameter1;
  do {
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    characterValue1 = *codePointer3;
    codePointer3 = codePointer3 + 1;
  } while (characterValue1 != '\0');
  Script_GetArgString(parameter2[1],*parameter2,(char *)*parameter1,~unsignedValue2 - 1);
  *parameter2 = *parameter2 + 1;
  return;
}
