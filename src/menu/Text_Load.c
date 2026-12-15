/*
 * Project I.G.I. (2000) - decompiled function 004B6DB0
 *
 * Name      : Text_Load
 * Module    : menu
 * Signature : uint32_t * Text_Load(uint32_t parameter1)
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

uint32_t * Text_Load(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  integerValue2 = Mem_Alloc(0x18,4);
  integerValue3 = Sys_IlfFileCorruptS(integerValue2,parameter1);
  if (integerValue3 == 0) {
    Mem_Free(integerValue2);
    return (uint32_t *)0x0;
  }
  unsignedPointer4 = (uint32_t *)Mem_Alloc(0x28,4);
  unsignedValue1 = *(uint32_t *)(integerValue2 + 0xc);
  *unsignedPointer4 = unsignedValue1;
  Grid_UpdateRow(unsignedValue1,0);
  unsignedPointer4[4] = 0x3f800000;
  unsignedPointer4[3] = 0x3f800000;
  unsignedPointer4[1] = 0;
  unsignedPointer4[5] = 0x43000000;
  unsignedPointer4[6] = 0x43000000;
  unsignedPointer4[7] = 0x43000000;
  unsignedPointer4[2] = 0;
  unsignedPointer4[8] = 0;
  unsignedPointer4[9] = 0;
  return unsignedPointer4;
}
