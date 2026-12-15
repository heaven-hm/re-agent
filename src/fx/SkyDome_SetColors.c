/*
 * Project I.G.I. (2000) - decompiled function 0052D2B0
 *
 * Name      : SkyDome_SetColors
 * Module    : fx
 * Signature : uint32_t SkyDome_SetColors(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6)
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

uint32_t SkyDome_SetColors(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6)
{
  *arg1 = *arg2;
  arg1[1] = arg2[1];
  arg1[2] = arg2[2];
  arg1[3] = *arg2;
  arg1[4] = arg2[1];
  arg1[5] = arg2[2];
  arg1[6] = *arg3;
  arg1[7] = arg3[1];
  arg1[8] = arg3[2];
  arg1[9] = *arg4;
  arg1[10] = arg4[1];
  arg1[0xb] = arg4[2];
  arg1[0xc] = *arg5;
  arg1[0xd] = arg5[1];
  arg1[0xe] = arg5[2];
  arg1[0xf] = *arg6;
  arg1[0x10] = arg6[1];
  arg1[0x11] = arg6[2];
  SkyDome_Fill(arg1);
  return;
}
