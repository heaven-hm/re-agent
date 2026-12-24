/*
 * Project I.G.I. (2000) - decompiled function 00497970
 *
 * Name      : TransContext_DrawPrim
 * Module    : render
 * Signature : void TransContext_DrawPrim(RenderNode * renderNode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TransContext_DrawPrim(RenderNode * renderNode)
{
  rt_native_method_enter(0x00497970u, "TransContext_DrawPrim", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((renderNode))))));
  int32_t num = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((renderNode)))));
  TransContext_Select(((TransContext *)igi_ptr((uintptr_t)((num + 0x10)))));
  return;

}
