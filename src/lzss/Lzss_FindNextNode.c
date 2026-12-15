/*
 * Project I.G.I. (2000) - decompiled function 005305F0
 *
 * Name      : Lzss_FindNextNode
 * Module    : lzss
 * Signature : int32_t Lzss_FindNextNode(int32_t tree, int32_t node)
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

int32_t Lzss_FindNextNode(int32_t tree, int32_t node)
{
  int16_t shortValue1;
  int16_t shortValue2;

  shortValue1 = *((int16_t *)igi_ptr((uintptr_t)((tree + 2 + node * 6))));
  for (shortValue2 = *((int16_t *)igi_ptr((uintptr_t)((tree + 4 + shortValue1 * 6)))); shortValue2 != 0;
      shortValue2 = *((int16_t *)igi_ptr((uintptr_t)((tree + 4 + shortValue2 * 6))))) {
    shortValue1 = shortValue2;
  }
  return (int32_t)shortValue1;
}
