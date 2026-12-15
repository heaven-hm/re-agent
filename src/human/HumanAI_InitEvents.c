/*
 * Project I.G.I. (2000) - decompiled function 0044F380
 *
 * Name      : HumanAI_InitEvents
 * Module    : human
 * Signature : void HumanAI_InitEvents(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_InitEvents(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  integerValue3 = 0;
  unsignedPointer1 = (uint32_t *)(parameter1 + 0x810);
  *(uint32_t **)(parameter1 + 0x818) = unsignedPointer1;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x87c);
  *unsignedPointer1 = (uint32_t *)(parameter1 + 0x814);
  *(uint32_t *)(parameter1 + 0x814) = 0;
  unsignedPointer2 = (uint32_t *)(parameter1 + 0x6f0);
  do {
    integerValue3 = integerValue3 + 1;
    *unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer2[2] = unsignedPointer2;
    unsignedPointer2[1] = 0;
    *(uint8_t *)(parameter1 + 0x8e3 + integerValue3) = 0;
    *unsignedPointer4 = 0;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer2 = unsignedPointer2 + 3;
  } while (integerValue3 < 0x18);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0xf0);
  integerValue3 = 0x20;
  do {
    unsignedPointer4[1] = 0;
    *unsignedPointer4 = 0;
    List_AddTail(unsignedPointer1,unsignedPointer4);
    unsignedPointer4 = unsignedPointer4 + 0xc;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  *(uint32_t *)(parameter1 + 0x8e0) = 0;
  return;
}
