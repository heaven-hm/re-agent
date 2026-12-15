/*
 * Project I.G.I. (2000) - decompiled function 00476F70
 *
 * Name      : Grenade_ParseArgsHandler
 * Module    : weapon
 * Signature : uint32_t Grenade_ParseArgsHandler(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Grenade_ParseArgsHandler(uint32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  float * fPtr3;
  float fVal4;
  long double fVal5;

  iVal1 = arg2[2];
  uVal2 = arg2[1];
  fPtr3 = (float *)*arg2;
  fVal5 = (long double)Script_GetArgReal(uVal2,iVal1);
  *fPtr3 = (float)fVal5;
  fVal4 = (float)Script_GetArgInt(uVal2,iVal1 + 1);
  fPtr3[1] = fVal4;
  return;
}
