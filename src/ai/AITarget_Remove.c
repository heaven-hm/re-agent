/*
 * Project I.G.I. (2000) - decompiled function 004512A0
 *
 * Name      : AITarget_Remove
 * Module    : ai
 * Signature : uint32_t AITarget_Remove(int32_t task, int32_t aiState, int32_t count)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AITarget_Remove(int32_t task, int32_t aiState, int32_t count)
{
  int32_t intValue1;
  int32_t intValue2;
  int32_t * ptrVal3;

  intValue1 = *(int32_t *)(task + 0x128);
  if (intValue1 == 1) {
    *(uint32_t *)(task + 0x128) = 0;
    AITarget_Free(task);
    return 0;
  }
  intValue2 = 0;
  if (0 < intValue1) {
    ptrVal3 = (int32_t *)(task + 0x10);
    while (*ptrVal3 != *(int32_t *)(aiState + 0x14)) {
      intValue2 = intValue2 + 1;
      ptrVal3 = ptrVal3 + 1;
      if (intValue1 <= intValue2) {
        return 0;
      }
    }
    *(int32_t *)(task + 0x128) = intValue1 + -1;
    *(uint32_t *)(task + 0x10 + intValue2 * 4) = *(uint32_t *)(task + 0x10 + (intValue1 + -1) * 4)
    ;
    *(uint32_t *)(task + 0x90 + intValue2 * 4) =
         *(uint32_t *)(task + 0x90 + *(int32_t *)(task + 0x128) * 4);
    if (count != '\0') {
      *(int32_t *)(task + 300) = *(int32_t *)(task + 300) + 1;
    }
  }
  return 0;
}
