/*
 * Project I.G.I. (2000) - decompiled function 004BD380
 *
 * Name      : Qvm_Free
 * Module    : qtask
 * Signature : void Qvm_Free(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_Free(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x50)) {
    do {
      integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 100) + integerValue2 * 4);
      if (integerValue1 != 0) {
        Script_UnrefSymbol(integerValue1);
      }
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < *(int32_t *)(parameter1 + 0x50));
  }
  Resource_Flush(*(uint32_t *)(parameter1 + 0x468));
  Mem_Free(parameter1);
  return;
}
