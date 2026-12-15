/*
 * Project I.G.I. (2000) - decompiled function 00479CA0
 *
 * Name      : Gun_UnusedPointsHandler
 * Module    : weapon
 * Signature : void Gun_UnusedPointsHandler(uint32_t parameter1,float *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_UnusedPointsHandler(uint32_t parameter1,float *parameter2)
{
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  Model_GetLocalPoint(&stackFloatValue_c,parameter1,0);
  *parameter2 = stackFloatValue_c + 143.36;
  parameter2[1] = stackFloatValue_8 - 389.12;
  parameter2[2] = stackFloatValue_4 - 20.48;
  Model_GetLocalPoint(&stackFloatValue_c,parameter1,1);
  parameter2[4] = stackFloatValue_8;
  parameter2[3] = stackFloatValue_c - 409.6;
  parameter2[5] = stackFloatValue_4 + 40.96;
  return;
}
