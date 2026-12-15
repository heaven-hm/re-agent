/*
 * Project I.G.I. (2000) - decompiled function 004B6EC0
 *
 * Name      : Text_New
 * Module    : menu
 * Signature : uint32_t * Text_New(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t * Text_New(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x28,4);
  unsignedPointer4 = unsignedPointer1;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = 0;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedValue2 = Grid_New(0x100,1,parameter1);
  *unsignedPointer1 = unsignedValue2;
  unsignedPointer1[5] = 0x43000000;
  unsignedPointer1[6] = 0x43000000;
  unsignedPointer1[7] = 0x43000000;
  unsignedPointer1[8] = 0;
  unsignedPointer1[9] = 0;
  unsignedPointer1[4] = 0x3f800000;
  unsignedPointer1[1] = parameter2;
  unsignedPointer1[2] = parameter3;
  Text_SetString(unsignedPointer1,parameter4);
  return unsignedPointer1;
}
