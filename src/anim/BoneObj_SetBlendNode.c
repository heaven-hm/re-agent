/*
 * Project I.G.I. (2000) - decompiled function 004D3600
 *
 * Name      : BoneObj_SetBlendNode
 * Module    : anim
 * Signature : void BoneObj_SetBlendNode (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_SetBlendNode (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12)
{
  *parameter1 = parameter2;
  parameter1[7] = parameter3;
  parameter1[8] = parameter4;
  parameter1[9] = parameter5;
  parameter1[10] = parameter6;
  parameter1[1] = parameter7;
  parameter1[2] = parameter8;
  parameter1[3] = parameter9;
  parameter1[4] = parameter10;
  parameter1[5] = parameter11;
  parameter1[6] = parameter12;
  return;
}
