/*
 * Project I.G.I. (2000) - decompiled function 004500C0
 *
 * Name      : HumanAI_FreeEvents
 * Module    : human
 * Signature : void HumanAI_FreeEvents(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_FreeEvents(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;

  integerValue4 = 0x18;
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x6f0);
  do {
    unsignedPointer1 = (uint32_t *)*unsignedPointer3;
    for (unsignedPointer2 = *(uint32_t **)*unsignedPointer3; unsignedPointer2 != (uint32_t *)0x0;
        unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
      HumanAI_FreeEvent(parameter1,unsignedPointer1);
      unsignedPointer1 = unsignedPointer2;
    }
    unsignedPointer3 = unsignedPointer3 + 3;
    integerValue4 = integerValue4 + -1;
  } while (integerValue4 != 0);
  *(uint32_t *)(parameter1 + 0x8e0) = 0;
  return;
}
