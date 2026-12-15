/*
 * Project I.G.I. (2000) - decompiled function 004C5C90
 *
 * Name      : DynCubeNode_Init
 * Module    : object
 * Signature : uint32_t DynCubeNode_Init(uint32_t arg1, uint32_t *arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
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

uint32_t DynCubeNode_Init(uint32_t arg1, uint32_t *arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
{
  *(uint16_t *)(arg2 + 0xe) = 0x8000;
  *(uint16_t *)((int32_t)arg2 + 0x3a) = 0x8000;
  *(uint8_t *)(arg2 + 0xc) = 0;
  arg2[1] = arg3;
  *arg2 = arg4;
  arg2[2] = 0;
  arg2[3] = 0;
  arg2[4] = 0;
  arg2[5] = 0;
  arg2[6] = 0;
  arg2[7] = 0;
  arg2[8] = 0;
  arg2[9] = 0;
  arg2[10] = 0;
  arg2[0xb] = 0;
  arg2[0xd] = arg5;
  arg2[0xf] = 0;
  return;
}
