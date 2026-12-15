/*
 * Project I.G.I. (2000) - decompiled function 004FDCD0
 *
 * Name      : Particle2D_GetCenter
 * Module    : fx
 * Signature : uint32_t Particle2D_GetCenter(double * out, int32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Particle2D_GetCenter(double * out, int32_t task)
{
  *out = *(double *)(task + 0xa0) + *(double *)(task + 0x88);
  out[1] = *(double *)(task + 0xa8) + *(double *)(task + 0x90);
  out[2] = *(double *)(task + 0xb0) + *(double *)(task + 0x98);
  *out = *out * 0.5;
  out[1] = out[1] * 0.5;
  out[2] = out[2] * 0.5;
  return 0;
}
