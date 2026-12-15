/*
 * Project I.G.I. (2000) - decompiled function 004ECED0
 *
 * Name      : Body_SetBox
 * Module    : human
 * Signature : void Body_SetBox(uint32_t parameter1,float parameter2,float parameter3,float parameter4,float parameter5)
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

void Body_SetBox(uint32_t parameter1,float parameter2,float parameter3,float parameter4,float parameter5)
{
  Body_SetMass(parameter1,parameter2,(parameter5 * parameter5 + parameter4 * parameter4) * parameter2 * 0.083333336,
               (parameter5 * parameter5 + parameter3 * parameter3) * parameter2 * 0.083333336,
               (parameter4 * parameter4 + parameter3 * parameter3) * parameter2 * 0.083333336);
  return;
}
