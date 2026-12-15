/*
 * Project I.G.I. (2000) - decompiled function 0046FA50
 *
 * Name      : AIStationaryGun_ParseDef
 * Module    : ai
 * Signature : uint32_t AIStationaryGun_ParseDef(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIStationaryGun_ParseDef(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  long double fVal4;

  iVal1 = arg2[2];
  iVal2 = *arg2;
  Script_GetArgString(arg2[1],iVal1,iVal2,0x20);
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 1);
  *(float *)(iVal2 + 0x28) = (float)(fVal4 * (long double)0.017453292);
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 2);
  *(float *)(iVal2 + 0x20) = (float)(fVal4 * (long double)0.017453292);
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 3);
  *(float *)(iVal2 + 0x24) = (float)(fVal4 * (long double)0.017453292);
  uVal3 = Script_GetArgInt(arg2[1],iVal1 + 4);
  *(uint32_t *)(iVal2 + 0x2c) = uVal3;
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 5);
  *(float *)(iVal2 + 0x30) = (float)(fVal4 * (long double)0.017453292 * (long double)0.033333335);
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 6);
  *(float *)(iVal2 + 0x34) = (float)(fVal4 * (long double)0.017453292 * (long double)0.033333335);
  Script_GetArgString(arg2[1],iVal1 + 7,iVal2 + 0x38,0x20);
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 8);
  *(float *)(iVal2 + 0x58) = (float)(fVal4 * (long double)0.017453292 * (long double)0.033333335);
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 9);
  *(float *)(iVal2 + 0x5c) = (float)(fVal4 * (long double)4096.0);
  return;
}
