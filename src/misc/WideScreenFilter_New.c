/*
 * Project I.G.I. (2000) - decompiled function 004A2430
 *
 * Name      : WideScreenFilter_New
 * Module    : misc
 * Signature : void WideScreenFilter_New (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void WideScreenFilter_New (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10)
{
  int32_t integerValue1;

  integerValue1 = Object_Create(parameter1,globalData_00543d4e,0);
  *(uint32_t *)(integerValue1 + 0x20) = parameter2;
  *(uint32_t *)(integerValue1 + 0x24) = parameter3;
  *(uint32_t *)(integerValue1 + 0x28) = parameter4;
  *(uint32_t *)(integerValue1 + 0x2c) = parameter5;
  *(uint32_t *)(integerValue1 + 0x30) = parameter6;
  *(uint32_t *)(integerValue1 + 0x34) = parameter7;
  *(uint32_t *)(integerValue1 + 0x38) = parameter8;
  *(uint32_t *)(integerValue1 + 0x3c) = parameter9;
  *(uint32_t *)(integerValue1 + 0x40) = parameter10;
  return;
}
