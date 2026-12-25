/*
 * Project I.G.I. (2000) - decompiled function 00530580
 *
 * Name      : Lzss_ReplaceNode
 * Module    : lzss
 * Signature : void Lzss_ReplaceNode(LzssNode * lzssNode, short int16Value, short int16Value2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_ReplaceNode(LzssNode * lzssNode, short int16Value, short int16Value2)
{
  rt_native_method_enter(0x00530580u, "Lzss_ReplaceNode", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(lzssNode)), (uint64_t)(uint32_t)(int16Value), (uint64_t)(uint32_t)(int16Value2));
  int32_t tree = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lzssNode)))));
  int32_t old = (int32_t)(int16Value);
  int32_t new = (int32_t)(int16Value2);
  int32_t oldNode;
  int32_t newNode;
  int32_t sibling;
  int32_t link;

  /* Each node is three 16-bit fields: sibling index, then the parent's +2 and +4 links. */
  oldNode = tree + old * 6;
  sibling = tree + (int32_t)*(int16_t *)igi_ptr((uintptr_t)(oldNode)) * 6;
  if (*(int16_t *)igi_ptr((uintptr_t)(sibling + 2)) == old) {
    *(int16_t *)igi_ptr((uintptr_t)(sibling + 2)) = new;
  }
  else {
    *(int16_t *)igi_ptr((uintptr_t)(sibling + 4)) = new;
  }
  newNode = tree + new * 6;
  *(uint32_t *)igi_ptr((uintptr_t)(newNode)) = *(uint32_t *)igi_ptr((uintptr_t)(oldNode));
  *(uint16_t *)igi_ptr((uintptr_t)(newNode + 4)) = *(uint16_t *)igi_ptr((uintptr_t)(oldNode + 4));
  link = (int32_t)*(int16_t *)igi_ptr((uintptr_t)(newNode + 2));
  *(int16_t *)igi_ptr((uintptr_t)(tree + link * 6)) = new;
  link = (int32_t)*(int16_t *)igi_ptr((uintptr_t)(newNode + 4));
  *(int16_t *)igi_ptr((uintptr_t)(tree + link * 6)) = new;
  *(uint16_t *)igi_ptr((uintptr_t)(oldNode)) = 0;
  return;
}
