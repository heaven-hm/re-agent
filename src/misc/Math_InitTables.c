/*
 * Project I.G.I. (2000) - decompiled function 004B46A0
 *
 * Name      : Math_InitTables
 * Module    : misc
 * Signature : uint32_t Math_InitTables(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Math_InitTables(void)
{
  float * fPtr1;
  long double fVal2;
  long double fVal3;
  int32_t local_4;

  local_4 = 0;
  do {
    fVal2 = (long double)local_4;
    local_4 = local_4 + 1;
    fVal3 = (long double)fsin(fVal2 * (long double)0.0015339808);
    *(float *)(local_4 * 4 + 0xa88a5c) = (float)fVal3;
    fVal2 = (long double)fcos(fVal2 * (long double)0.0015339808);
    *(float *)(local_4 * 4 + 0xa84a5c) = (float)fVal2;
  } while (local_4 < 0x1000);
  local_4 = 0;
  fPtr1 = (float *)&globalData_00a8ca60;
  do {
    fVal2 = (long double)Math_ASinF((float)local_4 * 0.00024414062 - 1.0);
    *fPtr1 = (float)fVal2;
    fPtr1 = fPtr1 + 1;
    local_4 = local_4 + 1;
  } while ((int32_t)fPtr1 < 0xa94a64);
  return;
}
