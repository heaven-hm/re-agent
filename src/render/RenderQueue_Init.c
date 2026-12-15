/*
 * Project I.G.I. (2000) - decompiled function 00497880
 *
 * Name      : RenderQueue_Init
 * Module    : render
 * Signature : uint32_t RenderQueue_Init(uint32_t *arg1, int32_t arg2)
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

uint32_t RenderQueue_Init(uint32_t *arg1, int32_t arg2)
{
  if (arg2 != 0) {
    *arg1 = 0;
    arg1[1] = 0xffffffff;
    while (arg2 = arg2 + -1, arg2 != 0) {
      arg1[3] = arg1;
      arg1[4] = 0xffffffff;
      arg1 = arg1 + 3;
    }
  }
  return;
}
