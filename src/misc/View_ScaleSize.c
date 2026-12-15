/*
 * Project I.G.I. (2000) - decompiled function 00470F70
 *
 * Name      : View_ScaleSize
 * Module    : misc
 * Signature : void View_ScaleSize(int32_t parameter1,float *parameter2,float *parameter3,float parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void View_ScaleSize(int32_t parameter1,float *parameter2,float *parameter3,float parameter4)
{
  *parameter2 = *(float *)(parameter1 + 0x48) * *parameter3 * (1.0 / parameter4);
  parameter2[1] = *(float *)(parameter1 + 0x4c) * parameter3[1] * (1.0 / parameter4);
  return;
}
