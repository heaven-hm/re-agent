/*
 * Project I.G.I. (2000) - decompiled function 0048E7A0
 *
 * Name      : AIActivate_Check
 * Module    : ai
 * Signature : char AIActivate_Check(HumanAI * ai, GraphNode * arg2, int * arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

char AIActivate_Check(HumanAI * ai, GraphNode * arg2, int * arg3)
{
  rt_native_method_enter(0x0048E7A0u, "AIActivate_Check", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(ai)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg3)));
  uint32_t aiState = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ai)))));
  uint32_t * node = (uint32_t *)igi_ptr((uintptr_t)(arg2));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(arg3));
  char charValue1;

  charValue1 = AICombat_TryNode(((HumanAI *)igi_ptr((uintptr_t)((aiState)))), ((GraphNode *)igi_ptr((uintptr_t)((node)))), (char)(0), (char)(0));
  if (charValue1 == '\0') {
    return (char)(0);
  }
  *out = *node;
  return (char)(1);

}
