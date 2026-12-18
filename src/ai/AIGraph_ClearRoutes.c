/*
 * Project I.G.I. (2000) - decompiled function 00509340
 *
 * Name      : AIGraph_ClearRoutes
 * Module    : ai
 * Signature : void AIGraph_ClearRoutes(AIGraph * aiGraph)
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
#include "../us_guest_types.h"

void AIGraph_ClearRoutes(AIGraph * aiGraph)
{
  rt_native_method_enter(0x00509340u, "AIGraph_ClearRoutes", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(aiGraph)));
  GuestAIGraph *self = (GuestAIGraph *)igi_ptr((uintptr_t)(aiGraph));
  int32_t capacity = self->graph.capacity;

  for (int32_t from = 0; from < capacity; from++) {
    for (int32_t to = 0; to < capacity; to++) {
      GuestGraphStep *step = ((GuestGraphStep *)igi_ptr((uintptr_t)(AIGraph_GetRoute(((AIGraph *)igi_ptr((uintptr_t)(self))), from, to))));
      step->next = -1;
      step->dist = -1.0f;
    }
  }
  return;

}
