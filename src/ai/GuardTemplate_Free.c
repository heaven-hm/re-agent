/*
 * Project I.G.I. (2000) - decompiled function 00488160
 *
 * Name      : GuardTemplate_Free
 * Module    : ai
 * Signature : uint32_t GuardTemplate_Free(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t GuardTemplate_Free(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t * ptrVal2;
  uint32_t * uPtr3;
  int32_t iVal4;

  uPtr1 = *(uint32_t **)(arg1 + 8);
  if (*uPtr1 != 0) {
    while (uPtr1 != (uint32_t *)0x0) {
      ptrVal2 = (int32_t *)*uPtr1;
      if (ptrVal2 == (int32_t *)0x0) {
        uPtr3 = (uint32_t *)0x0;
      }
      else {
        uPtr3 = (uint32_t *)(-(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2);
      }
      ((uint32_t (*)())GuardTemplate_Free)(uPtr1);
      uPtr1 = uPtr3;
    }
  }
  if (*(int32_t **)(arg1 + 0x24) != (int32_t *)0x0) {
    iVal4 = 0;
    if (0 < **(int32_t **)(arg1 + 0x24)) {
      do {
        Mem_Free(*(uint32_t *)(*(int32_t *)(arg1 + 0x28) + iVal4 * 4));
        *(uint32_t *)(*(int32_t *)(arg1 + 0x28) + iVal4 * 4) = 0;
        iVal4 = iVal4 + 1;
      } while (iVal4 < **(int32_t **)(arg1 + 0x24));
    }
    Mem_Free(*(uint32_t *)(arg1 + 0x28));
    *(uint32_t *)(arg1 + 0x28) = 0;
  }
  Mem_Free(arg1);
  return;
}
