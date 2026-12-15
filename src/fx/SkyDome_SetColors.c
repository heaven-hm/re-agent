/*
 * Project I.G.I. (2000) - decompiled function 0052D2B0
 *
 * Name      : SkyDome_SetColors
 * Module    : fx
 * Signature : void SkyDome_SetColors(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3, uint32_t *parameter4,uint32_t *parameter5,uint32_t *parameter6)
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

void SkyDome_SetColors(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3, uint32_t *parameter4,uint32_t *parameter5,uint32_t *parameter6)
{
  *parameter1 = *parameter2;
  parameter1[1] = parameter2[1];
  parameter1[2] = parameter2[2];
  parameter1[3] = *parameter2;
  parameter1[4] = parameter2[1];
  parameter1[5] = parameter2[2];
  parameter1[6] = *parameter3;
  parameter1[7] = parameter3[1];
  parameter1[8] = parameter3[2];
  parameter1[9] = *parameter4;
  parameter1[10] = parameter4[1];
  parameter1[0xb] = parameter4[2];
  parameter1[0xc] = *parameter5;
  parameter1[0xd] = parameter5[1];
  parameter1[0xe] = parameter5[2];
  parameter1[0xf] = *parameter6;
  parameter1[0x10] = parameter6[1];
  parameter1[0x11] = parameter6[2];
  Light_ComputeDirectional(parameter1);
  return;
}
