/*
 * Project I.G.I. (2000) - decompiled function 005096C0
 *
 * Name      : AIGraph_GetStep
 * Module    : ai
 * Signature : GraphStep * AIGraph_GetStep(AIGraph * g, int arg2, int to)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

GraphStep * AIGraph_GetStep(AIGraph * g, int arg2, int to)
{
  rt_native_method_enter(0x005096C0u, "AIGraph_GetStep", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(g)), (uint64_t)(uint32_t)(arg2), (uint64_t)(uint32_t)(to));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  uint32_t from = (uint32_t)(arg2);
  uint32_t targetOffset = (uint32_t)(to);
  int32_t * ptrVal1;

  if (*((int32_t *)igi_ptr((uintptr_t)((group + 0xb8)))) == 0) {
    return ((GraphStep *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
  }
  ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)(AIGraph_GetRoute(((AIGraph *)igi_ptr((uintptr_t)((group)))), (int)(from), (int)(targetOffset)))));
  return ((GraphStep *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(-(uint32_t)(*ptrVal1 != -1) & (uint32_t)ptrVal1)))));

}
