/*
 * Project I.G.I. (2000) - decompiled function 004950F0
 *
 * Name      : Direct3D_MakeMatrix
 * Module    : d3d
 * Signature : uint32_t Direct3D_MakeMatrix(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_MakeMatrix(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3)
{
  *arg1 = *arg2;
  arg1[1] = arg2[3];
  arg1[2] = arg2[6];
  arg1[3] = 0;
  arg1[4] = arg2[1];
  arg1[5] = arg2[4];
  arg1[6] = arg2[7];
  arg1[7] = 0;
  arg1[8] = arg2[2];
  arg1[9] = arg2[5];
  arg1[10] = arg2[8];
  arg1[0xb] = 0;
  if (arg3 == (uint32_t *)0x0) {
    arg1[0xc] = 0;
    arg1[0xd] = 0;
    arg1[0xe] = 0;
    arg1[0xf] = 0x3f800000;
    return;
  }
  arg1[0xc] = *arg3;
  arg1[0xd] = arg3[1];
  arg1[0xe] = arg3[2];
  arg1[0xf] = 0x3f800000;
  return;
}
