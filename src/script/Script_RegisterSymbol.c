/*
 * Project I.G.I. (2000) - decompiled function 004BAAC0
 *
 * Name      : Script_RegisterSymbol
 * Module    : script
 * Signature : void Script_RegisterSymbol(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_RegisterSymbol(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  Qhash_Init(1);
  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x1c,4);
  unsignedPointer4 = unsignedPointer1;
  for (integerValue3 = 7; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = 0;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedValue2 = Symbol_CheckRegister(globalData_00a43e88,parameter1,unsignedPointer1);
  unsignedPointer1[5] = unsignedValue2;
  unsignedPointer1[4] = parameter2;
  unsignedPointer1[6] = parameter3;
  unsignedPointer1[3] = parameter4;
  *unsignedPointer1 = parameter5;
  unsignedPointer1[1] = parameter6;
  unsignedPointer1[2] = parameter7;
  Qhash_Reset();
  return;
}
