/*
 * Project I.G.I. (2000) - decompiled function 004F4910
 *
 * Name      : CutScene_GetKey
 * Module    : cutscene
 * Signature : int32_t CutScene_GetKey(int32_t parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

int32_t CutScene_GetKey(int32_t parameter1,int32_t parameter2,int32_t parameter3)
{
  if (parameter3 < 0) {
    parameter3 = 0;
  }
  if (parameter3 < parameter2) {
    return parameter1 + parameter3 * 8;
  }
  return parameter1 + -8 + parameter2 * 8;
}
