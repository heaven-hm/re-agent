/*
 * Project I.G.I. (2000) - decompiled function 00497EE0
 *
 * Name      : TransContext_Queue
 * Module    : render
 * Signature : void TransContext_Queue(const TransContext * ctx)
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

void TransContext_Queue(const TransContext * ctx)
{
  rt_native_method_enter(0x00497EE0u, "TransContext_Queue", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(ctx)));
  uint32_t * context = (uint32_t *)igi_ptr((uintptr_t)(ctx));
  int32_t alloc;
  int32_t intValue2;
  uint32_t * uintPtr3;

  alloc = Frame_Alloc((int)(0xb8));
  *((uint32_t *)igi_ptr((uintptr_t)((alloc + 4)))) = globalData_00543a68;
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((alloc + 0x10))));
  for (intValue2 = 0x2a; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = *context;
    context = context + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  RenderQueue_Add((int)(globalData_00bcabe0 + -1), ((void *)igi_ptr((uintptr_t)((alloc)))));
  return;

}
