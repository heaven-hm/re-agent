/*
 * Project I.G.I. (2000) - decompiled function 00497880
 *
 * Name      : RenderQueue_Init
 * Module    : render
 * Signature : void RenderQueue_Init(RenderNode * renderNode, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void RenderQueue_Init(RenderNode * renderNode, int intValue)
{
  rt_native_method_enter(0x00497880u, "RenderQueue_Init", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((renderNode))))), (uint64_t)(uint32_t)(intValue));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(renderNode));
  int32_t num = (int32_t)(intValue);
  if (num != 0) {
    *quat = 0;
    quat[1] = 0xffffffff;
    while (num = num + -1, num != 0) {
      quat[3] = quat;
      quat[4] = 0xffffffff;
      quat = quat + 3;
    }
  }
  return;

}
