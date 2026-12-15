/*
 * Project I.G.I. (2000) - decompiled function 004ECED0
 *
 * Name      : Body_SetBox
 * Module    : human
 * Signature : uint32_t Body_SetBox(uint32_t arg1, double arg2, double arg3, double arg4, double arg5)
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

uint32_t Body_SetBox(uint32_t arg1, double arg2, double arg3, double arg4, double arg5)
{
  Body_SetMass(arg1,arg2,(arg5 * arg5 + arg4 * arg4) * arg2 * 0.083333336,
               (arg5 * arg5 + arg3 * arg3) * arg2 * 0.083333336,
               (arg4 * arg4 + arg3 * arg3) * arg2 * 0.083333336);
  return;
}
