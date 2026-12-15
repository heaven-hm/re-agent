/*
 * Project I.G.I. (2000) - decompiled function 004B0B00
 *
 * Name      : Pool_Init
 * Module    : misc
 * Signature : void Pool_Init(int32_t *parameter1,int32_t parameter2,int32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Pool_Init(int32_t *parameter1,int32_t parameter2,int32_t parameter3,uint32_t parameter4)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  if (parameter4 < 4) {
    parameter4 = 4;
  }
  parameter1[5] = parameter2;
  unsignedValue3 = parameter2 + 3 + parameter4 & ~(parameter4 - 1);
  integerValue1 = Mem_Alloc((unsignedValue3 + 4) * parameter3,parameter4);
  *parameter1 = integerValue1;
  integerValue2 = 0;
  parameter1[1] = unsignedValue3 * parameter3 + integerValue1;
  parameter1[3] = parameter3;
  parameter1[4] = unsignedValue3;
  parameter1[2] = 0;
  if (0 < parameter3) {
    do {
      *(int32_t *)(parameter1[1] + integerValue2 * 4) = integerValue2;
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < parameter3);
  }
  return;
}
