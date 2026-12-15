/*
 * Project I.G.I. (2000) - decompiled function 00497EE0
 *
 * Name      : TransContext_Queue
 * Module    : render
 * Signature : uint32_t TransContext_Queue(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TransContext_Queue(uint32_t *arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;

  iVal1 = Frame_Alloc(0xb8);
  *(uint32_t *)(iVal1 + 4) = globalData_00543a68;
  uPtr3 = (uint32_t *)(iVal1 + 0x10);
  for (iVal2 = 0x2a; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = *arg1;
    arg1 = arg1 + 1;
    uPtr3 = uPtr3 + 1;
  }
  RenderQueue_Add(globalData_00bcabe0 + -1,iVal1);
  return;
}
