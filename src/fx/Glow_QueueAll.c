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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Glow_QueueAll(void)
{
  int32_t alloc;
  uint32_t * uintPtr2;
  int32_t intValue3;

  intValue3 = 0;
  if (globalData_00a800ec < 1) {
    globalData_00a800ec = 0;
    return;
  }
  uintPtr2 = &globalData_00afa844;
  do {
    alloc = Frame_Alloc((int)(0x28));
    *(uint32_t *)(alloc + 4) = globalData_00a7dc60;
    *(uint32_t *)(alloc + 0xc) = uintPtr2[-1];
    *(uint32_t *)(alloc + 0x10) = *uintPtr2;
    *(uint32_t *)(alloc + 0x14) = uintPtr2[1];
    *(uint32_t *)(alloc + 0x18) = uintPtr2[2];
    *(uint32_t *)(alloc + 0x1c) = uintPtr2[3];
    *(uint32_t *)(alloc + 0x20) = uintPtr2[4];
    *(uint32_t *)(alloc + 0x24) = uintPtr2[5];
    RenderQueue_Add((int)(0), (void *)(uintptr_t)(alloc));
    intValue3 = intValue3 + 1;
    uintPtr2 = uintPtr2 + 7;
  } while (intValue3 < globalData_00a800ec);
  globalData_00a800ec = 0;
  return;

}
