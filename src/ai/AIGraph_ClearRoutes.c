/*
 * Project I.G.I. (2000) - decompiled function 00509340
 *
 * Name      : AIGraph_ClearRoutes
 * Module    : ai
 * Signature : void AIGraph_ClearRoutes(AIGraph * g)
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

void AIGraph_ClearRoutes(AIGraph * g)
{
  rt_native_method_enter(0x00509340u, "AIGraph_ClearRoutes", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(g)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  int32_t intValue1;
  uint32_t * route;
  int32_t intValue3;
  int32_t intValue4;

  intValue3 = 0;
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((group + 0x58))));
  if (0 < intValue1) {
    do {
      intValue4 = 0;
      if (0 < intValue1) {
        do {
          route = ((uint32_t *)igi_ptr((uintptr_t)(AIGraph_GetRoute(((AIGraph *)igi_ptr((uintptr_t)((group)))), (int)(intValue3), (int)(intValue4)))));
          *route = 0xffffffff;
          route[1] = 0xbf800000;
          intValue4 = intValue4 + 1;
        } while (intValue4 < *((int32_t *)igi_ptr((uintptr_t)((group + 0x58)))));
      }
      intValue1 = *((int32_t *)igi_ptr((uintptr_t)((group + 0x58))));
      intValue3 = intValue3 + 1;
    } while (intValue3 < intValue1);
  }
  return;

}
