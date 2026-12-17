/*
 * Project I.G.I. (2000) - decompiled function 004978B0
 *
 * Name      : RenderQueue_Add
 * Module    : render
 * Signature : void RenderQueue_Add(int arg1, void * arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void RenderQueue_Add(int arg1, void * arg2)
{
  rt_native_method_enter(0x004978B0u, "RenderQueue_Add", 2u, (uint64_t)(uint32_t)(arg1), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)));
  int32_t queue = (int32_t)(arg1);
  uint32_t * node = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  uint32_t * uintPtr1;

  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((globalData_00bcabe4 + queue * 0xc))));
  *node = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00bcabe4 + queue * 0xc))));
  *uintPtr1 = node;
  return;

}
