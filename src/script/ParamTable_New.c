/*
 * Project I.G.I. (2000) - decompiled function 004F1950
 *
 * Name      : ParamTable_New
 * Module    : script
 * Signature : void ParamTable_New(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamTable_New(int32_t parameter1)
{
  uint32_t *unsignedPointer1;

  unsignedPointer1 = (uint32_t *)Mem_Alloc(parameter1 * 0x10 + 0xc,4);
  unsignedPointer1[1] = parameter1;
  *unsignedPointer1 = 0;
  unsignedPointer1[2] = unsignedPointer1 + 3;
  return;
}
