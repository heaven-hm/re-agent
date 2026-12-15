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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Math_InitTables(void)
{
  float * floatPtr1;
  long double floatValue2;
  long double floatValue3;
  int32_t localVar_4;

  localVar_4 = 0;
  do {
    floatValue2 = (long double)localVar_4;
    localVar_4 = localVar_4 + 1;
    floatValue3 = (long double)fsin(floatValue2 * (long double)0.0015339808);
    *(float *)(localVar_4 * 4 + 0xa88a5c) = (float)floatValue3;
    floatValue2 = (long double)fcos(floatValue2 * (long double)0.0015339808);
    *(float *)(localVar_4 * 4 + 0xa84a5c) = (float)floatValue2;
  } while (localVar_4 < 0x1000);
  localVar_4 = 0;
  floatPtr1 = (float *)&globalData_00a8ca60;
  do {
    floatValue2 = (long double)Math_ASinF((float)localVar_4 * 0.00024414062 - 1.0);
    *floatPtr1 = (float)floatValue2;
    floatPtr1 = floatPtr1 + 1;
    localVar_4 = localVar_4 + 1;
  } while ((int32_t)floatPtr1 < 0xa94a64);
  return 0;
}
