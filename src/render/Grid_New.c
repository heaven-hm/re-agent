/*
 * Project I.G.I. (2000) - decompiled function 004B7630
 *
 * Name      : Grid_New
 * Module    : render
 * Signature : uint32_t * Grid_New(int32_t parameter1,int32_t parameter2,uint32_t parameter3)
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

uint32_t * Grid_New(int32_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;

  unsignedValue5 = parameter1 * parameter2;
  unsignedValue4 = unsignedValue5 + 0x13;
  unsignedPointer1 = (uint32_t *)Mem_Alloc(unsignedValue4,4);
  unsignedPointer6 = unsignedPointer1;
  for (unsignedValue3 = unsignedValue4 >> 2; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *unsignedPointer6 = 0;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint8_t *)unsignedPointer6 = 0;
    unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
  }
  integerValue2 = Sprite_IsFixed(parameter3);
  *unsignedPointer1 = (uint32_t)(integerValue2 == 0);
  *(uint16_t *)(unsignedPointer1 + 1) = (uint16_t)parameter1;
  *(int16_t *)((int32_t)unsignedPointer1 + 6) = (int16_t)parameter2;
  unsignedPointer1[2] = parameter3;
  unsignedValue4 = Mem_Alloc(parameter2 * 2,4);
  unsignedPointer1[3] = unsignedValue4;
  integerValue2 = 0;
  if (0 < parameter2) {
    do {
      integerValue2 = integerValue2 + 1;
      *(uint16_t *)((unsignedPointer1[3] - 2) + integerValue2 * 2) = 0;
    } while (integerValue2 < parameter2);
  }
  if (0 < (int32_t)unsignedValue5) {
    unsignedPointer6 = unsignedPointer1 + 4;
    for (unsignedValue4 = unsignedValue5 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *unsignedPointer6 = 0;
      unsignedPointer6 = unsignedPointer6 + 1;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *(uint8_t *)unsignedPointer6 = 0;
      unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
    }
  }
  return unsignedPointer1;
}
