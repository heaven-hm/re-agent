/*
 * Project I.G.I. (2000) - decompiled function 004B73F0
 *
 * Name      : PtrList_New
 * Module    : misc
 * Signature : void PtrList_New(int32_t parameter1)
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

void PtrList_New(int32_t parameter1)
{
  uint32_t *unsignedPointer1;

  unsignedPointer1 = (uint32_t *)Mem_Alloc(parameter1 * 4 + 0x14,4);
  unsignedPointer1[3] = parameter1;
  unsignedPointer1[1] = 0xffffffff;
  unsignedPointer1[2] = 0;
  *unsignedPointer1 = 0xabcdabcd;
  unsignedPointer1[4] = 0xdcbadcba;
  return;
}
