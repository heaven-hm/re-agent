/*
 * Project I.G.I. (2000) - decompiled function 004B3B60
 *
 * Name      : Matrix_SetRotX
 * Module    : core
 * Signature : uint32_t Matrix_SetRotX(uint32_t *arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Matrix_SetRotX(uint32_t *arg1, double arg2)
{
  long double fVal1;
  long double fVal2;

  fVal1 = (long double)fsin((long double)arg2);
  *arg1 = 0x3f800000;
  arg1[1] = 0;
  arg1[2] = 0;
  arg1[3] = 0;
  arg1[6] = 0;
  arg1[9] = 0;
  fVal2 = (long double)fcos((long double)arg2);
  arg1[4] = (float)fVal2;
  arg1[5] = (float)-fVal1;
  arg1[8] = (float)fVal2;
  arg1[7] = (float)fVal1;
  return;
}
