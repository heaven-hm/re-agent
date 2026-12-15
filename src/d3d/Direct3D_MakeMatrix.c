/*
 * Project I.G.I. (2000) - decompiled function 004950F0
 *
 * Name      : Direct3D_MakeMatrix
 * Module    : d3d
 * Signature : void Direct3D_MakeMatrix(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3)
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

void Direct3D_MakeMatrix(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3)
{
  *parameter1 = *parameter2;
  parameter1[1] = parameter2[3];
  parameter1[2] = parameter2[6];
  parameter1[3] = 0;
  parameter1[4] = parameter2[1];
  parameter1[5] = parameter2[4];
  parameter1[6] = parameter2[7];
  parameter1[7] = 0;
  parameter1[8] = parameter2[2];
  parameter1[9] = parameter2[5];
  parameter1[10] = parameter2[8];
  parameter1[0xb] = 0;
  if (parameter3 == (uint32_t *)0x0) {
    parameter1[0xc] = 0;
    parameter1[0xd] = 0;
    parameter1[0xe] = 0;
    parameter1[0xf] = 0x3f800000;
    return;
  }
  parameter1[0xc] = *parameter3;
  parameter1[0xd] = parameter3[1];
  parameter1[0xe] = parameter3[2];
  parameter1[0xf] = 0x3f800000;
  return;
}
