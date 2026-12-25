/*
 * Project I.G.I. (2000) - decompiled function 00530470
 *
 * Name      : Lzss_InitTree
 * Module    : lzss
 * Signature : void Lzss_InitTree(LzssNode * lzssNode, short int16Value)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_InitTree(LzssNode * lzssNode, short int16Value)
{
  rt_native_method_enter(0x00530470u, "Lzss_InitTree", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(lzssNode)), (uint64_t)(uint32_t)(int16Value));
  uint32_t tree = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lzssNode)))));
  int32_t result = (int32_t)(int16Value);
  int32_t intValue2;
  uint32_t cursor;

  /* Retail clears 0xc01 dwords plus one word, writes the root index word at
   * +0x3004 and marks the node at index `result` (6 bytes each) as a 0x800 leaf. */
  cursor = tree;
  for (intValue2 = 0xc01; intValue2 != 0; intValue2 = intValue2 + -1) {
    *((uint32_t *)igi_ptr((uintptr_t)(cursor))) = 0;
    cursor = cursor + 4;
  }
  *((uint16_t *)igi_ptr((uintptr_t)(cursor))) = 0;
  *((int16_t *)igi_ptr((uintptr_t)(tree + 0xc01 * 4))) = (int16_t)(result);
  *((uint16_t *)igi_ptr((uintptr_t)(tree + result * 6))) = 0x800;
  *((uint16_t *)igi_ptr((uintptr_t)(tree + result * 6 + 4))) = 0;
  *((uint16_t *)igi_ptr((uintptr_t)(tree + result * 6 + 2))) = 0;
  return;
}
