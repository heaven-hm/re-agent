/*
 * Project I.G.I. (2000) - decompiled function 004BEF60
 *
 * Name      : Reader_Init
 * Module    : misc
 * Signature : uint32_t * Reader_Init(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t * Reader_Init(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  unsignedPointer1 = (uint32_t *)Mem_Alloc(globalData_00a969c4,4);
  parameter1[1] = unsignedPointer1;
  unsignedValue3 = globalData_00a969c4;
  for (unsignedValue2 = globalData_00a969c4 >> 2; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *unsignedPointer1 = 0;
    unsignedPointer1 = unsignedPointer1 + 1;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *(uint8_t *)unsignedPointer1 = 0;
    unsignedPointer1 = (uint32_t *)((int32_t)unsignedPointer1 + 1);
  }
  parameter1[7] = parameter2;
  parameter1[4] = parameter3;
  *parameter1 = parameter1[1];
  parameter1[2] = 0;
  parameter1[3] = 0;
  parameter1[5] = 0;
  parameter1[6] = parameter4;
  return parameter1;
}
