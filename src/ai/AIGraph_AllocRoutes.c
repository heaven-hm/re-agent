/*
 * Project I.G.I. (2000) - decompiled function 005092E0
 *
 * Name      : AIGraph_AllocRoutes
 * Module    : ai
 * Signature : void AIGraph_AllocRoutes(AIGraph * g)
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

void AIGraph_AllocRoutes(AIGraph * g)
{
  rt_native_method_enter(0x005092E0u, "AIGraph_AllocRoutes", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(g)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  int32_t intValue1;
  uint32_t alloc;

  Mem_PushMode(1);
  if (*((int32_t *)igi_ptr((uintptr_t)((group + 0xb8)))) != 0) {
    Mem_Free(((void *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((group + 0xb8)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0xb8)))) = 0;
  }
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((group + 0x58))));
  if (1 < intValue1) {
    alloc = Mem_Alloc(intValue1 * intValue1 * 8,4);
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0xb8)))) = alloc;
    AIGraph_ClearRoutes(((AIGraph *)igi_ptr((uintptr_t)((group)))));
  }
  Mem_PopMode();
  return;

}
