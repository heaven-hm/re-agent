/*
 * Project I.G.I. (2000) - decompiled function 00530470
 *
 * Name      : Lzss_InitTree
 * Module    : lzss
 * Signature : void Lzss_InitTree(LzssNode * lzssNode, short int16Value)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_InitTree(LzssNode * lzssNode, short int16Value)
{
  uint32_t * tree = (uint32_t *)igi_ptr((uintptr_t)(lzssNode));
  int32_t result = (int32_t)(int16Value);
  uint16_t * uintPtr1;
  int32_t intValue2;
  uint32_t * uintPtr3;

  uintPtr3 = tree;
  for (intValue2 = 0xc01; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 1;
  }
  *(uint16_t *)uintPtr3 = 0;
  *(int16_t *)(tree + 0xc01) = result;
  uintPtr1 = (uint16_t *)((int32_t)tree + result * 6);
  *uintPtr1 = 0x800;
  uintPtr1[2] = 0;
  uintPtr1[1] = 0;
  return;

}
