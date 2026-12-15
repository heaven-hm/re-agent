/*
 * Project I.G.I. (2000) - decompiled function 004B0D60
 *
 * Name      : Mem_PushMode
 * Module    : mem
 * Signature : void Mem_PushMode(uint8_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

void Mem_PushMode(uint8_t parameter1)
{
  int32_t integerValue1;
  uint8_t unsignedValue2;

  unsignedValue2 = globalData_009422fd;
  globalData_009422fd = parameter1;
  integerValue1 = globalData_00a960e0 + 3;
  globalData_00a960e0 = globalData_00a960e0 + -1;
  *(uint8_t *)((int32_t)&globalData_009422e4 + integerValue1) = unsignedValue2;
  return;
}
