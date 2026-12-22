/*
 * Project I.G.I. (2000) - decompiled function 00497830
 *
 * Name      : RenderQueue_Draw
 * Module    : render
 * Signature : void RenderQueue_Draw(RenderNode * renderNode)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void RenderQueue_Draw(RenderNode * renderNode)
{
  uint32_t * num = (uint32_t *)igi_ptr((uintptr_t)(renderNode));
  for (; num != (uint32_t *)0x0; num = (uint32_t *)*num) {
    if (num[1] != -1) {
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[num[1]]))(num);
    }
  }
  return;

}
