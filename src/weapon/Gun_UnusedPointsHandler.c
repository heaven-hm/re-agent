/*
 * Project I.G.I. (2000) - decompiled function 00479CA0
 *
 * Name      : Gun_UnusedPointsHandler
 * Module    : weapon
 * Signature : uint32_t Gun_UnusedPointsHandler(uint32_t arg1, float *arg2)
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

uint32_t Gun_UnusedPointsHandler(uint32_t arg1, float *arg2)
{
  float stackF_c;
  float stackF_8;
  float stackF_4;

  Model_GetLocalPoint(&stackF_c,arg1,0);
  *arg2 = stackF_c + 143.36;
  arg2[1] = stackF_8 - 389.12;
  arg2[2] = stackF_4 - 20.48;
  Model_GetLocalPoint(&stackF_c,arg1,1);
  arg2[4] = stackF_8;
  arg2[3] = stackF_c - 409.6;
  arg2[5] = stackF_4 + 40.96;
  return;
}
