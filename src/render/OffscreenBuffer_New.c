/*
 * Project I.G.I. (2000) - decompiled function 00498380
 *
 * Name      : OffscreenBuffer_New
 * Module    : render
 * Signature : void OffscreenBuffer_New(int32_t *parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBuffer_New(int32_t *parameter1,int32_t parameter2,int32_t parameter3)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  unsignedPointer1 = (uint32_t *)Mem_Alloc(parameter2 * parameter3 * 4,4);
  parameter1[2] = (int32_t)unsignedPointer1;
  parameter1[1] = parameter3;
  *parameter1 = parameter2;
  for (unsignedValue2 = parameter2 * parameter3 & 0x3fffffff; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *unsignedPointer1 = 0;
    unsignedPointer1 = unsignedPointer1 + 1;
  }
  for (integerValue3 = 0; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint8_t *)unsignedPointer1 = 0;
    unsignedPointer1 = (uint32_t *)((int32_t)unsignedPointer1 + 1);
  }
  return;
}
