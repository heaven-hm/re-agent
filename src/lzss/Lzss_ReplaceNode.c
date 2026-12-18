/*
 * Project I.G.I. (2000) - decompiled function 00530580
 *
 * Name      : Lzss_ReplaceNode
 * Module    : lzss
 * Signature : void Lzss_ReplaceNode(LzssNode * lzssNode, short int16Value, short int16Value2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_ReplaceNode(LzssNode * lzssNode, short int16Value, short int16Value2)
{
  int32_t tree = (int32_t)igi_guest_addr((const void *)(lzssNode));
  int32_t old = (int32_t)(int16Value);
  int32_t new = (int32_t)(int16Value2);
  uint32_t * uintPtr1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  int32_t intValue4;

  uintPtr1 = (uint32_t *)(tree + old * 6);
  intValue4 = (int32_t)*(int16_t *)(tree + old * 6);
  intValue2 = tree + intValue4 * 6;
  if (*(int16_t *)(tree + 2 + intValue4 * 6) == old) {
    *(int16_t *)(intValue2 + 2) = new;
  }
  else {
    *(int16_t *)(intValue2 + 4) = new;
  }
  uintPtr3 = (uint32_t *)(tree + new * 6);
  *uintPtr3 = *uintPtr1;
  *(uint16_t *)(uintPtr3 + 1) = *(uint16_t *)(uintPtr1 + 1);
  *(int16_t *)igi_ptr((uintptr_t)(tree + *(int16_t *)((intptr_t)uintPtr3 + 2) * 6)) = new;
  *(int16_t *)(tree + *(int16_t *)(uintPtr3 + 1) * 6) = new;
  *(uint16_t *)uintPtr1 = 0;
  return;

}
