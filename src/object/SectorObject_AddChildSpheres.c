/*
 * Project I.G.I. (2000) - decompiled function 004DCBA0
 *
 * Name      : SectorObject_AddChildSpheres
 * Module    : object
 * Signature : void SectorObject_AddChildSpheres(Pool * pool2, Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.000, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_AddChildSpheres(Pool * pool2, Task * task2)
{
  rt_native_method_enter(0x004DCBA0u, "SectorObject_AddChildSpheres", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(pool2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)));
  uint32_t pool_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pool2)))));
  uint32_t task_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint32_t child_address = *((uint32_t *)igi_ptr((uintptr_t)(task_address + 8u)));
  if (*((uint32_t *)igi_ptr((uintptr_t)(child_address))) == 0u || child_address == 0u) {
    return;
  }
  while (true) {
    uint32_t chain_address = *((uint32_t *)igi_ptr((uintptr_t)(child_address + 0x6cu)));
    uint32_t chain_node = *((uint32_t *)igi_ptr((uintptr_t)(chain_address)));
    uint32_t sphere_owner = *((uint32_t *)igi_ptr((uintptr_t)(chain_node + 0xcu)));
    uint32_t sphere_address = *((uint32_t *)igi_ptr((uintptr_t)(sphere_owner + 0xcu)));
    uint32_t pool_base = *((uint32_t *)igi_ptr((uintptr_t)(pool_address)));
    uint32_t pool_index = *((uint32_t *)igi_ptr((uintptr_t)(pool_address + 8u)));
    uint32_t pool_table = *((uint32_t *)igi_ptr((uintptr_t)(pool_address + 4u)));
    uint32_t pool_entry = *((uint32_t *)igi_ptr((uintptr_t)(pool_table + pool_index * 4u)));
    uint32_t slot_stride = *((uint32_t *)igi_ptr((uintptr_t)(pool_address + 0x10u)));
    uint32_t slot = pool_entry * slot_stride + pool_base;
    uint32_t index_base = *((uint32_t *)igi_ptr((uintptr_t)(pool_address + 0x14u)));
    *((uint32_t *)igi_ptr((uintptr_t)(index_base + slot))) = pool_index;
    *((uint32_t *)igi_ptr((uintptr_t)(pool_address + 8u))) = pool_index + 1u;
    for (uint32_t word_index = 0u; word_index < 4u; word_index = word_index + 1u) {
      *((uint32_t *)igi_ptr((uintptr_t)(slot + word_index * 4u))) =
          *((uint32_t *)igi_ptr((uintptr_t)(sphere_address + 0x50u + word_index * 4u)));
    }
    SectorObject_AddChildSpheres((Pool *)igi_ptr((uintptr_t)(pool_address)),
                                 (Task *)igi_ptr((uintptr_t)(child_address)));
    child_address = *((uint32_t *)igi_ptr((uintptr_t)(child_address)));
    if (child_address == 0u) {
      break;
    }
    if (*((uint32_t *)igi_ptr((uintptr_t)(child_address))) == 0u) {
      break;
    }
  }
  return;
}
