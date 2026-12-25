/*
 * Project I.G.I. (2000) - decompiled function 0051A110
 *
 * Name      : SplinePath_CollectNodes
 * Module    : anim
 * Signature : void SplinePath_CollectNodes(SplinePath * splinePath)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_CollectNodes(SplinePath * splinePath)
{
  rt_native_method_enter(0x0051A110u, "SplinePath_CollectNodes", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(splinePath)));
  uint32_t path_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePath)))));
  uint32_t node_address = *((uint32_t *)igi_ptr((uintptr_t)(path_address + 8u)));
  *((uint32_t *)igi_ptr((uintptr_t)(path_address + 0x1f8u))) = 0u;
  uint32_t next_address = *((uint32_t *)igi_ptr((uintptr_t)(node_address)));
  while (next_address != 0u) {
    uint16_t node_type = *((uint16_t *)igi_ptr((uintptr_t)(node_address + 0x1cu)));
    int32_t collected = *((int32_t *)igi_ptr((uintptr_t)(path_address + 0x1f8u)));
    if ((node_type == *((uint16_t *)igi_ptr((uintptr_t)(0x0054ED4Cu)))) && (collected < 100)) {
      *((uint32_t *)igi_ptr((uintptr_t)(path_address + 0x68u + (uint32_t)collected * 4u))) = node_address;
      *((int32_t *)igi_ptr((uintptr_t)(path_address + 0x1f8u))) = collected + 1;
    }
    node_address = next_address;
    next_address = *((uint32_t *)igi_ptr((uintptr_t)(node_address)));
  }
  return;
}
