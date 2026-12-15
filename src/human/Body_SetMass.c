/*
 * Project I.G.I. (2000) - decompiled function 004EC5E0
 *
 * Name      : Body_SetMass
 * Module    : human
 * Signature : void Body_SetMass(float *parameter1,float parameter2,float parameter3,float parameter4,float parameter5)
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

void Body_SetMass(float *parameter1,float parameter2,float parameter3,float parameter4,float parameter5)
{
  *parameter1 = parameter2;
  parameter1[3] = 1.0 / parameter3;
  parameter1[4] = 1.0 / parameter4;
  parameter1[5] = 1.0 / parameter5;
  parameter1[1] = 1.0 / parameter2;
  Body_Reset(parameter1);
  return;
}
