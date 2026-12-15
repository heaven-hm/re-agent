/*
 * Project I.G.I. (2000) - decompiled function 004E0810
 *
 * Name      : SectorObject_SetMatrix
 * Module    : object
 * Signature : void SectorObject_SetMatrix(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_SetMatrix(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  unsignedPointer2 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  return;
}
