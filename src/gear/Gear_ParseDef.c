/*
 * Project I.G.I. (2000) - decompiled function 00435BD0
 *
 * Name      : Gear_ParseDef
 * Module    : gear
 * Signature : uint32_t Gear_ParseDef(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "gear.h"

uint32_t Gear_ParseDef(uint32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  float * fPtr2;
  uint8_t uVal3;
  long double fVal4;

  iVal1 = arg2[2];
  fPtr2 = (float *)*arg2;
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1);
  *fPtr2 = (float)fVal4;
  uVal3 = Script_GetArgInt(arg2[1],iVal1 + 1);
  *(uint8_t *)(fPtr2 + 1) = uVal3;
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 2);
  fPtr2[2] = (float)fVal4;
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 3);
  fPtr2[3] = (float)fVal4;
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 4);
  fPtr2[4] = (float)fVal4;
  return;
}
