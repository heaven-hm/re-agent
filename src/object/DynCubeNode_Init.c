/*
 * Project I.G.I. (2000) - decompiled function 004C5C90
 *
 * Name      : DynCubeNode_Init
 * Module    : object
 * Signature : uint32_t DynCubeNode_Init(uint32_t weight, uint32_t * result, uint32_t unk04, uint32_t unk00, uint32_t index)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCubeNode_Init(uint32_t weight, uint32_t * result, uint32_t unk04, uint32_t unk00, uint32_t index)
{
  *(uint16_t *)(result + 0xe) = 0x8000;
  *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)result + 0x3a)) = 0x8000;
  *(uint8_t *)(result + 0xc) = 0;
  result[1] = unk04;
  *result = unk00;
  result[2] = 0;
  result[3] = 0;
  result[4] = 0;
  result[5] = 0;
  result[6] = 0;
  result[7] = 0;
  result[8] = 0;
  result[9] = 0;
  result[10] = 0;
  result[0xb] = 0;
  result[0xd] = index;
  result[0xf] = 0;
  return 0;
}
