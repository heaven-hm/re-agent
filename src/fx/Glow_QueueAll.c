/*
 * Project I.G.I. (2000) - decompiled function 00512BA0
 *
 * Name      : Glow_QueueAll
 * Module    : fx
 * Signature : uint32_t Glow_QueueAll(void)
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

uint32_t Glow_QueueAll(void)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t iVal3;

  iVal3 = 0;
  if (globalData_00a800ec < 1) {
    globalData_00a800ec = 0;
    return;
  }
  uPtr2 = &globalData_00afa844;
  do {
    iVal1 = Frame_Alloc(0x28);
    *(uint32_t *)(iVal1 + 4) = globalData_00a7dc60;
    *(uint32_t *)(iVal1 + 0xc) = uPtr2[-1];
    *(uint32_t *)(iVal1 + 0x10) = *uPtr2;
    *(uint32_t *)(iVal1 + 0x14) = uPtr2[1];
    *(uint32_t *)(iVal1 + 0x18) = uPtr2[2];
    *(uint32_t *)(iVal1 + 0x1c) = uPtr2[3];
    *(uint32_t *)(iVal1 + 0x20) = uPtr2[4];
    *(uint32_t *)(iVal1 + 0x24) = uPtr2[5];
    RenderQueue_Add(0,iVal1);
    iVal3 = iVal3 + 1;
    uPtr2 = uPtr2 + 7;
  } while (iVal3 < globalData_00a800ec);
  globalData_00a800ec = 0;
  return;
}
