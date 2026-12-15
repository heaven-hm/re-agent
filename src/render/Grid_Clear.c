/*
 * Project I.G.I. (2000) - decompiled function 004B7C40
 *
 * Name      : Grid_Clear
 * Module    : render
 * Signature : void Grid_Clear(int32_t parameter1)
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

void Grid_Clear(int32_t parameter1)
{
  int16_t shortValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;

  shortValue1 = *(int16_t *)(parameter1 + 6);
  unsignedPointer5 = *(uint32_t **)(parameter1 + 0xc);
  for (unsignedValue2 = ((int32_t)shortValue1 & 0x7fffffffU) >> 1; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *unsignedPointer5 = 0;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  for (integerValue3 = ((int32_t)shortValue1 & 1U) << 1; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint8_t *)unsignedPointer5 = 0;
    unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
  }
  unsignedValue4 = (int32_t)*(int16_t *)(parameter1 + 4) * (int32_t)*(int16_t *)(parameter1 + 6);
  unsignedPointer5 = (uint32_t *)(parameter1 + 0x10);
  for (unsignedValue2 = unsignedValue4 >> 2; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *unsignedPointer5 = 0;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint8_t *)unsignedPointer5 = 0;
    unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
  }
  return;
}
