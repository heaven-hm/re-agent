/*
 * Project I.G.I. (2000) - decompiled function 005096C0
 *
 * Name      : AIGraph_GetStep
 * Module    : ai
 * Signature : GraphStep * AIGraph_GetStep(AIGraph * aiGraph, int from, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"
#include "../us_guest_types.h"

GraphStep * AIGraph_GetStep(AIGraph * aiGraph, int from, int intValue)
{
  rt_native_method_enter(0x005096C0u, "AIGraph_GetStep", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(aiGraph)), (uint64_t)(uint32_t)(from), (uint64_t)(uint32_t)(intValue));
  GuestAIGraph *self = (GuestAIGraph *)igi_ptr((uintptr_t)(aiGraph));
  GraphStep *route;
  GuestGraphStep *step;

  if (self->routes == 0) {
    return (GraphStep *)0;
  }
  route = (GraphStep *)igi_ptr((uintptr_t)(AIGraph_GetRoute(((AIGraph *)igi_ptr((uintptr_t)(self))), from, intValue)));
  step = (GuestGraphStep *)igi_ptr((uintptr_t)(route));
  if (step->next != -1) {
    return route;
  }
  return (GraphStep *)0;

}
