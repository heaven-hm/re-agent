/*
 * Project I.G.I. (2000) - decompiled function 004B3C20
 *
 * Name      : Matrix_SetScale
 * Module    : core
 * Signature : void Matrix_SetScale(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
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

void Matrix_SetScale(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  parameter1[4] = parameter3;
  *parameter1 = parameter2;
  parameter1[8] = parameter4;
  parameter1[1] = 0;
  parameter1[2] = 0;
  parameter1[3] = 0;
  parameter1[5] = 0;
  parameter1[6] = 0;
  parameter1[7] = 0;
  parameter1[9] = 0;
  return;
}
