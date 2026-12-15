/*
 * Project I.G.I. (2000) - decompiled function 00530580
 *
 * Name      : Lzss_ReplaceNode
 * Module    : lzss
 * Signature : void Lzss_ReplaceNode(int32_t parameter1,int16_t parameter2,int16_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_ReplaceNode(int32_t parameter1,int16_t parameter2,int16_t parameter3)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;

  unsignedPointer1 = (uint32_t *)(parameter1 + parameter2 * 6);
  integerValue4 = (int32_t)*(int16_t *)(parameter1 + parameter2 * 6);
  integerValue2 = parameter1 + integerValue4 * 6;
  if (*(int16_t *)(parameter1 + 2 + integerValue4 * 6) == parameter2) {
    *(int16_t *)(integerValue2 + 2) = parameter3;
  }
  else {
    *(int16_t *)(integerValue2 + 4) = parameter3;
  }
  unsignedPointer3 = (uint32_t *)(parameter1 + parameter3 * 6);
  *unsignedPointer3 = *unsignedPointer1;
  *(uint16_t *)(unsignedPointer3 + 1) = *(uint16_t *)(unsignedPointer1 + 1);
  *(int16_t *)(parameter1 + *(int16_t *)((int32_t)unsignedPointer3 + 2) * 6) = parameter3;
  *(int16_t *)(parameter1 + *(int16_t *)(unsignedPointer3 + 1) * 6) = parameter3;
  *(uint16_t *)unsignedPointer1 = 0;
  return;
}
