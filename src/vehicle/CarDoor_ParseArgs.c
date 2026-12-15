/*
 * Project I.G.I. (2000) - decompiled function 00426CD0
 *
 * Name      : CarDoor_ParseArgs
 * Module    : vehicle
 * Signature : uint32_t CarDoor_ParseArgs(uint32_t arg1, int32_t *arg2)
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

uint32_t CarDoor_ParseArgs(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t uVal3;
  long double fVal4;

  iVal1 = arg2[2];
  uPtr2 = (uint32_t *)*arg2;
  uVal3 = Script_GetArgInt(arg2[1],iVal1);
  *uPtr2 = uVal3;
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 1);
  uPtr2[1] = (float)(fVal4 * (long double)0.017453292 * (long double)0.033333335);
  fVal4 = (long double)Script_GetArgReal(arg2[1],iVal1 + 2);
  uPtr2[2] = (float)(fVal4 * (long double)0.017453292);
  return;
}
