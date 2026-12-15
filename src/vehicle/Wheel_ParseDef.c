/*
 * Project I.G.I. (2000) - decompiled function 0042FE80
 *
 * Name      : Wheel_ParseDef
 * Module    : vehicle
 * Signature : uint32_t Wheel_ParseDef(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Wheel_ParseDef(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  long double fVal4;

  iVal1 = *arg2;
  iVal2 = arg2[2];
  iVal3 = arg2[1];
  arg2[2] = iVal2 + 1;
  Script_GetArgString(iVal3,iVal2,iVal1 + 0x2d8,0x10);
  iVal2 = arg2[2];
  arg2[2] = iVal2 + 1;
  fVal4 = (long double)Script_GetArgReal(iVal3,iVal2);
  *(float *)(uintptr_t)(int64_t)((iVal1 + 0x2e8)) = (float)(fVal4 * (long double)4096.0);
  iVal2 = arg2[2];
  arg2[2] = iVal2 + 1;
  fVal4 = (long double)Script_GetArgReal(iVal3,iVal2);
  *(float *)(iVal1 + 0x2ec) = (float)(fVal4 * (long double)4096.0);
  return;
}
