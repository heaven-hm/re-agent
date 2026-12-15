/*
 * Project I.G.I. (2000) - decompiled function 005177F0
 *
 * Name      : TexSet_Free
 * Module    : misc
 * Signature : void TexSet_Free(int32_t parameter1)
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

void TexSet_Free(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  integerValue1 = parameter1 + 0xc;
  if (*(int32_t *)(parameter1 + 8) != 0) {
    Palette_Free(*(int32_t *)(parameter1 + 8));
    Mem_Free(*(uint32_t *)(parameter1 + 8));
    *(uint32_t *)(parameter1 + 8) = 0;
  }
  if (0 < *(int32_t *)(parameter1 + 4)) {
    do {
      Struct_Clear36(integerValue1);
      integerValue2 = integerValue2 + 1;
      integerValue1 = integerValue1 + 0x24;
    } while (integerValue2 < *(int32_t *)(parameter1 + 4));
  }
  Mem_Free(parameter1);
  return;
}
