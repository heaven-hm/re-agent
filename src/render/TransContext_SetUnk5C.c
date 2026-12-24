/*
 * Project I.G.I. (2000) - decompiled function 00497E60
 *
 * Name      : TransContext_SetUnk5C
 * Module    : render
 * Signature : void TransContext_SetUnk5C(TransContext * ctx, float floatValue)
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

void TransContext_SetUnk5C(TransContext * ctx, uint32_t value_bits)
{
  rt_native_method_enter(0x00497E60u, "TransContext_SetUnk5C", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(ctx)), (uint64_t)(uint32_t)(value_bits));
  rt_native_method_enter(0x00497E60u, "TransContext_SetUnk5C", 2u,
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ctx))))),
                         (uint64_t)(uint32_t)(value_bits));
  int32_t context = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ctx)))));
  /* Retail copies the float argument through the x87 stack: fld dword ptr [esp+8] /
     fstp dword ptr [eax+0x5c], so the 32-bit pattern is stored unchanged. */
  *(uint32_t *)igi_ptr((uintptr_t)(context + 0x5c)) = value_bits;
  return;
}
