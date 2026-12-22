/*
 * Project I.G.I. (2000) - decompiled function 00488160
 *
 * Name      : GuardTemplate_Free
 * Module    : ai
 * Signature : void GuardTemplate_Free(GuardTemplate * guardTemplate)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardTemplate_Free(GuardTemplate * guardTemplate)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(guardTemplate));
  uint32_t * uintPtr1;
  int32_t * ptrVal2;
  uint32_t * uintPtr3;
  int32_t intValue4;

  uintPtr1 = *(uint32_t **)(task + 8);
  if (*uintPtr1 != 0) {
    while (uintPtr1 != (uint32_t *)0x0) {
      ptrVal2 = (int32_t *)*uintPtr1;
      if (ptrVal2 == (int32_t *)0x0) {
        uintPtr3 = (uint32_t *)0x0;
      }
      else {
        uintPtr3 = (uint32_t *)(-(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2);
      }
      ((uint32_t (*)())GuardTemplate_Free)(uintPtr1);
      uintPtr1 = uintPtr3;
    }
  }
  if (*(int32_t **)(task + 0x24) != (int32_t *)0x0) {
    intValue4 = 0;
    if (0 < **(int32_t **)(task + 0x24)) {
      do {
        Mem_Free((void *)(uintptr_t)(*(uint32_t *)(*(int32_t *)(task + 0x28) + intValue4 * 4)));
        *(uint32_t *)(*(int32_t *)(task + 0x28) + intValue4 * 4) = 0;
        intValue4 = intValue4 + 1;
      } while (intValue4 < **(int32_t **)(task + 0x24));
    }
    Mem_Free((void *)(uintptr_t)(*(uint32_t *)(task + 0x28)));
    *(uint32_t *)(task + 0x28) = 0;
  }
  Mem_Free((void *)(uintptr_t)(task));
  return;

}
