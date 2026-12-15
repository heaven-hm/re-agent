/*
 * Project I.G.I. (2000) - decompiled function 004ECF50
 *
 * Name      : Body_AddForce
 * Module    : human
 * Signature : void Body_AddForce(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_AddForce(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  unsignedPointer2 = (uint32_t *)(*(int32_t *)(parameter1 + 0x54) + *(int32_t *)(parameter1 + 0x5c) * 0x18);
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  *(int32_t *)(parameter1 + 0x5c) = *(int32_t *)(parameter1 + 0x5c) + 1;
  return;
}
