/*
 * Project I.G.I. (2000) - decompiled function 0042D9F0
 *
 * Name      : Rotor_ParseDef
 * Module    : vehicle
 * Signature : uint32_t Rotor_ParseDef(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Rotor_ParseDef(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  uint8_t * uPtr2;
  int32_t iVal3;
  uint8_t uVal4;
  uint32_t uVal5;
  long double fVal6;

  iVal1 = arg2[2];
  uPtr2 = (uint8_t *)*arg2;
  iVal3 = arg2[1];
  uVal4 = Script_GetArgInt(iVal3,iVal1);
  *uPtr2 = uVal4;
  uVal4 = Script_GetArgInt(iVal3,iVal1 + 1);
  uPtr2[1] = uVal4;
  uVal5 = Script_GetArgInt(iVal3,iVal1 + 2);
  *(uint32_t *)(uPtr2 + 0xc) = uVal5;
  fVal6 = (long double)Script_GetArgReal(iVal3,iVal1 + 3);
  *(float *)(uPtr2 + 4) = (float)(fVal6 * (long double)0.017453293005625408);
  fVal6 = (long double)Script_GetArgReal(iVal3,iVal1 + 4);
  *(float *)(uPtr2 + 8) = (float)fVal6;
  Script_GetArgString(iVal3,iVal1 + 5,uPtr2 + 0x10,0x10);
  return;
}
