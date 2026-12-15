/*
 * Project I.G.I. (2000) - decompiled function 00512BA0
 *
 * Name      : Glow_QueueAll
 * Module    : fx
 * Signature : void Glow_QueueAll(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Glow_QueueAll(void)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;

  integerValue3 = 0;
  if (globalData_00a800ec < 1) {
    globalData_00a800ec = 0;
    return;
  }
  unsignedPointer2 = &globalData_00afa844;
  do {
    integerValue1 = Frame_Alloc(0x28);
    *(uint32_t *)(integerValue1 + 4) = globalData_00a7dc60;
    *(uint32_t *)(integerValue1 + 0xc) = unsignedPointer2[-1];
    *(uint32_t *)(integerValue1 + 0x10) = *unsignedPointer2;
    *(uint32_t *)(integerValue1 + 0x14) = unsignedPointer2[1];
    *(uint32_t *)(integerValue1 + 0x18) = unsignedPointer2[2];
    *(uint32_t *)(integerValue1 + 0x1c) = unsignedPointer2[3];
    *(uint32_t *)(integerValue1 + 0x20) = unsignedPointer2[4];
    *(uint32_t *)(integerValue1 + 0x24) = unsignedPointer2[5];
    RenderQueue_Add(0,integerValue1);
    integerValue3 = integerValue3 + 1;
    unsignedPointer2 = unsignedPointer2 + 7;
  } while (integerValue3 < globalData_00a800ec);
  globalData_00a800ec = 0;
  return;
}
