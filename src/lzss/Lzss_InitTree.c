/*
 * Project I.G.I. (2000) - decompiled function 00530470
 *
 * Name      : Lzss_InitTree
 * Module    : lzss
 * Signature : void Lzss_InitTree(uint32_t *parameter1,int16_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_InitTree(uint32_t *parameter1,int16_t parameter2)
{
  uint16_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = parameter1;
  for (integerValue2 = 0xc01; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  *(uint16_t *)unsignedPointer3 = 0;
  *(int16_t *)(parameter1 + 0xc01) = parameter2;
  unsignedPointer1 = (uint16_t *)((int32_t)parameter1 + parameter2 * 6);
  *unsignedPointer1 = 0x800;
  unsignedPointer1[2] = 0;
  unsignedPointer1[1] = 0;
  return;
}
