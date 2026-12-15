/*
 * Project I.G.I. (2000) - decompiled function 004B3C20
 *
 * Name      : Matrix_SetScale
 * Module    : core
 * Signature : uint32_t Matrix_SetScale(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Matrix_SetScale(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  arg1[4] = arg3;
  *arg1 = arg2;
  arg1[8] = arg4;
  arg1[1] = 0;
  arg1[2] = 0;
  arg1[3] = 0;
  arg1[5] = 0;
  arg1[6] = 0;
  arg1[7] = 0;
  arg1[9] = 0;
  return;
}
