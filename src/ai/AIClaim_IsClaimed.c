/*
 * Project I.G.I. (2000) - decompiled function 004532D0
 *
 * Name      : AIClaim_IsClaimed
 * Module    : ai
 * Signature : char AIClaim_IsClaimed(void * dataPtr)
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

char AIClaim_IsClaimed(void * dataPtr)
{
  rt_native_method_enter(0x004532D0u, "AIClaim_IsClaimed", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t claim_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t node = globalData_005bda28;
  uint32_t next_node = *((uint32_t *)igi_ptr((uintptr_t)(node)));
  while (next_node != 0) {
    if (*((uint32_t *)igi_ptr((uintptr_t)((node + 8)))) == claim_address) {
      return 1;
    }
    node = next_node;
    next_node = *((uint32_t *)igi_ptr((uintptr_t)(node)));
  }
  return 0;
}
