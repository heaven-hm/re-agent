/*
 * Project I.G.I. (2000) - decompiled function 00517980
 *
 * Name      : Iff_FindNextChunk
 * Module    : iff
 * Signature : IffNode * Iff_FindNextChunk(IffNode * iffNode, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_FindNextChunk(IffNode * iffNode, int intValue)
{
  int32_t * num = (int32_t *)igi_ptr((uintptr_t)(iffNode));
  int32_t itemId = (int32_t)(intValue);
  int32_t intValue1;
  int32_t * ptrVal2;

  if (num == (int32_t *)0x0) {
    return (IffNode *)((int32_t *)0x0);
  }
  do {
    ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)(*num)));
    if (ptrVal2 == (int32_t *)0x0) {
      if (((int32_t *)igi_ptr((uintptr_t)(num[1]))) == (int32_t *)0x0) {
        return (IffNode *)((int32_t *)0x0);
      }
      intValue1 = *((int32_t *)igi_ptr((uintptr_t)(num[1])));
      if (intValue1 == 0) {
        return (IffNode *)((int32_t *)0x0);
      }
      ptrVal2 = *((int32_t **)igi_ptr((uintptr_t)((intValue1 + 8))));
    }
    if (ptrVal2 == (int32_t *)0x0) {
      return (IffNode *)((int32_t *)0x0);
    }
    num = ptrVal2;
  } while (ptrVal2[4] != itemId);
  return (IffNode *)(ptrVal2);

}
