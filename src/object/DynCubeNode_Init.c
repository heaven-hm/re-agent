/*
 * Project I.G.I. (2000) - decompiled function 004C5C90
 *
 * Name      : DynCubeNode_Init
 * Module    : object
 * Signature : void DynCubeNode_Init(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCubeNode_Init(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
{
  *(uint16_t *)(parameter2 + 0xe) = 0x8000;
  *(uint16_t *)((int32_t)parameter2 + 0x3a) = 0x8000;
  *(uint8_t *)(parameter2 + 0xc) = 0;
  parameter2[1] = parameter3;
  *parameter2 = parameter4;
  parameter2[2] = 0;
  parameter2[3] = 0;
  parameter2[4] = 0;
  parameter2[5] = 0;
  parameter2[6] = 0;
  parameter2[7] = 0;
  parameter2[8] = 0;
  parameter2[9] = 0;
  parameter2[10] = 0;
  parameter2[0xb] = 0;
  parameter2[0xd] = parameter5;
  parameter2[0xf] = 0;
  return;
}
