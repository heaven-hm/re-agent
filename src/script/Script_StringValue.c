/*
 * Project I.G.I. (2000) - decompiled function 004B8060
 *
 * Name      : Script_StringValue
 * Module    : script
 * Signature : uint32_t Script_StringValue(uint32_t *arg1, uint32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Script_StringValue(uint32_t *arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t stackArr_18 [6];

  stackArr_18[4] = arg2;
  stackArr_18[0] = 0;
  stackArr_18[2] = 0;
  stackArr_18[3] = 0;
  uPtr2 = stackArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
