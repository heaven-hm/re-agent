/*
 * Project I.G.I. (2000) - decompiled function 004C6E30
 *
 * Name      : DynCubeNode_Link
 * Module    : object
 * Signature : void DynCubeNode_Link(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCubeNode_Link(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;

  integerValue1 = *(int32_t *)(parameter1 + 0x2c);
  if (integerValue1 == 0) {
    *(uint32_t *)(parameter2 + 0x58) = 0;
    *(uint32_t *)(parameter2 + 0x54) = 0;
    *(int32_t *)(parameter2 + 0x50) = parameter1;
    *(int32_t *)(parameter1 + 0x2c) = parameter2;
    return;
  }
  *(int32_t *)(integerValue1 + 0x54) = parameter2;
  *(int32_t *)(parameter2 + 0x58) = integerValue1;
  *(uint32_t *)(parameter2 + 0x54) = 0;
  *(int32_t *)(parameter2 + 0x50) = parameter1;
  *(int32_t *)(parameter1 + 0x2c) = parameter2;
  return;
}
