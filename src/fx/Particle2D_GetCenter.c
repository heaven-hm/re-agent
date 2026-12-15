/*
 * Project I.G.I. (2000) - decompiled function 004FDCD0
 *
 * Name      : Particle2D_GetCenter
 * Module    : fx
 * Signature : uint32_t Particle2D_GetCenter(double *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Particle2D_GetCenter(double *arg1, int32_t arg2)
{
  *arg1 = *(double *)(arg2 + 0xa0) + *(double *)(arg2 + 0x88);
  arg1[1] = *(double *)(arg2 + 0xa8) + *(double *)(arg2 + 0x90);
  arg1[2] = *(double *)(arg2 + 0xb0) + *(double *)(arg2 + 0x98);
  *arg1 = *arg1 * 0.5;
  arg1[1] = arg1[1] * 0.5;
  arg1[2] = arg1[2] * 0.5;
  return;
}
