/*
 * Project I.G.I. (2000) - decompiled function 004D3160
 *
 * Name      : BoneObj_LerpVec
 * Module    : anim
 * Signature : uint32_t BoneObj_LerpVec(float *arg1, float *arg2, float *arg3, double arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_LerpVec(float *arg1, float *arg2, float *arg3, double arg4)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;

  fVal1 = arg2[1];
  fVal2 = arg3[1];
  fVal3 = arg2[2];
  fVal4 = arg3[2];
  *arg1 = (*arg2 - *arg3) * arg4 + *arg3;
  arg1[1] = (fVal1 - fVal2) * arg4 + arg3[1];
  arg1[2] = (fVal3 - fVal4) * arg4 + arg3[2];
  return;
}
