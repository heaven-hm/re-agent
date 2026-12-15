/*
 * Project I.G.I. (2000) - decompiled function 004B77F0
 *
 * Name      : Grid_Print
 * Module    : render
 * Signature : void Grid_Print(int32_t parameter1,uint8_t *parameter2,int32_t parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Grid_Print(int32_t parameter1,uint8_t *parameter2,int32_t parameter3,int32_t parameter4)
{
  int32_t integerValue1;
  uint8_t *unsignedPointer2;
  uint8_t byteValue3;

  integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 8) + 0xc);
  byteValue3 = *parameter2;
  if (byteValue3 != 0) {
    unsignedPointer2 = (uint8_t *)(parameter1 + 0x10 + *(int16_t *)(parameter1 + 4) * parameter4 + parameter3);
    do {
      parameter2 = parameter2 + 1;
      *unsignedPointer2 = *(uint8_t *)((uint32_t)byteValue3 + integerValue1 + 0x10);
      byteValue3 = *parameter2;
      unsignedPointer2 = unsignedPointer2 + 1;
    } while (byteValue3 != 0);
  }
  Grid_UpdateRow(parameter1,parameter4);
  return;
}
