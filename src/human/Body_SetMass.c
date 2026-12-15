/*
 * Project I.G.I. (2000) - decompiled function 004EC5E0
 *
 * Name      : Body_SetMass
 * Module    : human
 * Signature : void Body_SetMass(float *arg1,float arg2,float arg3,float arg4,float arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_SetMass(float *arg1,float arg2,float arg3,float arg4,float arg5)
{
  *arg1 = arg2;
  arg1[3] = 1.0 / arg3;
  arg1[4] = 1.0 / arg4;
  arg1[5] = 1.0 / arg5;
  arg1[1] = 1.0 / arg2;
  Body_Reset(arg1);
  return;
}
